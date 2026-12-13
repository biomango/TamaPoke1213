// ---------------------------------------------------------------------------
// cheat_ui.ino - Cheat Mode: pick any of the 1,025 Pokemon (with Shiny, Level,
// Region jump, fast +/-1/10/100 steppers, and full-color 4x4 visual grid),
// then set as active partner or add to team/PC box.
//
// Opened from Settings (swipe down -> tap the golden Cheat button right of OK).
// ---------------------------------------------------------------------------

// cheatOpen is declared in TamaPoke.ino alongside clockOpen and redeTela.
static bool cheatGrid = false;
static bool cheatGridDirty = true;
static int16_t cheatDex = 25;
static bool cheatShiny = false;
static uint8_t cheatLvlIdx = 0;
static int cheatGridPage = 0;
static uint8_t cheatToast = 0;        // 1=team, 2=bank, 3=full
static uint32_t cheatToastUntil = 0;

static const uint16_t CHEAT_LVLS[] = { 5, 16, 36, 50, 75, 100 };
static const uint8_t CHEAT_LVL_COUNT = sizeof(CHEAT_LVLS) / sizeof(CHEAT_LVLS[0]);

struct CheatGen {
  int16_t start;
  const char *zh;
  const char *en;
};
static const CheatGen CHEAT_GENS[9] = {
  {   1, "關都",   "Kanto"  },
  { 152, "城都",   "Johto"  },
  { 252, "豐緣",   "Hoenn"  },
  { 387, "神奧",   "Sinnoh" },
  { 494, "合眾",   "Unova"  },
  { 650, "卡洛斯", "Kalos"  },
  { 722, "阿羅拉", "Alola"  },
  { 810, "伽勒爾", "Galar"  },
  { 906, "帕底亞", "Paldea" },
};

static uint8_t cheatGenOf(int16_t dex) {
  for (int8_t i = 8; i >= 0; i--)
    if (dex >= CHEAT_GENS[i].start) return (uint8_t)i;
  return 0;
}

static const char *cheatTxt(const char *zh, const char *en) {
  return (gLang == LANG_ZH) ? zh : en;
}

static void cheatLoadSprite() {
  galleryPmd.unload();
  galleryPmd.load(cheatDex, cheatShiny);
}

static void cheatStepDex(int delta) {
  int next = (int)cheatDex + delta;
  while (next < 1) next += DEX_COUNT;
  while (next > DEX_COUNT) next -= DEX_COUNT;
  cheatDex = (int16_t)next;
  cheatGridPage = (cheatDex - 1) / 16;
  cheatLoadSprite();
}

void cheatOpenScreen() {
  if (!pet.isEgg() && pet.speciesId >= 1 && pet.speciesId <= DEX_COUNT) {
    cheatDex = pet.speciesId;
    cheatShiny = pet.shiny;
    uint16_t curLv = pet.level();
    uint8_t best = 0;
    for (uint8_t i = 0; i < CHEAT_LVL_COUNT; i++) {
      if (CHEAT_LVLS[i] <= curLv) best = i;
    }
    cheatLvlIdx = best;
  } else {
    cheatDex = 25;
    cheatShiny = false;
    cheatLvlIdx = 0;
  }
  cheatGridPage = (cheatDex - 1) / 16;
  cheatGrid = false;
  cheatGridDirty = true;
  cheatToast = 0;
  cheatToastUntil = 0;
  cheatOpen = true;
  cheatLoadSprite();
}

void cheatClose() {
  cheatOpen = false;
  cheatGrid = false;
  galleryPmd.unload();
}

// Draws a crisp small 4-point gold star centered at (cx, cy).
static void cheatDrawStar(int cx, int cy, int r, uint16_t col) {
  gfx->fillTriangle(cx, cy - r, cx - r / 3, cy, cx + r / 3, cy, col);
  gfx->fillTriangle(cx, cy + r, cx - r / 3, cy, cx + r / 3, cy, col);
  gfx->fillTriangle(cx - r, cy, cx, cy - r / 3, cx, cy + r / 3, col);
  gfx->fillTriangle(cx + r, cy, cx, cy - r / 3, cx, cy + r / 3, col);
}

// Settings screen entry button, symmetric opposite the Wi-Fi button.
void drawCheatBtn() {
  gfx->fillRoundRect(CHEAT_BTN_X, CHEAT_BTN_Y, CHEAT_BTN_W, CHEAT_BTN_H, 14,
                     C565(0x64, 0x34, 0x9c));
  gfx->drawRoundRect(CHEAT_BTN_X, CHEAT_BTN_Y, CHEAT_BTN_W, CHEAT_BTN_H, 14,
                     UI_BAR_WARN);
  int mx = CHEAT_BTN_X + CHEAT_BTN_W / 2;
  cheatDrawStar(mx, CHEAT_BTN_Y + 14, 9, UI_BAR_WARN);
  const char *lbl = cheatTxt("密技", "CHT");
  setSize(1);
  gfx->setTextColor(UI_WHITE);
  int tw = textW(lbl, 1);
  int ty = gCjkFont ? (CHEAT_BTN_Y + 26) : (CHEAT_BTN_Y + 31);
  setCur(mx - tw / 2, ty);
  printT(lbl);
}

static void cheatDrawBtn(int x, int y, int w, int h, uint16_t bg, uint16_t bd,
                         uint16_t fg, const char *s, uint8_t maxSz = 2) {
  gfx->fillRoundRect(x, y, w, h, 10, bg);
  gfx->drawRoundRect(x, y, w, h, 10, bd);
  uint8_t sz = maxSz;
  setSize(sz);
  while (sz > 1 && textW(s, sz) > w - 10) {
    sz--;
    setSize(sz);
  }
  int tw = textW(s, sz);
  int th = gCjkFont ? (16 * gTextSize) : (8 * sz);
  gfx->setTextColor(fg);
  setCur(x + (w - tw) / 2, y + (h - th) / 2);
  printT(s);
}

// Layout constants for Cheat Detail Picker (all verified inside 466x466 circle)
#define CH_SIDE_W    82
#define CH_LEFT_X    44
#define CH_RIGHT_X   340
#define CH_SHINY_Y   176
#define CH_SHINY_H   44
#define CH_LVL_Y     112
#define CH_GEN_Y     152
#define CH_GRID_Y    192
#define CH_RBTN_H    34

#define CH_STEP_Y    240
#define CH_STEP_H    46
#define CH_STEP_W    62
#define CH_STEP_GAP  6
#define CH_STEP_X0   32   // 6*62 + 5*6 = 402 -> 32..434

#define CH_ACT_Y     300
#define CH_ACT_H     52
#define CH_ACT_W     162
#define CH_ACT1_X    64   // Set Active Partner
#define CH_ACT2_X    240  // Add to Team / Box

#define CH_BACK_X    163
#define CH_BACK_Y    388
#define CH_BACK_W    140
#define CH_BACK_H    40

// Layout constants for 4x4 Visual Grid inside Cheat Mode
#define CH_G_Y       78
#define CH_G_BAR_Y   402
#define CH_G_BAR_H   32

static void renderCheatGrid() {
  if (!cheatGridDirty) return;
  cheatGridDirty = false;
  drawDexSkin();

  int16_t firstDex = (int16_t)(cheatGridPage * 16 + 1);
  const CheatGen &g = CHEAT_GENS[cheatGenOf(firstDex)];
  char hdr[32];
  snprintf(hdr, sizeof(hdr), "%s %d/%d",
           cheatTxt(g.zh, g.en), cheatGridPage + 1, GAL_PAGES);
  cheatDrawBtn(134, 26, 198, 38, CARD_PAPER, DEX_TEAL, UI_INK, hdr, 2);

  for (int r = 0; r < 4; r++) {
    for (int c = 0; c < 4; c++) {
      int16_t dex = (int16_t)(cheatGridPage * 16 + r * 4 + c + 1);
      if (dex > DEX_COUNT) break;
      int x = GAL_X + c * GAL_CELL;
      int y = CH_G_Y + r * GAL_CELL;
      if (dex == cheatDex) {
        gfx->fillRoundRect(x + 4, y + 4, GAL_CELL - 8, GAL_CELL - 8, 12,
                           C565(0xff, 0xf2, 0xc0));
        gfx->drawRoundRect(x + 4, y + 4, GAL_CELL - 8, GAL_CELL - 8, 12,
                           UI_BAR_WARN);
      }
      const uint8_t *t = thumbs.get(dex);
      if (t) {
        drawThumbCor(t, x, y, 2, -1);
      } else {
        char num[6];
        snprintf(num, sizeof(num), "%d", dex);
        setSize(2);
        gfx->setTextColor(UI_INK);
        setCur(x + (GAL_CELL - textW(num, 2)) / 2, y + 32);
        printT(num);
      }
    }
  }

  cheatDrawBtn(128, CH_G_BAR_Y, 48, CH_G_BAR_H, CARD_PAPER, CARD_INK, CARD_INK, "<", 2);
  cheatDrawBtn(184, CH_G_BAR_Y, 98, CH_G_BAR_H, CARD_DIM, CARD_INK, CARD_INK,
               cheatTxt("返回", "BACK"), 2);
  cheatDrawBtn(290, CH_G_BAR_Y, 48, CH_G_BAR_H, CARD_PAPER, CARD_INK, CARD_INK, ">", 2);
  gfx->flush();
}

void renderCheat() {
  if (cheatGrid) {
    renderCheatGrid();
    return;
  }

  drawDexSkin();

  // Top title
  const char *title = cheatTxt("密技模式", "CHEAT MODE");
  setSize(2);
  gfx->setTextColor(C565(0x64, 0x34, 0x9c));
  setCur(centerX(title, 2), 24);
  printT(title);

  // Selected Pokemon header box (#NNN Name)
  const DexEntry &d = DEX_TBL[cheatDex];
  char head[40];
  snprintf(head, sizeof(head), "#%03d %s", cheatDex, dexName(cheatDex));
  drawDexBox(96, 54, 274, 36);
  if (cheatShiny) {
    gfx->drawRoundRect(96, 54, 274, 36, 10, UI_BAR_WARN);
    cheatDrawStar(112, 72, 7, UI_BAR_WARN);
  }
  uint8_t hsz = 2;
  setSize(hsz);
  while (hsz > 1 && textW(head, hsz) > (cheatShiny ? 236 : 254)) {
    hsz--;
    setSize(hsz);
  }
  int htw = textW(head, hsz);
  int hth = gCjkFont ? (16 * gTextSize) : (8 * hsz);
  gfx->setTextColor(d.accent);
  int hx = cheatShiny ? (122 + (240 - htw) / 2) : (96 + (274 - htw) / 2);
  setCur(hx, 54 + (36 - hth) / 2);
  printT(head);

  // Center live animated sprite (fallback to thumb)
  if (galleryPmd.loaded) {
    drawPmdActM(galleryPmd, PMD_IDLE, CX, 224, millis(), true, false, 6,
                nullptr, cheatDex);
  } else {
    const uint8_t *t = thumbs.get(cheatDex);
    if (t) drawThumbCor(t, CX - GAL_CELL, 118, 4, -1);
  }

  // Left column: Type badges + Shiny toggle
  drawTypesOf(CH_LEFT_X, 114, CH_SIDE_W, 24, 5, true, d.type1, d.type2, 1);
  cheatDrawBtn(CH_LEFT_X, CH_SHINY_Y, CH_SIDE_W, CH_SHINY_H,
               cheatShiny ? UI_BAR_WARN : CARD_PAPER,
               cheatShiny ? C565(0x88, 0x58, 0x00) : CARD_INK,
               cheatShiny ? UI_INK : CARD_SOFT,
               cheatShiny ? cheatTxt("色違", "SHINY") : cheatTxt("一般", "NORM"), 2);
  if (cheatShiny) {
    cheatDrawStar(CH_LEFT_X + 12, CH_SHINY_Y + 12, 6, UI_WHITE);
  }

  // Right column: Level preset, Region jump, Visual Grid
  char lvBuf[16];
  snprintf(lvBuf, sizeof(lvBuf), "Lv.%u", (unsigned)CHEAT_LVLS[cheatLvlIdx]);
  cheatDrawBtn(CH_RIGHT_X, CH_LVL_Y, CH_SIDE_W, CH_RBTN_H,
               CARD_PAPER, CARD_INK, CARD_INK, lvBuf, 2);

  const CheatGen &g = CHEAT_GENS[cheatGenOf(cheatDex)];
  cheatDrawBtn(CH_RIGHT_X, CH_GEN_Y, CH_SIDE_W, CH_RBTN_H,
               C565(0xe6, 0xf2, 0xff), DEX_TEAL, UI_INK,
               cheatTxt(g.zh, g.en), 2);

  cheatDrawBtn(CH_RIGHT_X, CH_GRID_Y, CH_SIDE_W, CH_RBTN_H,
               C565(0x64, 0x34, 0x9c), CARD_INK, UI_WHITE,
               cheatTxt("圖鑑選", "GRID"), 2);

  // Fast stepper row: -100, -10, -1, +1, +10, +100
  static const char *const STEP_LBL[6] = { "-100", "-10", "-1", "+1", "+10", "+100" };
  for (int i = 0; i < 6; i++) {
    int bx = CH_STEP_X0 + i * (CH_STEP_W + CH_STEP_GAP);
    bool big = (i == 0 || i == 5);
    cheatDrawBtn(bx, CH_STEP_Y, CH_STEP_W, CH_STEP_H,
                 big ? C565(0xee, 0xe8, 0xf8) : UI_WHITE,
                 CARD_INK, UI_INK, STEP_LBL[i], 2);
  }

  // Two action buttons: Set as Active Partner / Add to Team or Box
  cheatDrawBtn(CH_ACT1_X, CH_ACT_Y, CH_ACT_W, CH_ACT_H,
               UI_BAR_OK, CARD_INK, CARD_PAPER,
               cheatTxt("設為夥伴", "SET MAIN"), 2);
  cheatDrawBtn(CH_ACT2_X, CH_ACT_Y, CH_ACT_W, CH_ACT_H,
               C565(0x2c, 0x4a, 0x6e), CARD_INK, UI_WHITE,
               cheatTxt("加入隊伍", "ADD TEAM"), 2);

  // Toast feedback after adding
  if (cheatToast && (int32_t)(cheatToastUntil - millis()) > 0) {
    const char *msg = (cheatToast == 1) ? cheatTxt("已加入隊伍！", "ADDED TO TEAM!")
                    : (cheatToast == 2) ? cheatTxt("已放入盒子！", "SENT TO BOX!")
                                        : cheatTxt("隊伍和盒子已滿！", "TEAM & BOX FULL!");
    uint16_t col = (cheatToast == 3) ? UI_BAR_BAD : UI_BAR_OK;
    setSize(2);
    gfx->setTextColor(col);
    setCur(centerX(msg, 2), 362);
    printT(msg);
  } else {
    cheatToast = 0;
  }

  // Bottom Back pill
  cheatDrawBtn(CH_BACK_X, CH_BACK_Y, CH_BACK_W, CH_BACK_H,
               CARD_DIM, CARD_INK, CARD_INK,
               cheatTxt("返回", "BACK"), 2);

  gfx->flush();
}

void cheatSwipe(int dir) {
  if (cheatGrid) {
    int np = cheatGridPage - dir;  // swipe left advances page
    if (np < 0) np = GAL_PAGES - 1;
    if (np >= GAL_PAGES) np = 0;
    cheatGridPage = np;
    cheatGridDirty = true;
    sfxPlay(SFX_TAP);
    return;
  }
  cheatStepDex(dir < 0 ? 1 : -1);
  sfxPlay(SFX_TAP);
}

static void cheatGridTap(int16_t x, int16_t y) {
  // Header tap -> jump to next Generation
  if (y < CH_G_Y) {
    int16_t firstDex = (int16_t)(cheatGridPage * 16 + 1);
    uint8_t nextGen = (uint8_t)((cheatGenOf(firstDex) + 1) % 9);
    cheatGridPage = (CHEAT_GENS[nextGen].start - 1) / 16;
    cheatGridDirty = true;
    sfxPlay(SFX_TAP);
    return;
  }
  // Bottom bar (<, BACK, >)
  if (y >= CH_G_BAR_Y - 4) {
    if (x < 180) {
      cheatGridPage = (cheatGridPage + GAL_PAGES - 1) % GAL_PAGES;
      cheatGridDirty = true;
      sfxPlay(SFX_TAP);
    } else if (x > 286) {
      cheatGridPage = (cheatGridPage + 1) % GAL_PAGES;
      cheatGridDirty = true;
      sfxPlay(SFX_TAP);
    } else {
      cheatGrid = false;
      sfxPlay(SFX_TAP);
    }
    return;
  }
  // 4x4 grid cell tap
  if (x < GAL_X || y < CH_G_Y) return;
  int c = (x - GAL_X) / GAL_CELL;
  int r = (y - CH_G_Y) / GAL_CELL;
  if (c < 0 || c > 3 || r < 0 || r > 3) return;
  int16_t dex = (int16_t)(cheatGridPage * 16 + r * 4 + c + 1);
  if (dex < 1 || dex > DEX_COUNT) return;
  cheatDex = dex;
  cheatGrid = false;
  cheatLoadSprite();
  cryPlay((uint16_t)cheatDex);
}

void cheatTap(int16_t x, int16_t y) {
  if (cheatGrid) {
    cheatGridTap(x, y);
    return;
  }

  // Name box tap -> open visual 4x4 grid
  if (y >= 50 && y <= 94 && x >= 90 && x <= 376) {
    cheatGridPage = (cheatDex - 1) / 16;
    cheatGrid = true;
    cheatGridDirty = true;
    sfxPlay(SFX_TAP);
    return;
  }

  // Left column: Shiny toggle
  if (x >= CH_LEFT_X - 8 && x <= CH_LEFT_X + CH_SIDE_W + 4 &&
      y >= CH_SHINY_Y - 6 && y <= CH_SHINY_Y + CH_SHINY_H + 6) {
    cheatShiny = !cheatShiny;
    cheatLoadSprite();
    sfxPlay(SFX_TAP);
    return;
  }

  // Right column: Level / Region / Grid
  if (x >= CH_RIGHT_X - 4 && x <= CH_RIGHT_X + CH_SIDE_W + 8) {
    if (y >= CH_LVL_Y - 4 && y <= CH_LVL_Y + CH_RBTN_H + 2) {
      cheatLvlIdx = (uint8_t)((cheatLvlIdx + 1) % CHEAT_LVL_COUNT);
      sfxPlay(SFX_TAP);
      return;
    }
    if (y >= CH_GEN_Y - 2 && y <= CH_GEN_Y + CH_RBTN_H + 2) {
      uint8_t nextGen = (uint8_t)((cheatGenOf(cheatDex) + 1) % 9);
      cheatDex = CHEAT_GENS[nextGen].start;
      cheatGridPage = (cheatDex - 1) / 16;
      cheatLoadSprite();
      sfxPlay(SFX_TAP);
      return;
    }
    if (y >= CH_GRID_Y - 2 && y <= CH_GRID_Y + CH_RBTN_H + 6) {
      cheatGridPage = (cheatDex - 1) / 16;
      cheatGrid = true;
      cheatGridDirty = true;
      sfxPlay(SFX_TAP);
      return;
    }
  }

  // Center sprite tap -> play Pokemon cry
  if (x >= 132 && x <= 334 && y >= 100 && y <= 232) {
    cryPlay((uint16_t)cheatDex);
    return;
  }

  // Fast steppers row: -100, -10, -1, +1, +10, +100
  if (y >= CH_STEP_Y - 4 && y <= CH_STEP_Y + CH_STEP_H + 4) {
    static const int DELTAS[6] = { -100, -10, -1, 1, 10, 100 };
    for (int i = 0; i < 6; i++) {
      int bx = CH_STEP_X0 + i * (CH_STEP_W + CH_STEP_GAP);
      if (x >= bx - 2 && x <= bx + CH_STEP_W + 2) {
        cheatStepDex(DELTAS[i]);
        sfxPlay(SFX_TAP);
        return;
      }
    }
  }

  // Action buttons: Set Active Partner / Add to Team or Box
  if (y >= CH_ACT_Y - 4 && y <= CH_ACT_Y + CH_ACT_H + 4) {
    uint16_t lv = CHEAT_LVLS[cheatLvlIdx];
    if (x >= CH_ACT1_X && x <= CH_ACT1_X + CH_ACT_W) {
      if (pet.cheatSetActive(cheatDex, lv, cheatShiny)) {
        cryPlay((uint16_t)cheatDex);
        cheatClose();
        clockOpen = false;
        resetStep = 0;
      } else {
        sfxPlay(SFX_DENY);
      }
      return;
    }
    if (x >= CH_ACT2_X && x <= CH_ACT2_X + CH_ACT_W) {
      bool wasEgg = pet.isEgg();
      uint8_t res = pet.cheatAddMon(cheatDex, lv, cheatShiny);
      if (wasEgg && res == CATCH_TEAM) {
        cryPlay((uint16_t)cheatDex);
        cheatClose();
        clockOpen = false;
        resetStep = 0;
        return;
      }
      if (res == CATCH_TEAM) {
        cheatToast = 1;
        cryPlay((uint16_t)cheatDex);
      } else if (res == CATCH_BANK) {
        cheatToast = 2;
        cryPlay((uint16_t)cheatDex);
      } else {
        cheatToast = 3;
        sfxPlay(SFX_DENY);
      }
      cheatToastUntil = millis() + 2500UL;
      return;
    }
  }

  // Back button
  if (y >= CH_BACK_Y - 6 && y <= CH_BACK_Y + CH_BACK_H + 10 &&
      x >= CH_BACK_X - 12 && x <= CH_BACK_X + CH_BACK_W + 12) {
    cheatClose();
    sfxPlay(SFX_TAP);
    return;
  }
}
