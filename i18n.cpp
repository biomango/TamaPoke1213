#include <string.h>
#include "i18n.h"
#include "pet.h"        // MED_COUNT
#include <Preferences.h>

Lang gLang = LANG_DEFAULT;

// Tabla de cadenas [idioma][id]. Sin acentos ni enes: la fuente bitmap del
// firmware no los tiene (por eso el espanol ya iba "Esta", "bano", etc.).
static const char *const STRINGS[LANG_COUNT][STR_COUNT] = {
  // ---------------- ES ----------------
  {
    "Est\240 evolucionando!", "Nam nam!", "Le gusta!", "Tiene hambre!", "Necesita un ba\244o!",
    "Est\240 agotado...", "Est\240 triste...", "Est\240 rellenito...", "Es SHINY!!", "Est\240 feliz",
    "GRACIAS! Hasta siempre", "Se ha escapado...", "Adi\242s! Se despide...",
    "HUEVO", "Huevo legendario!?", "Huevo raro!", "Toca el huevo...", "Se mueve!", "Est\240 a punto!",
    "POKEDEX %u/%u",
    "%s%s Nv.%u",
    "Soltar a %s?", "SI", "NO",
    "ENTRENAR QUE?", "NUEVO RECORD!", "RECORD: %u", "DALE DONDE DUELE!",
    "PUNTOS: %u", "MUY EFICAZ!", "TOCADO", "NI SE INMUTA",
    "EV %u/%u", "%s +%u", "AL TOPE", "SIN FUELLE",
    "AJUSTAR HORA", "HORA", "MIN", "desliza arriba: cancelar", "Idioma",
    "MEDALLA!", "GENIAL!", "RACHA %u DIAS!",
    "RACHA %u  rec %u", "VIN", "BAYA ???", "BAYA ROJA", "BAYA AZUL", "BAYA VERDE",
    "%s   EDAD %lud", "toca el nombre: renombrar", "DESOBEDECE",
    "COMBATE", "FUE", "DEF", "AT.E", "DF.E", "VEL", "PES", "IR AL GIMNASIO",
    "MEDALLAS %d/%d", "toca: volver",
    "NOMBRE:", "toca para volver",
    "COM", "FEL", "ENE", "LIM",
    "REC %u",
    "PROGRESO", "Nv.%u", "%u min para Nv.%u", "EVOLUCION", "Forma final",
    "Listo para evolucionar!", "Sube todo a 40 para evolucionar",
    "Evoluciona en %u niv.", "Descuidos: %u",
    "SON ON", "SON OFF",
    "GIMNASIOS", "%u/%u victorias", "DESAFIAR", "Aun no estas listo", "CAMPEON DE %s!",
    "FICHA", "VICTORIAS", "CAPTURADOS", "INSIGNIAS",
    "PRECIOUS EDITION", "basado en TamaPoke de", "toca para seguir",
    "Hola! Soy el profesor Oak.", "Este mundo esta lleno de criaturas llamadas POKEMON.",
    "Uno va a vivir contigo. Dale de comer, juega con el y dejale dormir.", "Cuidalo bien y peleara por ti. Descuidalo y dejara de hacerte caso.",
    "Eres chico o chica?", "CHICO", "CHICA",
    "BORRAR TODO", "Borrar la partida?", "Seguro? No hay vuelta atras.",
    "EVOLUCIONAR", "%s quiere decirte algo...", "%s se siente abandonado...",
    "Evolucionar?", "Mantener forma", "Despedirse?", "Despedirse", "Quedaros juntos",
    "Elige tu inicial",
    "Sin sprites", "C\240rgalos en la SD",
    "HORA DEL QUIZ!", "De que tipo es %s?", "En que evoluciona %s?", "De que tipo es el golpe %s?", "Cual pesa mas?", "Que golpe aprende %s?", "BIEN!", "FALLO", "%u de %u", "PREMIO: %s", "Otra vez sera!",
    "TOPE Nv.%u", "TOPE %u", "%lu EXP para Nv.%u",
    "GOLPES", "MOCHILA", "EQUIPO", "CAJA",
    "NO SE HA GUARDADO!",
    "MEDALLAS",
    "CAMBIO",
    "PLACA",
    "la radio no encendio",
    "CERRAR",
    "buscando placas...",
    "nadie puede salir (el titular no)",
    "esperando...",
    "CANCELAR",
    "quiere cambiar",
    "TU DAS",
    "TU RECIBES",
    "evoluciona en",
    "ira a la caja (pasa del tope)",
    "eligiendo...",
    "la otra placa confirmo: falta tu",
    "cambiando... no apagues",
    "deja las dos placas cerca",
    "llego!",
    "la otra placa desistio",
    "cancelaste",
    "la tarjeta no grabo: nada cambio",
    "la otra placa desaparecio",
    "ELEGIR",
    "VOLVER",
    "toca para elegir otro",
    "esperando que la otra placa confirme",
    "%s esta evolucionando!",
    "USAR",
    "DAR",
    "Dar %s a quien?",
    "COMBATIR",
    "que hacemos?",
    "FORMATO",
    "OBJETOS DE LA MOCHILA",
    "NINGUNO",
    "LIBRES",
    "HASTA 3",
    "todos a nivel 50; la partida no cambia",
    "INVITAR",
    "quiere combatir",
    "ELIGE %u",
    "necesitas %u en el equipo",
    "LISTO",
    "esperando el equipo de la otra placa",
    "CONECTAR",
    "GANASTE!",
    "PERDISTE",
    "EMPATE",
    "las placas se desincronizaron",
    "te rendiste",
    "victorias %u  derrotas %u  empates %u",
    "Dejarlo ir?", "Dejarlo ir", "Cuidarlo",
    "Quien es ese Pokemon?",
    "NUEVA MEDALLA!",
    "CRISTAL Z!",
    "de %s",
    "MT: %s",
    "CAZAR",
    "PARAR",
    "CAZANDO!",
    "No sale en la hierba aqui",
    "\250APAGAR?",
    "PAUSA",
    "el tiempo se para: vuelve igual",
    "APAGAR SIN PAUSA",
    "sigue viviendo sin ti",
    "toca fuera para volver",
    "EN PAUSA",
    "HASTA LUEGO",
    "te espera tal cual",
    "\255TODOS CURADOS!",
    "%u curados",
    "REVANCHA",
    "%s  -  todos a Nv.%u",
    "Vence al campe\242n de %s",
    "toca el mapa para viajar",
    "toca fuera: volver",
    "HABILIDAD",
    "toca: cerrar",
    "IR A %s",
    "tus medallas siguen siendo tuyas",
    "una piedra",
    "Necesita %s",
    "toca un movimiento para ver qu\202 hace",
    "ORDEN: BOLSA",
    "ORDEN: A-Z",
    "ORDEN: TIPO",
    "- vac\241o -",
    "LLEVA",
    "QUITAR",
    "EQUIPAR",
    "o = a qui\202n cr\241as   toca = movs",
    "HUEVO: %s",
    "debilitado",
    "en combate",
    "\255VICTORIA!",
    "los dem\240s +%lu EXP",
    "Obtuvo ",
    "\250%s A QUI\220N?",
    "\250QUI\220N SIGUE?",
    "toca fuera: volver a la bolsa",
    "tienes que mandar a alguien",
    "quedan %u de 3",
    "libre - la partida no cambia",
    "BALLS",
    "CURAR",
    "- nada aqu\241 -",
    "AVENTURA",
    "%s fuera",
    "Muy poco: a\243n nada",
    "+%lu EXP  \255SUBE!",
    "toca: sigue  (%u/%u)",
    "\255Un %s salvaje!",
    "\255%s se uni\242!",
    "\255Encontr\242 %s!",
    "TERMINAR",
    "Llevar",
    "Combate",
    "Balls",
    "Piedras",
    "Clave",
    "\250Dudas? El manual est\240 en AJUSTES: desliza hacia abajo y lee el c\242digo QR.",
    "MANUAL",
    "Escan\202alo con el m\242vil",
    "\255%s envi\242 a %s!",
    "\255%s salvaje apareci\242!",
    "\255Recuper\242 PS!",
    "\255Adelante, %s!",
    "\255Adelante, %s! (%s)",
    "\255Obtuviste %s!",
    "\255%s recibi\242 un regalo curativo!",
    "\255%s se cur\242 de la par\240lisis!",
    "\255Ahora va en serio!",
    "\255Rob\242 las mejoras!",
    "\255Consumi\242 su propio tipo!",
    "\255%s se quem\242 con el pico ardiente!",
    "\255%s liber\242 su energ\241a!",
    "\255El sustituto de %s desapareci\242!",
    "\255El sustituto recibi\242 el da\244o!",
    "No afecta a %s",
    "\255Es s\243per eficaz!",
    "No es muy eficaz",
    "\255Un golpe cr\241tico!",
    "\255Hay monedas por todas partes!",
    "\255Golpe\242 %u veces!",
    "\255%s se quem\242!",
    "\255%s se envenen\242!",
    "\255%s sufre par\240lisis!",
    "\255%s se durmi\242!",
    "\255%s se congel\242!",
    "Ataque",
    "Defensa",
    "At. Esp.",
    "Def. Esp.",
    "Velocidad",
    "Precisi\242n",
    "Evasi\242n",
    "\255%s sigue dormido!",
    "\255%s est\240 congelado!",
    "\255%s no se puede mover!",
    "\255%s retrocedi\242!",
    "\255%s est\240 confuso!",
    "\255%s necesita recargarse!",
    "\255%s no obedece!",
    "\255%s est\240 holgazaneando!",
    "\255%s est\240 enamorado!",
    "%s te ignora...",
    "\255%s us\242 %s en su lugar!",
    "\255%s us\242 %s!",
    "\255%s vol\242 muy alto!",
    "\255%s dio un gran salto!",
    "\255%s se ocult\242 bajo tierra!",
    "\255%s se ocult\242 bajo el agua!",
    "\255%s desapareci\242 al instante!",
    "\255%s absorbi\242 luz solar!",
    "\255%s levant\242 un remolino!",
    "\255%s se envolvi\242 en una luz cegadora!",
    "\255%s baj\242 la cabeza!",
    "\255%s rebosa poder espacial!",
    "\255%s est\240 absorbiendo energ\241a!",
    "\255%s absorbi\242 electricidad!",
    "\255%s previ\242 un ataque!",
    "\255%s eligi\242 Doom Desire como destino!",
    "\255%s se hizo da\244o a s\241 mismo!",
    "\255%s no puede usarlo tras la mofa!",
    "\255%s no puede curarse!",
    "\255%s se transform\242 en %s!",
    "\255%s HA MEGAEVOLUCIONADO!",
    "\255%s rival HA MEGAEVOLUCIONADO!",
    "\255Magnitud %u!",
    "\255%s est\240 cargando energ\241a!",
    "\255%s est\240 acumulando energ\241a!",
    "\255%s se protegi\242!",
    "\255El movimiento de %s est\240 anulado!",
    "\255Pero no pas\242 nada!",
    "\255Pero fall\242!",
    "\255%s fall\242!",
    "\255El sol pega fuerte!",
    "\255Empez\242 a llover!",
    "\255Se levant\242 una tormenta de arena!",
    "\255Empez\242 a granizar!",
    "\255La electricidad recorre el terreno!",
    "\255Creci\242 hierba en el terreno!",
    "\255La niebla cubri\242 el terreno!",
    "\255El terreno se volvi\242 extra\244o!",
    "\255%s recuper\242 PS!",
    "\255%s dren\242 energ\241a!",
    "\255Reflect se activ\242!",
    "\255Light Screen se activ\242!",
    "\255%s est\240 cubierto!",
    "\255%s se prepar\242 para aguantar!",
    "\255%s se aferr\242 al suelo!",
    "\255Se anularon todos los cambios!",
    "\255Se anularon los cambios de %s!",
    "\255%s copi\242 las caracter\241sticas!",
    "\255%s est\240 muy motivado!",
    "\255%s se concentr\242!",
    "\255%s apunt\242!",
    "\255%s fue infectado!",
    "\255%s maldijo a %s!",
    "\255%s fue purificado!",
    "\255%s se volvi\242 \240gil!",
    "\255El campo qued\242 ordenado!",
    "\255%s aterriz\242 para descansar!",
    "\255Se despej\242 el campo!",
    "\255%s se lo sacudi\242 de encima!",
    "\255%s recuper\242 su baya!",
    "\255%s fue identificado!",
    "\255%s est\240 en salaz\242n!",
    "\255%s cre\242 un velo!",
    "\255%s fue anulado!",
    "\255%s tiene que repetir!",
    "\255%s perdi\242 PP!",
    "\255%s te arrastra consigo!",
    "\255%s guarda rencor!",
    "\255%s copi\242 el ataque de %s!",
    "\255%s cay\242 en la provocaci\242n!",
    "\255%s fue atormentado!",
    "\255%s sell\242 sus movimientos!",
    "\255%s no puede escapar!",
    "\255%s sali\242 volando!",
    "\255%s fue arrastrado!",
    "\255%s est\240 envuelto en neblina!",
    "\255Son\242 una campana!",
    "\255Se suprimi\242 la habilidad de %s!",
    "\255%s obtuvo una nueva habilidad!",
    "\255%s lo transmiti\242!",
    "\255Sopla un viento af\241n!",
    "\255Se retorcieron las dimensiones!",
    "\255Las dimensiones volvieron a la normalidad!",
    "\255%s tiene sue\244o!",
    "\255%s ya no puede escapar!",
    "\255%s cre\242 un sustituto!",
    "\255%s pidi\242 un deseo!",
    "\255Quien oy\242 la canci\242n caer\240 en 3 turnos!",
    "\255%s ya no puede usar objetos!",
    "\255%s ya no puede curarse!",
    "\255El poder del fuego se debilit\242!",
    "\255La electricidad se debilit\242!",
    "\255Rocas flotan alrededor de %s!",
    "\255El lado de %s se llen\242 de p\243as!",
    "\255Se esparcieron p\243as t\242xicas!",
    "\255Se tendi\242 una red pegajosa!",
    "\255%s ahora es de tipo Agua!",
    "\255%s no puede dormir ahora!",
    "\255Se acabaron los golpes cr\241ticos!",
    "\255%s se enamor\242!",
    "\255%s est\240 levitando!",
    "\255%s se prepara para ir r\240pido!",
    "\255%s intercambi\242 los objetos!",
    "\255%s rob\242 %s!",
    "\255%s perdi\242 %s!",
    "\255%s sigui\242 de largo y se estrell\242!",
    "\255%s sufri\242 da\244o de retroceso!",
    "\255%s se encuentra confuso!",
    "\255%s ya no tiene que repetir!",
    "\255El deseo de %s se hizo realidad!",
    "\255La cuenta atr\240s de %s baj\242 a %u!",
    "\255%s recibi\242 Future Sight!",
    "el agarre",
    "la maldici\242n",
    "su quemadura",
    "el veneno",
    "la semilla",
    "la tormenta de arena",
    "el granizo",
    "el clima",
    "%s sufre da\244o por %s",
    "\255%s recuper\242 PS con %s!",
    "\255%s recuper\242 PS!",
    "\255%s se debilit\242!",
    "\255%s no puede huir!",
    "Esperando a la otra placa...",
    "\255El rival envi\242 a %s!",
    "\255Usaste %s en %s!",
    "\255El rival us\242 %s en %s!",
    "\255Ambos se rindieron!",
    "Te rendiste...",
    "\255La otra placa se rindi\242!",
    "\255Las placas perdieron la sincron\241a!",
    "\255Es un empate!",
    "\255Ganaste!",
    "Perdiste...",
    "\250Rendirte? Toca la bandera otra vez.",
    "\255Escapaste sin problemas!",
    "\255No puedes escapar!",
    "\255Lanzaste %s!",
    "\255La Pok\202 Ball fall\242!",
    "\255Atrapaste a %s%s!",
    "\255Atrapado! Enviado al banco",
    "\255Error de tarjeta! Se escap\242",
    "\255No hay espacio! Se escap\242",
    "\255Se ha escapado!",
    "\255Usaste %s!",
    "Se perdi\242 la otra placa...",
    "\255%s aument\242 su %s!",
    "\255%s disminuy\242 su %s!",
    "%s: \255%s!",
    // leva 84: o clima e o terreno ACABAM
    "El sol vuelve a brillar como siempre.",
    "Ha dejado de llover.",
    "La tormenta de arena ha amainado.",
    "Ha dejado de granizar.",
    "El campo de corriente el\202ctrica ha desaparecido.",
    "La hierba ha desaparecido.",
    "La niebla se ha disipado.",
    "El terreno ha vuelto a la normalidad.",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "El sol pega fuerte.",
    "Sigue lloviendo.",
    "La tormenta de arena arrecia.",
    "Sigue granizando.",
    // leva 85: o Wi-Fi
    "Sin red",
    "Buscar redes",
    "Poner en hora",
    "Olvidar",
    "Conectando...",
    "Buscando...",
    "Hora puesta: %02u:%02u",
    "\250Contrase\244a mal?",
    "Red no encontrada",
    "El servidor de hora no responde",
    "Zona horaria",
    "Contrase\244a",
    "No hay redes",
    "A\243n sin poner en hora",
    // leva 86: a atualizacao pelo Wi-Fi
    "Versi\242n nueva: v%s",
    "Actualizaci\242n",
    "Hasta %u,%u MB",
    "No apagues la placa hasta que termine",
    "Bater\241a por debajo de la mitad: conecta el cable",
    "Instalar",
    "Cancelar",
    "Reintentar",
    "Comprobando...",
    "Descargando %u de %u",
    "Terminando...",
    "\255Listo! Reiniciando...",
    "Ya es la versi\242n m\240s nueva",
    "Se cort\242 la conexi\242n",
    "Un archivo lleg\242 da\244ado",
    "Tarjeta SD sin espacio",
    "Necesita la tarjeta SD",
    "Fallo al grabar el juego",
    "Demasiado grande: usa el zip en el PC",
    "No se cambi\242 nada. Int\202ntalo otra vez.",
    "Buscando versi\242n nueva...",
    // leva 88: a sala online
    "ONLINE",
    "CREAR SALA",
    "ENTRAR",
    "SALIR DE LA SALA",
    "Primero configura el Wi-Fi (pantalla Wi-Fi)",
    "Conectando al Wi-Fi...",
    "Conectando al servidor...",
    "Pasa este c\242digo a tu amigo",
    "Escribe el c\242digo de la sala",
    "No se pudo conectar al Wi-Fi",
    "El servidor no respondi\242",
    "Esa sala no existe",
    "Esa sala ya est\240 llena",
    "La otra placa sali\242 de la sala",
    "Se cort\242 la conexi\242n",
    "Sala %s",
    "BORRAR",
  },
  // ---------------- EN ----------------
  {
    "Evolving!", "Yum yum!", "It likes it!", "It's hungry!", "Needs a bath!",
    "Worn out...", "Feeling sad...", "A bit chubby...", "It's SHINY!!", "It's happy",
    "THANKS! Farewell", "It ran away...", "Bye! Waving goodbye...",
    "EGG", "Legendary egg!?", "Rare egg!", "Tap the egg...", "It moves!", "Almost there!",
    "POKEDEX %u/%u",
    "%s%s Lv.%u",
    "Release %s?", "YES", "NO",
    "TRAIN WHAT?", "NEW RECORD!", "BEST: %u", "HIT ITS WEAKNESS!",
    "SCORE: %u", "SUPER EFFECTIVE!", "IT CONNECTS", "IT SHRUGS IT OFF",
    "EV %u/%u", "%s +%u", "MAXED OUT", "TOO TIRED",
    "SET TIME", "HOUR", "MIN", "swipe up: cancel", "Lang",
    "MEDAL!", "AWESOME!", "%u DAY STREAK!",
    "STREAK %u  best %u", "BOND", "BERRY ???", "RED BERRY", "BLUE BERRY", "GREEN BERRY",
    "%s   AGE %lud", "tap name: rename", "WON'T LISTEN",
    "BATTLE", "ATK", "DEF", "SP.A", "SP.D", "SPE", "WGT", "GO TO THE GYM",
    "MEDALS %d/%d", "tap: back",
    "NAME:", "tap to go back",
    "FOOD", "JOY", "ENE", "HYG",
    "BEST %u",
    "PROGRESS", "Lv.%u", "%u min to Lv.%u", "EVOLUTION", "Final form",
    "Ready to evolve!", "All needs >=40 to evolve",
    "Evolves in %u lv.", "Slip-ups: %u",
    "SND ON", "SND OFF",
    "GYMS", "%u/%u wins", "CHALLENGE", "Not ready yet", "%s CHAMPION!",
    "TRAINER CARD", "WINS", "CAUGHT", "BADGES",
    "PRECIOUS EDITION", "based on TamaPoke by", "tap to continue",
    "Hello! I am Professor Oak.", "This world is inhabited by creatures called POKEMON.",
    "One of them will live with you. Feed it, play with it, let it sleep.", "Care for it and it will fight for you. Neglect it and it stops listening.",
    "Are you a boy or a girl?", "BOY", "GIRL",
    "ERASE ALL", "Erase your game?", "Sure? There is no way back.",
    "EVOLVE!", "%s wants to tell you...", "%s feels abandoned...",
    "Evolve?", "Keep form", "Say goodbye?", "Goodbye", "Stay together",
    "Choose your starter",
    "No sprites", "Load them onto the SD",
    "QUIZ TIME!", "What type is %s?", "%s evolves into?", "What type is the move %s?", "Which one weighs more?", "Which move does %s learn?", "RIGHT!", "WRONG", "%u of %u", "PRIZE: %s", "Next time!",
    "CAP Lv.%u", "CAP %u", "%lu EXP to Lv.%u",
    "MOVES", "BAG", "TEAM", "BANK",
    "NOT SAVED!",
    "MEDALS",
    "TRADE",
    "BOARD",
    "radio did not start",
    "CLOSE",
    "looking for boards...",
    "nobody can leave (not the main one)",
    "waiting...",
    "CANCEL",
    "wants to trade",
    "YOU GIVE",
    "YOU GET",
    "evolves into",
    "goes to the box (over the cap)",
    "choosing...",
    "the other board confirmed: your turn",
    "trading... do not turn off",
    "keep both boards close",
    "arrived!",
    "the other board gave up",
    "you cancelled",
    "card did not save: nothing changed",
    "the other board vanished",
    "CHOOSE",
    "BACK",
    "tap to choose another",
    "waiting for the other board to confirm",
    "%s is evolving!",
    "USE",
    "GIVE",
    "Give %s to whom?",
    "BATTLE",
    "what now?",
    "FORMAT",
    "BAG ITEMS",
    "NONE",
    "FREE",
    "UP TO 3",
    "everyone at level 50; your save never changes",
    "INVITE",
    "wants to battle",
    "PICK %u",
    "you need %u in the team",
    "READY",
    "waiting for the other board's team",
    "CONNECT",
    "YOU WON!",
    "YOU LOST",
    "DRAW",
    "the boards fell out of sync",
    "you gave up",
    "wins %u  losses %u  draws %u",
    "Let it go?", "Let it go", "Take care of it",
    "Who's that Pokemon?",
    "NEW BADGE!",
    "Z-CRYSTAL!",
    "from %s",
    "TM: %s",
    "HUNT",
    "STOP",
    "HUNTING!",
    "Not in the grass here",
    "TURN OFF?",
    "PAUSE",
    "time stops - comes back the same",
    "OFF, NO PAUSE",
    "it keeps living without you",
    "tap anywhere else to go back",
    "PAUSED",
    "GOODBYE",
    "he waits just like this",
    "ALL HEALED!",
    "%u restored",
    "REMATCH",
    "%s  -  everyone at Lv.%u",
    "Beat the %s champion",
    "tap the map to travel",
    "tap outside: back",
    "ABILITY",
    "tap: close",
    "GO TO %s",
    "your badges stay yours",
    "a stone",
    "Needs %s",
    "tap a move to see what it does",
    "SORT: BAG",
    "SORT: A-Z",
    "SORT: TYPE",
    "- empty -",
    "HELD",
    "TAKE OFF",
    "HOLD IT",
    "o = who you raise   tap = moves",
    "EGG: %s",
    "fainted",
    "out there",
    "VICTORY!",
    "all others +%lu EXP",
    "Got ",
    "%s ON WHO?",
    "WHO'S NEXT?",
    "tap outside: back to the bag",
    "you have to send someone",
    "%u of 3 left",
    "free - save stays",
    "BALLS",
    "HEAL",
    "- nothing here -",
    "ADVENTURE",
    "%s away",
    "Too short: nothing yet",
    "+%lu EXP  Lv UP!",
    "tap: next  (%u/%u)",
    "A wild %s!",
    "%s joined in!",
    "Found %s!",
    "FINISH",
    "Held",
    "Battle",
    "Balls",
    "Stones",
    "Key",
    "Lost? The manual is in SETTINGS: swipe down and scan the QR code.",
    "MANUAL",
    "Scan with your phone",
    "%s sends %s!",
    "Wild %s appeared!",
    "It regained health!",
    "Go, %s!",
    "Go, %s! (%s)",
    "Got %s!",
    "%s got a healthy gift!",
    "%s was cured of paralysis!",
    "It got serious!",
    "Stole the boosts!",
    "It burned out its own type!",
    "%s was burned by the hot beak!",
    "%s unleashed its energy!",
    "%s's substitute faded!",
    "The substitute took damage!",
    "It doesn't affect %s",
    "It's super effective!",
    "It's not very effective",
    "A critical hit!",
    "Coins scattered everywhere!",
    "Hit %u times!",
    "%s was burned!",
    "%s was poisoned!",
    "%s is paralyzed!",
    "%s fell asleep!",
    "%s was frozen!",
    "Attack",
    "Defense",
    "Sp.Atk",
    "Sp.Def",
    "Speed",
    "Accuracy",
    "Evasion",
    "%s is fast asleep!",
    "%s is frozen solid!",
    "%s can't move!",
    "%s flinched!",
    "%s is confused!",
    "%s must recharge!",
    "%s won't listen!",
    "%s is loafing around!",
    "%s is in love!",
    "%s ignores you...",
    "%s did %s instead!",
    "%s used %s!",
    "%s flew up high!",
    "%s sprang up!",
    "%s burrowed its way under the ground!",
    "%s hid underwater!",
    "%s vanished instantly!",
    "%s took in sunlight!",
    "%s whipped up a whirlwind!",
    "%s became cloaked in a harsh light!",
    "%s tucked in its head!",
    "%s is overflowing with space power!",
    "%s is absorbing power!",
    "%s absorbed electricity!",
    "%s foresaw an attack!",
    "%s chose Doom Desire as its destiny!",
    "%s hurt itself!",
    "%s can't use it after the taunt!",
    "%s is prevented from healing!",
    "%s transformed into %s!",
    "%s MEGA EVOLVED!",
    "Foe %s MEGA EVOLVED!",
    "Magnitude %u!",
    "%s is charging up!",
    "%s is storing energy!",
    "%s protected itself!",
    "%s's move is disabled!",
    "But nothing happened!",
    "But it failed!",
    "%s missed!",
    "The sunlight turned harsh!",
    "It started to rain!",
    "A sandstorm kicked up!",
    "It started to hail!",
    "Electricity ran on the ground!",
    "Grass grew on the ground!",
    "Mist swirled on the ground!",
    "The ground got weird!",
    "%s regained health!",
    "%s drained health!",
    "Reflect went up!",
    "Light Screen went up!",
    "%s is covered!",
    "%s braced itself!",
    "%s dug in!",
    "All stats went back!",
    "%s's stats reset!",
    "%s copied the stats!",
    "%s is fired up!",
    "%s is focused!",
    "%s took aim!",
    "%s was seeded!",
    "%s cursed %s!",
    "%s was purified!",
    "%s became nimble!",
    "The field was tidied up!",
    "%s landed to rest!",
    "The field was cleared!",
    "%s shook it off!",
    "%s got its berry back!",
    "%s was identified!",
    "%s is being salted!",
    "%s made a veil!",
    "%s was disabled!",
    "%s got an encore!",
    "%s lost some PP!",
    "%s is taking you down!",
    "%s bears a grudge!",
    "%s sketched %s's move!",
    "%s fell for the taunt!",
    "%s was tormented!",
    "%s sealed its moves!",
    "%s can't escape!",
    "%s was blown away!",
    "%s was dragged out!",
    "%s is shrouded in mist!",
    "A bell chimed!",
    "%s's ability was suppressed!",
    "%s got a new ability!",
    "%s passed it on!",
    "A tailwind blew!",
    "The dimensions were twisted!",
    "The twisted dimensions returned to normal!",
    "%s grew drowsy!",
    "%s can no longer escape!",
    "%s put in a substitute!",
    "%s made a wish!",
    "All who heard the song will faint in 3 turns!",
    "%s can't use items anymore!",
    "%s was prevented from healing!",
    "Fire's power weakened!",
    "Electricity weakened!",
    "Rocks float around %s!",
    "Spikes litter %s's side!",
    "Toxic spikes were laid!",
    "A sticky web was laid!",
    "%s became Water-type!",
    "%s can't sleep now!",
    "No more critical hits!",
    "%s fell in love!",
    "%s is floating!",
    "%s is braced for speed!",
    "%s switched items!",
    "%s stole %s!",
    "%s lost %s!",
    "%s kept going and crashed!",
    "%s took recoil!",
    "%s became confused!",
    "%s's encore ended!",
    "%s's wish came true!",
    "%s's perish count fell to %u!",
    "%s took the Future Sight attack!",
    "the hold",
    "the curse",
    "its burn",
    "poison",
    "the seed",
    "the sandstorm",
    "the hail",
    "the weather",
    "%s is hurt by %s",
    "%s's %s restored HP!",
    "%s restored HP!",
    "%s fainted!",
    "%s can't get away!",
    "Waiting for the other board...",
    "Foe sends %s!",
    "Used %s on %s!",
    "Foe used %s on %s!",
    "Both gave up!",
    "You gave up...",
    "The other board gave up!",
    "The boards fell out of sync!",
    "It's a draw!",
    "You won!",
    "You lost...",
    "Give up? Tap the flag again.",
    "Got away safely!",
    "Couldn't get away!",
    "Threw a %s!",
    "The ball missed!",
    "%s%s was caught!",
    "Caught! Sent to the bank",
    "Card error! It got away",
    "No room! It got away",
    "It broke free!",
    "Used %s!",
    "Lost the other board...",
    "%s's %s rose!",
    "%s's %s fell!",
    "%s's %s!",
    // leva 84: o clima e o terreno ACABAM
    "The sunlight faded.",
    "The rain stopped.",
    "The sandstorm subsided.",
    "The hail stopped.",
    "The electricity left the terrain.",
    "The grass left the terrain.",
    "The mist left the terrain.",
    "The terrain went back to normal.",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "The sunlight is strong.",
    "Rain continues to fall.",
    "The sandstorm rages.",
    "Hail continues to fall.",
    // leva 85: o Wi-Fi
    "No network",
    "Find networks",
    "Sync time",
    "Forget",
    "Connecting...",
    "Searching...",
    "Time set: %02u:%02u",
    "Wrong password?",
    "Network not found",
    "Time server did not answer",
    "Time zone",
    "Password",
    "No networks found",
    "Not synced yet",
    // leva 86: a atualizacao pelo Wi-Fi
    "New version: v%s",
    "Update",
    "Up to %u.%u MB",
    "Don't turn the board off until it ends",
    "Battery below half: plug in the cable",
    "Install",
    "Cancel",
    "Try again",
    "Checking...",
    "Downloading %u of %u",
    "Finishing...",
    "Done! Restarting...",
    "Already the newest version",
    "The connection dropped",
    "A file arrived damaged",
    "SD card is full",
    "Needs the SD card",
    "Could not write the game",
    "Too big: use the zip on a PC",
    "Nothing was changed. Try again.",
    "Looking for a new version...",
    // leva 88: a sala online
    "ONLINE",
    "CREATE ROOM",
    "JOIN",
    "LEAVE ROOM",
    "Set up Wi-Fi first (Wi-Fi screen)",
    "Connecting to Wi-Fi...",
    "Connecting to the server...",
    "Give this code to your friend",
    "Type the room code",
    "Could not connect to Wi-Fi",
    "The server did not answer",
    "That room does not exist",
    "That room is already full",
    "The other board left the room",
    "The connection dropped",
    "Room %s",
    "DELETE",
  },
  // ---------------- FR ----------------
  {
    "Il \202volue!", "Miam miam!", "Il aime \207a!", "Il a faim!", "Besoin d'un bain!",
    "\220puis\202...", "Triste...", "Un peu rond...", "C'est SHINY!!", "Il est content",
    "MERCI! Adieu", "Il s'est enfui...", "Au revoir!",
    "OEUF", "Oeuf l\202gendaire!?", "Oeuf rare!", "Touche l'oeuf...", "Il bouge!", "Presque l\205!",
    "POKEDEX %u/%u",
    "%s%s Niv.%u",
    "Rel\203cher %s?", "OUI", "NON",
    "ENTRAINER QUOI?", "NOUVEAU RECORD!", "RECORD: %u", "VISE SA FAIBLESSE!",
    "SCORE: %u", "TRES EFFICACE!", "TOUCHE", "CA NE LUI FAIT RIEN",
    "EV %u/%u", "%s +%u", "AU MAXIMUM", "TROP FATIGUE",
    "R\220GLER L'HEURE", "HEURE", "MIN", "glisse haut: annuler", "Langue",
    "M\220DAILLE!", "SUPER!", "S\220RIE %u JOURS!",
    "S\220RIE %u  rec %u", "LIEN", "BAIE ???", "BAIE ROUGE", "BAIE BLEUE", "BAIE VERTE",
    "%s   AGE %lud", "touche le nom: renommer", "DESOBEIT",
    "COMBAT", "ATQ", "DEF", "AT.S", "DF.S", "VIT", "PDS", "ALLER AU GYMNASE",
    "M\220DAILLES %d/%d", "touche: retour",
    "NOM:", "touche pour revenir",
    "NOUR", "JOIE", "ENE", "HYG",
    "REC %u",
    "PROGRES", "Niv.%u", "%u min pour Niv.%u", "\220VOLUTION", "Forme finale",
    "Pr\210t \205 \202voluer!", "Tout \205 40 pour \202voluer",
    "\220volue dans %u niv.", "N\202gligences: %u",
    "SON ON", "SON OFF",
    "ARENES", "%u/%u victoires", "DEFIER", "Pas encore pret", "CHAMPION DE %s!",
    "CARTE DRESSEUR", "VICTOIRES", "CAPTURES", "BADGES",
    "PRECIOUS EDITION", "d'apres TamaPoke de", "touche pour continuer",
    "Salut! Je suis le professeur Chen.", "Ce monde est peuple de creatures appelees POKEMON.",
    "L'une vivra avec toi. Nourris-la, joue avec elle, laisse-la dormir.", "Prends-en soin et elle se battra. Neglige-la et elle n'obeira plus.",
    "Es-tu un garcon ou une fille?", "GARCON", "FILLE",
    "TOUT EFFACER", "Effacer la partie?", "Sur? C'est definitif.",
    "\220VOLUER", "%s veut te parler...", "%s se sent abandonn\202...",
    "\220voluer?", "Garder forme", "Dire adieu?", "Adieu", "Rester ensemble",
    "Choisis ton starter",
    "Pas de sprites", "Charge-les sur la SD",
    "C'EST LE QUIZ!", "Quel type est %s?", "%s evolue en?", "Quel type est la capacite %s?", "Lequel pese le plus?", "Quelle capacite apprend %s?", "BRAVO!", "RATE", "%u sur %u", "PRIX: %s", "Une autre fois!",
    "MAX Niv.%u", "MAX %u", "%lu EXP pour Niv.%u",
    "CAPACITES", "SAC", "EQUIPE", "BOITE",
    "NON SAUVEGARDE!",
    "MEDAILLES",
    "ECHANGE",
    "CARTE",
    "la radio ne demarre pas",
    "FERMER",
    "recherche...",
    "personne ne peut partir (pas le titulaire)",
    "attente...",
    "ANNULER",
    "veut echanger",
    "TU DONNES",
    "TU RECOIS",
    "evolue en",
    "va dans la boite (au-dessus du plafond)",
    "choix...",
    "l'autre carte a confirme: a toi",
    "echange... ne pas eteindre",
    "garde les deux cartes proches",
    "est arrive!",
    "l'autre carte a abandonne",
    "tu as annule",
    "la carte SD n'a rien ecrit",
    "l'autre carte a disparu",
    "CHOISIR",
    "RETOUR",
    "touche pour en choisir un autre",
    "attente de la confirmation de l'autre",
    "%s evolue!",
    "UTILISER",
    "DONNER",
    "Donner %s a qui?",
    "COMBAT",
    "on fait quoi?",
    "FORMAT",
    "OBJETS DU SAC",
    "AUCUN",
    "LIBRES",
    "JUSQU'A 3",
    "tous au niveau 50; la partie ne change pas",
    "INVITER",
    "veut combattre",
    "CHOISIS %u",
    "il faut %u dans l'equipe",
    "PRET",
    "on attend l'equipe de l'autre",
    "CONNEXION",
    "VICTOIRE !",
    "DEFAITE",
    "EGALITE",
    "les consoles ne sont plus d'accord",
    "tu as abandonne",
    "victoires %u  defaites %u  nuls %u",
    "Le laisser partir?", "Laisser partir", "S'en occuper",
    "Quel est ce Pokemon?",
    "NOUVEAU BADGE!",
    "CRISTAL Z!",
    "de %s",
    "CT: %s",
    "CHASSER",
    "ARRETER",
    "EN CHASSE!",
    "Absent des herbes ici",
    "\220TEINDRE ?",
    "PAUSE",
    "le temps s'arr\210te: il revient pareil",
    "\220TEINDRE SANS PAUSE",
    "il continue de vivre sans toi",
    "touche ailleurs pour revenir",
    "EN PAUSE",
    "AU REVOIR",
    "il t'attend comme \207a",
    "TOUS SOIGN\220S !",
    "%u soign\202s",
    "REVANCHE",
    "%s  -  tous au Niv.%u",
    "Bats le champion de %s",
    "touche la carte pour voyager",
    "touche dehors: retour",
    "TALENT",
    "touche: fermer",
    "VERS %s",
    "tes badges restent \205 toi",
    "une pierre",
    "Il faut %s",
    "touche une attaque pour la voir",
    "TRI: SAC",
    "TRI: A-Z",
    "TRI: TYPE",
    "- vide -",
    "TENU",
    "RETIRER",
    "TENIR",
    "o = ton \202l\212ve   touche = attaques",
    "OEUF: %s",
    "K.O.",
    "en jeu",
    "VICTOIRE !",
    "les autres +%lu EXP",
    "Re\207u ",
    "%s SUR QUI ?",
    "QUI ENSUITE ?",
    "touche dehors: retour au sac",
    "tu dois envoyer quelqu'un",
    "reste %u sur 3",
    "libre - la partie ne change pas",
    "BALLS",
    "SOINS",
    "- rien ici -",
    "AVENTURE",
    "%s dehors",
    "Trop court: rien encore",
    "+%lu EXP  NIV +!",
    "touche: suite  (%u/%u)",
    "Un %s sauvage !",
    "%s s'est joint !",
    "Trouv\202 %s !",
    "TERMINER",
    "Tenus",
    "Combat",
    "Balls",
    "Pierres",
    "Rares",
    "Un doute ? Le manuel est dans R\220GLAGES : glisse vers le bas et scanne le QR.",
    "MANUEL",
    "Scanne avec ton mobile",
    "%s envoie %s !",
    "%s sauvage appara\214t !",
    "PV r\202cup\202r\202s !",
    "Vas-y, %s !",
    "Vas-y, %s ! (%s)",
    "Obtenu : %s !",
    "%s re\207oit un cadeau sant\202 !",
    "%s n'est plus paralys\202 !",
    "\200a devient s\202rieux !",
    "Bonus de stats vol\202s !",
    "Son propre type s'est consum\202 !",
    "%s est br\226l\202 par le bec ardent !",
    "%s lib\212re son \202nergie !",
    "Le clone de %s dispara\214t !",
    "Le clone encaisse les d\202g\203ts !",
    "\200a n'affecte pas %s...",
    "C'est super efficace !",
    "Ce n'est pas tr\212s efficace...",
    "Coup critique !",
    "Il pleut des pi\212ces !",
    "Touch\202 %u fois !",
    "%s est br\226l\202 !",
    "%s est empoisonn\202 !",
    "%s est paralys\202 !",
    "%s s'endort !",
    "%s est gel\202 !",
    "Attaque",
    "D\202fense",
    "Atq. Sp\202.",
    "D\202f. Sp\202.",
    "Vitesse",
    "Pr\202cision",
    "Esquive",
    "%s dort profond\202ment !",
    "%s est compl\212tement gel\202 !",
    "%s ne peut pas bouger !",
    "%s a la trouille !",
    "%s est confus !",
    "%s doit se recharger !",
    "%s n'ob\202it pas !",
    "%s paresse !",
    "%s est amoureux !",
    "%s vous ignore...",
    "%s fait %s \205 la place !",
    "%s utilise %s !",
    "%s s'envole !",
    "%s fait un bond !",
    "%s s'enfonce dans le sol !",
    "%s se cache sous l'eau !",
    "%s dispara\214t en un instant !",
    "%s absorbe la lumi\212re !",
    "%s cr\202e un tourbillon !",
    "%s s'entoure d'une lumi\212re vive !",
    "%s rentre sa t\210te !",
    "%s d\202borde d'\202nergie spatiale !",
    "%s absorbe de l'\202nergie !",
    "%s absorbe de l'\202lectricit\202 !",
    "%s pr\202voit une attaque !",
    "%s choisit Doom Desire comme destin !",
    "%s se blesse !",
    "%s est provoqu\202, impossible !",
    "%s ne peut pas se soigner !",
    "%s se transforme en %s !",
    "%s M\220GA-\220VOLUE !",
    "%s ennemi M\220GA-\220VOLUE !",
    "Magnitude %u !",
    "%s se charge !",
    "%s accumule de l'\202nergie !",
    "%s se prot\212ge !",
    "L'attaque de %s est bloqu\202e !",
    "Mais rien ne se passe !",
    "Mais cela \202choue !",
    "%s rate son attaque !",
    "Le soleil brille fort !",
    "Il commence \205 pleuvoir !",
    "Une temp\210te de sable se l\212ve !",
    "Il commence \205 gr\210ler !",
    "De l'\202lectricit\202 parcourt le sol !",
    "De l'herbe pousse sur le sol !",
    "La brume recouvre le sol !",
    "Le sol devient bizarre !",
    "%s r\202cup\212re des PV !",
    "%s draine des PV !",
    "Reflect est activ\202 !",
    "Light Screen est activ\202 !",
    "%s est prot\202g\202 !",
    "%s se pr\202pare \205 encaisser !",
    "%s s'accroche !",
    "Les stats sont r\202tablies !",
    "Les stats de %s sont annul\202es !",
    "%s copie les stats !",
    "%s est gonfl\202 \205 bloc !",
    "%s se concentre !",
    "%s vise sa cible !",
    "%s est infect\202 !",
    "%s maudit %s !",
    "%s est purifi\202 !",
    "%s devient plus agile !",
    "Le terrain est rang\202 !",
    "%s se pose pour se reposer !",
    "Le terrain est d\202gag\202 !",
    "%s s'en d\202barrasse !",
    "%s r\202cup\212re sa baie !",
    "%s est identifi\202 !",
    "%s est couvert de sel !",
    "%s cr\202e un voile !",
    "%s est entrav\202 !",
    "%s subit Encore !",
    "%s perd des PP !",
    "%s veut vous entra\214ner avec lui !",
    "%s garde rancune !",
    "%s copie l'attaque de %s !",
    "%s se laisse provoquer !",
    "%s est tourment\202 !",
    "%s scelle ses attaques !",
    "%s ne peut pas fuir !",
    "%s est souffl\202 !",
    "%s est tra\214n\202 au combat !",
    "%s est envelopp\202 de brume !",
    "Une cloche a sonn\202 !",
    "Le talent de %s est neutralis\202 !",
    "%s a un nouveau talent !",
    "%s passe le relais !",
    "Un vent arri\212re souffle !",
    "Les dimensions se d\202forment !",
    "Les dimensions redeviennent normales !",
    "%s s'assoupit !",
    "%s ne peut plus fuir !",
    "%s cr\202e un clone !",
    "%s fait un souhait !",
    "Qui entend le chant sera K.O. dans 3 tours !",
    "%s ne peut plus utiliser d'objets !",
    "%s ne peut plus se soigner !",
    "La puissance du Feu diminue !",
    "L'\202lectricit\202 faiblit !",
    "Des pierres flottent autour de %s !",
    "Des picots jonchent le camp de %s !",
    "Des pics toxiques sont pos\202s !",
    "Une toile gluante est tendue !",
    "%s devient de type Eau !",
    "%s ne peut pas dormir !",
    "Plus de coups critiques !",
    "%s tombe amoureux !",
    "%s l\202vite !",
    "%s se pr\202pare \205 foncer !",
    "%s \202change les objets !",
    "%s vole %s !",
    "%s perd %s !",
    "%s continue et s'\202crase !",
    "%s subit le contrecoup !",
    "%s devient confus !",
    "L'Encore de %s prend fin !",
    "Le souhait de %s se r\202alise !",
    "Compte \205 rebours de %s : %u !",
    "%s subit l'attaque Future Sight !",
    "l'\202treinte",
    "la mal\202diction",
    "sa br\226lure",
    "le poison",
    "la graine",
    "la temp\210te de sable",
    "la gr\210le",
    "la m\202t\202o",
    "%s est bless\202 par %s",
    "%s : %s rend des PV !",
    "%s r\202cup\212re des PV !",
    "%s est K.O. !",
    "%s ne peut pas fuir !",
    "Attente de l'autre appareil...",
    "L'ennemi envoie %s !",
    "%s utilis\202 sur %s !",
    "L'ennemi utilise %s sur %s !",
    "Les deux abandonnent !",
    "Vous abandonnez...",
    "L'autre appareil abandonne !",
    "Les appareils sont d\202synchronis\202s !",
    "Match nul !",
    "Vous avez gagn\202 !",
    "Vous avez perdu...",
    "Abandonner ? Touchez encore le drapeau.",
    "Vous prenez la fuite !",
    "Impossible de fuir !",
    "Vous lancez : %s !",
    "La Ball a rat\202 !",
    "%s%s est captur\202 !",
    "Captur\202 ! Envoy\202 \205 la banque",
    "Erreur carte ! Il s'est enfui",
    "Plus de place ! Il s'est enfui",
    "Le Pok\202mon s'est lib\202r\202 !",
    "%s utilis\202 !",
    "Plus de lien avec l'autre appareil...",
    "%s : %s augmente !",
    "%s : %s baisse !",
    "%s : %s !",
    // leva 84: o clima e o terreno ACABAM
    "Le soleil s'est adouci.",
    "La pluie s'est arr\210t\202e.",
    "La temp\210te de sable s'est calm\202e.",
    "La gr\210le s'est arr\210t\202e.",
    "L'\202lectricit\202 a quitt\202 le terrain.",
    "L'herbe a quitt\202 le terrain.",
    "La brume a quitt\202 le terrain.",
    "Le terrain est redevenu normal.",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "Le soleil brille fort.",
    "La pluie continue de tomber.",
    "La temp\210te de sable fait rage.",
    "La gr\210le continue de tomber.",
    // leva 85: o Wi-Fi
    "Aucun r\202seau",
    "Chercher r\202seaux",
    "Mettre \205 l'heure",
    "Oublier",
    "Connexion...",
    "Recherche...",
    "Heure r\202gl\202e : %02u:%02u",
    "Mot de passe faux ?",
    "R\202seau introuvable",
    "Le serveur d'heure ne r\202pond pas",
    "Fuseau horaire",
    "Mot de passe",
    "Aucun r\202seau trouv\202",
    "Pas encore mis \205 l'heure",
    // leva 86: a atualizacao pelo Wi-Fi
    "Nouvelle version : v%s",
    "Mise \205 jour",
    "Jusqu'\205 %u,%u Mo",
    "N'\202teins pas la carte avant la fin",
    "Batterie sous la moiti\202 : branche le c\203ble",
    "Installer",
    "Annuler",
    "R\202essayer",
    "V\202rification...",
    "T\202l\202chargement %u sur %u",
    "Finalisation...",
    "Termin\202 ! Red\202marrage...",
    "D\202j\205 la version la plus r\202cente",
    "Connexion perdue",
    "Un fichier est arriv\202 ab\214m\202",
    "Carte SD pleine",
    "Il faut la carte SD",
    "\220chec d'\202criture du jeu",
    "Trop gros : utilise le zip sur PC",
    "Rien n'a chang\202. R\202essaie.",
    "Recherche d'une version...",
    // leva 88: a sala online
    "EN LIGNE",
    "CR\220ER SALLE",
    "REJOINDRE",
    "QUITTER SALLE",
    "Configure d'abord le Wi-Fi (\202cran Wi-Fi)",
    "Connexion au Wi-Fi...",
    "Connexion au serveur...",
    "Donne ce code \205 ton ami",
    "Tape le code de la salle",
    "Connexion Wi-Fi impossible",
    "Le serveur ne r\202pond pas",
    "Cette salle n'existe pas",
    "Cette salle est d\202j\205 pleine",
    "L'autre carte a quitt\202 la salle",
    "La connexion a \202t\202 coup\202e",
    "Salle %s",
    "EFFACER",
  },
  // ---------------- DE ----------------
  // El aleman si lleva dieresis: la fuente 5x7 del firmware es una tabla CP437
  // completa (256 glifos), asi que basta con el byte suelto de cada caracter.
  // Van en octal para no depender de la codificacion del fichero fuente:
  //   \204 a   \224 o   \201 u   \216 A   \231 O   \232 U   \341 ss
  // Un byte por caracter: strlen() sigue midiendo bien y el centrado no cambia.
  {
    "Entwickelt sich!", "Mampf mampf!", "Gef\204llt ihm!", "Hat Hunger!", "Braucht ein Bad!",
    "Ersch\224pft...", "Traurig...", "Etwas rundlich...", "Es ist SHINY!!", "Es ist froh",
    "DANKE! Leb wohl", "Es ist weg...", "Tsch\201ss! Winkt",
    "EI", "Legend\204res Ei!?", "Seltenes Ei!", "Ber\201hre das Ei...", "Es bewegt sich!", "Fast so weit!",
    "POKEDEX %u/%u",
    "%s%s Lv.%u",
    "%s freilassen?", "JA", "NEIN",
    "WAS TRAINIEREN?", "NEUER REKORD!", "REKORD: %u", "TRIFF DIE SCHW\204CHE!",
    "PUNKTE: %u", "SEHR EFFEKTIV!", "TREFFER", "ES PERLT AB",
    "EV %u/%u", "%s +%u", "AM LIMIT", "ZU M\201DE",
    "ZEIT STELLEN", "STD", "MIN", "hoch wischen: Abbruch", "Sprache",
    "MEDAILLE!", "TOLL!", "%u TAGE SERIE!",
    "SERIE %u  rek %u", "BND", "BEERE ???", "ROTE BEERE", "BLAUE BEERE", "GR\232NE BEERE",
    "%s   ALTER %lud", "Name tippen: umbenennen", "GEHORCHT NICHT",
    "KAMPF", "ANG", "VER", "SP.A", "SP.V", "INI", "GEW", "ZUR ARENA",
    "MEDAILLEN %d/%d", "tippen: zur\201ck",
    "NAME:", "tippen: zur\201ck",
    "ESS", "FRO", "ENE", "HYG",
    "REK %u",
    "FORTSCHRITT", "Lv.%u", "%u min bis Lv.%u", "ENTWICKLUNG", "Endform",
    "Bereit zur Entwicklung!", "Alles >=40 zur Entwicklung",
    "Entwicklung in %u Lv.", "Patzer: %u",
    "TON AN", "TON AUS",
    "ARENEN", "%u/%u Siege", "HERAUSFORDERN", "Noch nicht bereit", "%s-CHAMPION!",
    "TRAINERKARTE", "SIEGE", "GEFANGEN", "ORDEN",
    "PRECIOUS EDITION", "nach TamaPoke von", "tippen zum Weiter",
    "Hallo! Ich bin Professor Eich.", "Diese Welt ist voller Wesen, die POKEMON hei\341en.",
    "Eines wird bei dir wohnen. F\201ttere es, spiel mit ihm, lass es schlafen.", "Pflege es und es k\204mpft f\201r dich. Vernachl\204ssige es und es gehorcht nicht.",
    "Bist du ein Junge oder ein M\204dchen?", "JUNGE", "M\204DCHEN",
    "ALLES L\231SCHEN", "Spielstand l\224schen?", "Sicher? Das ist endg\201ltig.",
    "ENTWICKELN", "%s will dir etwas sagen...", "%s f\201hlt sich verlassen...",
    "Entwickeln?", "Form behalten", "Abschied?", "Leb wohl", "Zusammen bleiben",
    "W\204hle deinen Starter",
    "Keine Sprites", "Auf die SD laden",
    "QUIZ-ZEIT!", "Welcher Typ ist %s?", "%s wird zu?", "Welcher Typ ist die Attacke %s?", "Wer wiegt mehr?", "Welche Attacke lernt %s?", "RICHTIG!", "FALSCH", "%u von %u", "PREIS: %s", "Naechstes Mal!",
    "MAX Lv.%u", "MAX %u", "%lu EXP bis Lv.%u",
    "ATTACKEN", "BEUTEL", "TEAM", "BOX",
    "NICHT GESPEICHERT!",
    "MEDAILLEN",
    "TAUSCH",
    "BOARD",
    "Funk startet nicht",
    "SCHLIESSEN",
    "suche Boards...",
    "keiner kann gehen (nicht der Haupt)",
    "warte...",
    "ABBRECHEN",
    "will tauschen",
    "DU GIBST",
    "DU BEKOMMST",
    "entwickelt sich zu",
    "kommt in die Box (uber dem Limit)",
    "wahlt...",
    "das andere Board hat bestatigt: du",
    "tausche... nicht ausschalten",
    "beide Boards nah halten",
    "ist da!",
    "das andere Board hat abgebrochen",
    "du hast abgebrochen",
    "Karte nicht gespeichert: nichts geandert",
    "das andere Board ist weg",
    "WAHLEN",
    "ZURUCK",
    "tippen fur einen anderen",
    "warte auf das andere Board",
    "%s entwickelt sich!",
    "NUTZEN",
    "GEBEN",
    "%s wem geben?",
    "KAMPF",
    "was nun?",
    "FORMAT",
    "BEUTEL-ITEMS",
    "KEINE",
    "FREI",
    "BIS 3",
    "alle auf Level 50; der Spielstand bleibt",
    "EINLADEN",
    "will kampfen",
    "WAHLE %u",
    "du brauchst %u im Team",
    "BEREIT",
    "warte auf das andere Team",
    "VERBINDEN",
    "GEWONNEN!",
    "VERLOREN",
    "UNENTSCHIEDEN",
    "die Geraete sind nicht mehr synchron",
    "du hast aufgegeben",
    "Siege %u  Niederlagen %u  Remis %u",
    "Gehen lassen?", "Gehen lassen", "Pflegen",
    "Wer ist das Pokemon?",
    "NEUER ORDEN!",
    "Z-KRISTALL!",
    "von %s",
    "TM: %s",
    "JAGEN",
    "STOPP",
    "AUF DER JAGD!",
    "Hier nicht im Gras",
    "AUSSCHALTEN?",
    "PAUSE",
    "die Zeit steht: kommt gleich zur\201ck",
    "AUS, OHNE PAUSE",
    "es lebt ohne dich weiter",
    "woanders tippen: zur\201ck",
    "PAUSIERT",
    "TSCH\232SS",
    "es wartet genau so",
    "ALLE GEHEILT!",
    "%u geheilt",
    "REVANCHE",
    "%s  -  alle auf Lv.%u",
    "Besiege den Champ von %s",
    "Karte tippen zum Reisen",
    "au\341en tippen: zur\201ck",
    "F\216HIGKEIT",
    "tippen: schlie\341en",
    "NACH %s",
    "deine Orden bleiben deine",
    "einen Stein",
    "Braucht %s",
    "Attacke tippen f\201r Details",
    "SORT: BEUTEL",
    "SORT: A-Z",
    "SORT: TYP",
    "- leer -",
    "TR\216GT",
    "ABNEHMEN",
    "TRAGEN",
    "o = dein Liebling   tippen = Attacken",
    "EI: %s",
    "besiegt",
    "im Kampf",
    "SIEG!",
    "alle anderen +%lu EXP",
    "Erhalten: ",
    "%s F\232R WEN?",
    "WER ALS N\216CHSTES?",
    "au\341en tippen: zur\201ck zum Beutel",
    "du musst jemanden schicken",
    "noch %u von 3",
    "frei - Spielstand bleibt",
    "B\216LLE",
    "HEILEN",
    "- nichts hier -",
    "ABENTEUER",
    "%s weg",
    "Zu kurz: noch nichts",
    "+%lu EXP  LV UP!",
    "tippen: weiter  (%u/%u)",
    "Ein wildes %s!",
    "%s macht mit!",
    "%s gefunden!",
    "BEENDEN",
    "Tragen",
    "Kampf",
    "B\204lle",
    "Steine",
    "Basis",
    "Fragen? Das Handbuch ist in den EINSTELLUNGEN: nach unten wischen, QR scannen.",
    "HANDBUCH",
    "Mit dem Handy scannen",
    "%s schickt %s in den Kampf!",
    "Ein wildes %s erscheint!",
    "KP wurden aufgef\201llt!",
    "Los, %s!",
    "Los, %s! (%s)",
    "Erhalten: %s!",
    "%s erh\204lt ein gesundes Geschenk!",
    "%s ist nicht mehr paralysiert!",
    "Jetzt wird es ernst!",
    "Statuswerte gestohlen!",
    "Der eigene Typ ist verbrannt!",
    "%s wurde vom hei\341en Schnabel verbrannt!",
    "%s entfesselt seine Energie!",
    "Der Delegator von %s verschwindet!",
    "Der Delegator steckt den Schaden ein!",
    "Es hat keine Wirkung auf %s...",
    "Das ist sehr effektiv!",
    "Das ist nicht sehr effektiv...",
    "Ein Volltreffer!",
    "\232berall liegen M\201nzen!",
    "%u-mal getroffen!",
    "%s wurde verbrannt!",
    "%s wurde vergiftet!",
    "%s ist paralysiert!",
    "%s schl\204ft ein!",
    "%s wurde eingefroren!",
    "Angriff",
    "Verteidigung",
    "Sp.-Angr.",
    "Sp.-Vert.",
    "Initiative",
    "Genauigkeit",
    "Fluchtwert",
    "%s schl\204ft tief und fest!",
    "%s ist eingefroren!",
    "%s kann sich nicht bewegen!",
    "%s schreckt zur\201ck!",
    "%s ist verwirrt!",
    "%s muss sich erholen!",
    "%s gehorcht nicht!",
    "%s faulenzt!",
    "%s ist verliebt!",
    "%s ignoriert dich...",
    "%s setzt stattdessen %s ein!",
    "%s setzt %s ein!",
    "%s fliegt hoch empor!",
    "%s springt hoch!",
    "%s gr\204bt sich ein!",
    "%s taucht unter!",
    "%s ist pl\224tzlich verschwunden!",
    "%s absorbiert Sonnenlicht!",
    "%s erzeugt einen Wirbelwind!",
    "%s h\201llt sich in grelles Licht!",
    "%s zieht den Kopf ein!",
    "%s strotzt vor Raumkraft!",
    "%s absorbiert Kraft!",
    "%s absorbiert Elektrizit\204t!",
    "%s sieht einen Angriff voraus!",
    "%s w\204hlt Doom Desire als Schicksal!",
    "%s hat sich selbst verletzt!",
    "%s ist provoziert und kann es nicht!",
    "%s kann sich nicht heilen!",
    "%s verwandelt sich in %s!",
    "%s MEGA-ENTWICKELT SICH!",
    "Gegner %s MEGA-ENTWICKELT SICH!",
    "Magnitude %u!",
    "%s l\204dt sich auf!",
    "%s speichert Energie!",
    "%s sch\201tzt sich selbst!",
    "Die Attacke von %s ist blockiert!",
    "Aber nichts geschieht!",
    "Aber es schl\204gt fehl!",
    "%s verfehlt das Ziel!",
    "Das Sonnenlicht wird grell!",
    "Es beginnt zu regnen!",
    "Ein Sandsturm kommt auf!",
    "Es beginnt zu hageln!",
    "Strom flie\341t \201ber den Boden!",
    "Gras w\204chst auf dem Boden!",
    "Nebel wabert \201ber den Boden!",
    "Der Boden wird seltsam!",
    "%s f\201llt KP auf!",
    "%s saugt KP ab!",
    "Reflect ist aktiv!",
    "Light Screen ist aktiv!",
    "%s ist gesch\201tzt!",
    "%s macht sich bereit!",
    "%s h\204lt sich fest!",
    "Alle Werte zur\201ckgesetzt!",
    "Die Werte von %s sind zur\201ckgesetzt!",
    "%s kopiert die Werte!",
    "%s ist Feuer und Flamme!",
    "%s konzentriert sich!",
    "%s zielt!",
    "%s wurde bepflanzt!",
    "%s verflucht %s!",
    "%s wurde gereinigt!",
    "%s wird flinker!",
    "Das Feld wurde aufger\204umt!",
    "%s landet, um zu ruhen!",
    "Das Feld ist frei!",
    "%s sch\201ttelt es ab!",
    "%s hat seine Beere zur\201ck!",
    "%s wurde erkannt!",
    "%s wird eingesalzen!",
    "%s erzeugt einen Schleier!",
    "%s wurde blockiert!",
    "%s unterliegt Encore!",
    "%s verliert AP!",
    "%s will dich mitnehmen!",
    "%s hegt einen Groll!",
    "%s kopiert die Attacke von %s!",
    "%s l\204sst sich provozieren!",
    "%s wird gequ\204lt!",
    "%s versiegelt Attacken!",
    "%s kann nicht fliehen!",
    "%s wurde weggeweht!",
    "%s wurde in den Kampf gezerrt!",
    "%s ist in Nebel geh\201llt!",
    "Eine Glocke l\204utet!",
    "Die F\204higkeit von %s wirkt nicht mehr!",
    "%s hat eine neue F\204higkeit!",
    "%s gibt es weiter!",
    "R\201ckenwind kommt auf!",
    "Die Dimensionen sind verzerrt!",
    "Die Dimensionen sind wieder normal!",
    "%s wird schl\204frig!",
    "%s kann nicht mehr fliehen!",
    "%s setzt einen Delegator ein!",
    "%s w\201nscht sich etwas!",
    "Wer das Lied h\224rte, ist in 3 Runden besiegt!",
    "%s kann keine Items mehr nutzen!",
    "%s kann sich nicht mehr heilen!",
    "Feuer-Attacken sind geschw\204cht!",
    "Elektrizit\204t ist geschw\204cht!",
    "Steine schweben um %s!",
    "Stacheln liegen bei %s!",
    "Giftspitzen wurden verteilt!",
    "Ein Klebenetz wurde ausgelegt!",
    "%s wird zum Typ Wasser!",
    "%s kann jetzt nicht schlafen!",
    "Keine Volltreffer mehr!",
    "%s hat sich verliebt!",
    "%s schwebt!",
    "%s macht sich startklar!",
    "%s tauscht die Items!",
    "%s stiehlt %s!",
    "%s verliert %s!",
    "%s springt daneben und st\201rzt!",
    "%s erleidet R\201cksto\341!",
    "%s wurde verwirrt!",
    "Encore von %s endet!",
    "Der Wunsch von %s geht in Erf\201llung!",
    "Abgesang-Z\204hler von %s: %u!",
    "%s erleidet Future Sight!",
    "der Umklammerung",
    "dem Fluch",
    "seiner Verbrennung",
    "dem Gift",
    "dem Samen",
    "dem Sandsturm",
    "dem Hagel",
    "dem Wetter",
    "%s leidet unter %s",
    "%s: %s f\201llt KP auf!",
    "%s f\201llt KP auf!",
    "%s wurde besiegt!",
    "%s kann nicht fliehen!",
    "Warte auf das andere Ger\204t...",
    "Der Gegner schickt %s!",
    "%s bei %s eingesetzt!",
    "Gegner setzt %s bei %s ein!",
    "Beide geben auf!",
    "Du hast aufgegeben...",
    "Das andere Ger\204t gibt auf!",
    "Die Ger\204te sind nicht synchron!",
    "Unentschieden!",
    "Du hast gewonnen!",
    "Du hast verloren...",
    "Aufgeben? Tippe erneut auf die Flagge.",
    "Du bist entkommen!",
    "Flucht gescheitert!",
    "Du wirfst: %s!",
    "Der Ball hat verfehlt!",
    "%s%s wurde gefangen!",
    "Gefangen! In die Bank gesendet",
    "Kartenfehler! Es ist entkommen",
    "Kein Platz! Es ist entkommen",
    "Es hat sich befreit!",
    "%s eingesetzt!",
    "Verbindung zum anderen Ger\204t verloren...",
    "%s: %s steigt!",
    "%s: %s sinkt!",
    "%s: %s!",
    // leva 84: o clima e o terreno ACABAM
    "Das Sonnenlicht l\204sst nach.",
    "Der Regen hat aufgeh\224rt.",
    "Der Sandsturm hat sich gelegt.",
    "Der Hagel hat aufgeh\224rt.",
    "Die Elektrizit\204t ist vom Feld verschwunden.",
    "Das Gras ist vom Feld verschwunden.",
    "Der Nebel ist vom Feld verschwunden.",
    "Das Feld ist wieder normal.",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "Die Sonne brennt.",
    "Es regnet weiter.",
    "Der Sandsturm tobt.",
    "Es hagelt weiter.",
    // leva 85: o Wi-Fi
    "Kein Netz",
    "Netze suchen",
    "Uhr stellen",
    "Vergessen",
    "Verbinde...",
    "Suche...",
    "Uhr gestellt: %02u:%02u",
    "Falsches Passwort?",
    "Netz nicht gefunden",
    "Zeitserver antwortet nicht",
    "Zeitzone",
    "Passwort",
    "Keine Netze gefunden",
    "Noch nicht gestellt",
    // leva 86: a atualizacao pelo Wi-Fi
    "Neue Version: v%s",
    "Aktualisierung",
    "Bis zu %u,%u MB",
    "Nicht ausschalten, bis es fertig ist",
    "Akku unter der H\204lfte: Kabel anschlie\341en",
    "Installieren",
    "Abbrechen",
    "Nochmal",
    "Pr\201fe...",
    "Lade %u von %u",
    "Abschluss...",
    "Fertig! Neustart...",
    "Schon die neueste Version",
    "Verbindung verloren",
    "Eine Datei kam besch\204digt an",
    "SD-Karte voll",
    "Braucht die SD-Karte",
    "Spiel konnte nicht geschrieben werden",
    "Zu gro\341: das Zip am PC nutzen",
    "Nichts wurde ge\204ndert. Nochmal versuchen.",
    "Suche neue Version...",
    // leva 88: a sala online
    "ONLINE",
    "RAUM ERSTELLEN",
    "BEITRETEN",
    "RAUM VERLASSEN",
    "Richte zuerst das WLAN ein (WLAN-Bildschirm)",
    "Verbinde mit WLAN...",
    "Verbinde mit dem Server...",
    "Gib diesen Code deinem Freund",
    "Gib den Raumcode ein",
    "WLAN-Verbindung fehlgeschlagen",
    "Der Server antwortet nicht",
    "Diesen Raum gibt es nicht",
    "Dieser Raum ist schon voll",
    "Die andere Platine hat den Raum verlassen",
    "Die Verbindung ist abgebrochen",
    "Raum %s",
    "L\231SCHEN",
  },
  // ---------------- IT ----------------
  {
    "Si evolve!", "Gnam gnam!", "Gli piace!", "Ha fame!", "Vuole un bagno!",
    "Esausto...", "Triste...", "Un po' cicciotto...", "E' SHINY!!", "E' felice",
    "GRAZIE! Addio", "E' scappato...", "Ciao! Saluta",
    "UOVO", "Uovo leggendario!?", "Uovo raro!", "Tocca l'uovo...", "Si muove!", "Ci siamo quasi!",
    "POKEDEX %u/%u",
    "%s%s Lv.%u",
    "Liberare %s?", "SI", "NO",
    "COSA ALLENARE?", "NUOVO RECORD!", "RECORD: %u", "COLPISCI IL DEBOLE!",
    "PUNTI: %u", "SUPER EFFICACE!", "COLPITO", "NON FA NULLA",
    "EV %u/%u", "%s +%u", "AL MASSIMO", "TROPPO STANCO",
    "IMPOSTA ORA", "ORA", "MIN", "scorri su: annulla", "Lingua",
    "MEDAGLIA!", "GRANDE!", "SERIE %u GIORNI!",
    "SERIE %u  rec %u", "LEG", "BACCA ???", "BACCA ROSSA", "BACCA BLU", "BACCA VERDE",
    "%s   ETA %lud", "tocca il nome: rinomina", "DISOBBEDISCE",
    "LOTTA", "ATT", "DIF", "AT.S", "DF.S", "VEL", "PES", "VAI IN PALESTRA",
    "MEDAGLIE %d/%d", "tocca: indietro",
    "NOME:", "tocca per tornare",
    "CIB", "GIO", "ENE", "IGI",
    "REC %u",
    "PROGRESSI", "Lv.%u", "%u min per Lv.%u", "EVOLUZIONE", "Forma finale",
    "Pronto a evolvere!", "Tutto a 40 per evolvere",
    "Evolve tra %u liv.", "Disattenzioni: %u",
    "AUD ON", "AUD OFF",
    "PALESTRE", "%u/%u vittorie", "SFIDA", "Non sei pronto", "CAMPIONE DI %s!",
    "TESSERA", "VITTORIE", "CATTURATI", "MEDAGLIE",
    "PRECIOUS EDITION", "basato su TamaPoke di", "tocca per continuare",
    "Ciao! Sono il professor Oak.", "Questo mondo e pieno di creature chiamate POKEMON.",
    "Uno vivra con te. Dagli da mangiare, gioca e lascialo dormire.", "Curalo e lottera per te. Trascuralo e non ti dara piu retta.",
    "Sei un ragazzo o una ragazza?", "RAGAZZO", "RAGAZZA",
    "CANCELLA TUTTO", "Cancellare la partita?", "Sicuro? Non si torna indietro.",
    "EVOLVI", "%s vuole dirti qualcosa...", "%s si sente abbandonato...",
    "Evolvere?", "Mantieni forma", "Salutare?", "Addio", "Restare insieme",
    "Scegli l'iniziale",
    "Senza sprite", "Caricali sulla SD",
    "E L'ORA DEL QUIZ!", "Di che tipo e %s?", "%s si evolve in?", "Di che tipo e la mossa %s?", "Chi pesa di piu?", "Quale mossa impara %s?", "GIUSTO!", "SBAGLIATO", "%u su %u", "PREMIO: %s", "Sara per la prossima!",
    "MAX Lv.%u", "MAX %u", "%lu EXP per Lv.%u",
    "MOSSE", "ZAINO", "SQUADRA", "BOX",
    "NON SALVATO!",
    "MEDAGLIE",
    "SCAMBIO",
    "SCHEDA",
    "la radio non parte",
    "CHIUDI",
    "cerco schede...",
    "nessuno puo uscire (non il titolare)",
    "attesa...",
    "ANNULLA",
    "vuole scambiare",
    "DAI",
    "RICEVI",
    "si evolve in",
    "va nel box (sopra il limite)",
    "sceglie...",
    "l'altra ha confermato: tocca a te",
    "scambio... non spegnere",
    "tieni vicine le due schede",
    "e arrivato!",
    "l'altra scheda ha rinunciato",
    "hai annullato",
    "la scheda SD non ha scritto: niente cambiato",
    "l'altra scheda e sparita",
    "SCEGLI",
    "INDIETRO",
    "tocca per sceglierne un altro",
    "aspetto la conferma dell'altra",
    "%s si sta evolvendo!",
    "USA",
    "DAI",
    "Dare %s a chi?",
    "LOTTA",
    "che facciamo?",
    "FORMATO",
    "STRUMENTI DELLA BORSA",
    "NESSUNO",
    "LIBERI",
    "FINO A 3",
    "tutti al livello 50; la partita non cambia",
    "INVITA",
    "vuole lottare",
    "SCEGLI %u",
    "servono %u in squadra",
    "PRONTO",
    "aspetto la squadra dell'altra",
    "CONNETTI",
    "HAI VINTO!",
    "HAI PERSO",
    "PAREGGIO",
    "le console non sono piu sincronizzate",
    "ti sei arreso",
    "vittorie %u  sconfitte %u  pareggi %u",
    "Lasciarlo andare?", "Lascialo andare", "Prenditene cura",
    "Chi e questo Pokemon?",
    "NUOVA MEDAGLIA!",
    "CRISTALLO Z!",
    "da %s",
    "MT: %s",
    "CACCIA",
    "FERMA",
    "A CACCIA!",
    "Non appare nell'erba qui",
    "SPEGNERE?",
    "PAUSA",
    "il tempo si ferma: torna uguale",
    "SPEGNI SENZA PAUSA",
    "continua a vivere senza di te",
    "tocca altrove per tornare",
    "IN PAUSA",
    "CIAO CIAO",
    "ti aspetta cos\215",
    "TUTTI CURATI!",
    "%u curati",
    "RIVINCITA",
    "%s  -  tutti al Lv.%u",
    "Batti il campione di %s",
    "tocca la mappa per viaggiare",
    "tocca fuori: indietro",
    "ABILITA'",
    "tocca: chiudi",
    "VAI A %s",
    "le medaglie restano tue",
    "una pietra",
    "Serve %s",
    "tocca una mossa per vederla",
    "ORDINE: BORSA",
    "ORDINE: A-Z",
    "ORDINE: TIPO",
    "- vuoto -",
    "TENUTO",
    "TOGLI",
    "TIENI",
    "o = chi allevi   tocca = mosse",
    "UOVO: %s",
    "esausto",
    "in campo",
    "VITTORIA!",
    "gli altri +%lu EXP",
    "Preso ",
    "%s A CHI?",
    "CHI ORA?",
    "tocca fuori: torna alla borsa",
    "devi mandare qualcuno",
    "ne restano %u su 3",
    "libero - il salvataggio resta",
    "BALL",
    "CURE",
    "- niente qui -",
    "AVVENTURA",
    "%s via",
    "Troppo poco: ancora niente",
    "+%lu EXP  LV SU!",
    "tocca: avanti  (%u/%u)",
    "Un %s selvatico!",
    "%s si unisce!",
    "Trovato %s!",
    "FINISCI",
    "Tenuti",
    "Lotta",
    "Ball",
    "Pietre",
    "Chiave",
    "Dubbi? Il manuale \212 nelle IMPOSTAZIONI: scorri in basso e leggi il QR.",
    "MANUALE",
    "Inquadra col telefono",
    "%s manda in campo %s!",
    "%s selvatico appare!",
    "PS recuperati!",
    "Vai, %s!",
    "Vai, %s! (%s)",
    "Ottenuto: %s!",
    "%s riceve un regalo salutare!",
    "%s non \212 pi\227 paralizzato!",
    "Si fa sul serio!",
    "Potenziamenti rubati!",
    "Ha consumato il proprio tipo!",
    "%s \212 scottato dal becco ardente!",
    "%s scatena la sua energia!",
    "Il sostituto di %s svanisce!",
    "Il sostituto subisce il colpo!",
    "Non ha effetto su %s...",
    "E' superefficace!",
    "Non \212 molto efficace...",
    "Brutto colpo!",
    "Monete sparse ovunque!",
    "Colpito %u volte!",
    "%s \212 scottato!",
    "%s \212 avvelenato!",
    "%s \212 paralizzato!",
    "%s si \212 addormentato!",
    "%s \212 congelato!",
    "Attacco",
    "Difesa",
    "Att. Sp.",
    "Dif. Sp.",
    "Velocit\205",
    "Precisione",
    "Elusione",
    "%s dorme profondamente!",
    "%s \212 completamente congelato!",
    "%s non pu\225 muoversi!",
    "%s tentenna!",
    "%s \212 confuso!",
    "%s deve ricaricarsi!",
    "%s non obbedisce!",
    "%s sta poltrendo!",
    "%s \212 innamorato!",
    "%s ti ignora...",
    "%s usa invece %s!",
    "%s usa %s!",
    "%s vola in alto!",
    "%s salta in aria!",
    "%s si nasconde sottoterra!",
    "%s si nasconde sott'acqua!",
    "%s sparisce all'istante!",
    "%s assorbe la luce solare!",
    "%s crea un vortice!",
    "%s \212 avvolto da una luce intensa!",
    "%s ritrae la testa!",
    "%s trabocca di potere spaziale!",
    "%s sta assorbendo energia!",
    "%s assorbe elettricit\205!",
    "%s prevede un attacco!",
    "%s sceglie Doom Desire come destino!",
    "%s si ferisce!",
    "%s \212 provocato e non pu\225 usarla!",
    "%s non pu\225 curarsi!",
    "%s si trasforma in %s!",
    "%s MEGAEVOLVE!",
    "%s nemico MEGAEVOLVE!",
    "Magnitude %u!",
    "%s si sta caricando!",
    "%s accumula energia!",
    "%s si protegge!",
    "La mossa di %s \212 bloccata!",
    "Ma non succede nulla!",
    "Ma fallisce!",
    "%s manca il bersaglio!",
    "La luce del sole \212 intensa!",
    "Ha iniziato a piovere!",
    "Si alza una tempesta di sabbia!",
    "Ha iniziato a grandinare!",
    "L'elettricit\205 percorre il campo!",
    "L'erba cresce sul campo!",
    "La nebbia avvolge il campo!",
    "Il campo diventa strano!",
    "%s recupera PS!",
    "%s assorbe PS!",
    "Reflect \212 attivo!",
    "Light Screen \212 attivo!",
    "%s \212 protetto!",
    "%s si prepara a resistere!",
    "%s si aggrappa!",
    "Statistiche azzerate!",
    "Le statistiche di %s si azzerano!",
    "%s copia le statistiche!",
    "%s \212 carico!",
    "%s si concentra!",
    "%s prende la mira!",
    "%s \212 infettato!",
    "%s maledice %s!",
    "%s \212 purificato!",
    "%s diventa pi\227 agile!",
    "Il campo \212 stato ripulito!",
    "%s atterra per riposare!",
    "Il campo \212 sgombro!",
    "%s se lo scrolla di dosso!",
    "%s recupera la sua bacca!",
    "%s \212 stato identificato!",
    "%s \212 sotto sale!",
    "%s crea un velo!",
    "%s \212 bloccato!",
    "%s subisce Encore!",
    "%s perde PP!",
    "%s vuole portarti con s\202!",
    "%s porta rancore!",
    "%s copia la mossa di %s!",
    "%s cade nella provocazione!",
    "%s \212 tormentato!",
    "%s sigilla le sue mosse!",
    "%s non pu\225 fuggire!",
    "%s \212 spazzato via!",
    "%s \212 trascinato in campo!",
    "%s \212 avvolto dalla nebbia!",
    "Una campana ha suonato!",
    "L'abilit\205 di %s \212 soppressa!",
    "%s ha una nuova abilit\205!",
    "%s passa il testimone!",
    "Soffia un vento in coda!",
    "Le dimensioni si distorcono!",
    "Le dimensioni tornano normali!",
    "%s si assopisce!",
    "%s non pu\225 pi\227 fuggire!",
    "%s crea un sostituto!",
    "%s esprime un desiderio!",
    "Chi ha udito il canto andr\205 KO in 3 turni!",
    "%s non pu\225 pi\227 usare strumenti!",
    "%s non pu\225 pi\227 curarsi!",
    "La potenza del Fuoco cala!",
    "L'elettricit\205 si indebolisce!",
    "Rocce fluttuano attorno a %s!",
    "Punte sparse sul lato di %s!",
    "Punte velenose sparse!",
    "Una ragnatela appiccicosa \212 tesa!",
    "%s diventa di tipo Acqua!",
    "%s non pu\225 dormire ora!",
    "Niente pi\227 brutti colpi!",
    "%s si \212 innamorato!",
    "%s levita!",
    "%s si prepara a scattare!",
    "%s scambia gli strumenti!",
    "%s ruba %s!",
    "%s perde %s!",
    "%s continua e si schianta!",
    "%s subisce il contraccolpo!",
    "%s diventa confuso!",
    "L'Encore di %s \212 finito!",
    "Il desiderio di %s si avvera!",
    "Conto alla rovescia di %s: %u!",
    "%s subisce Future Sight!",
    "dalla stretta",
    "dalla maledizione",
    "dalla scottatura",
    "dal veleno",
    "dal seme",
    "dalla tempesta di sabbia",
    "dalla grandine",
    "dal meteo",
    "%s \212 ferito %s",
    "%s: %s fa recuperare PS!",
    "%s recupera PS!",
    "%s \212 esausto!",
    "%s non pu\225 fuggire!",
    "In attesa dell'altro dispositivo...",
    "Il nemico manda in campo %s!",
    "%s usato su %s!",
    "Il nemico usa %s su %s!",
    "Entrambi si arrendono!",
    "Ti sei arreso...",
    "L'altro dispositivo si arrende!",
    "I dispositivi non sono sincronizzati!",
    "Pareggio!",
    "Hai vinto!",
    "Hai perso...",
    "Arrendersi? Tocca di nuovo la bandiera.",
    "Scampato pericolo!",
    "Non riesci a fuggire!",
    "Hai lanciato: %s!",
    "La Ball ha mancato il bersaglio!",
    "%s%s \212 stato catturato!",
    "Catturato! Inviato alla banca",
    "Errore scheda! Il Pok\202mon fugge",
    "Niente spazio! Il Pok\202mon fugge",
    "Il Pok\202mon si \212 liberato!",
    "%s usato!",
    "Perso il contatto con l'altro dispositivo...",
    "%s: %s aumenta!",
    "%s: %s diminuisce!",
    "%s: %s!",
    // leva 84: o clima e o terreno ACABAM
    "La luce del sole si \212 attenuata.",
    "Ha smesso di piovere.",
    "La tempesta di sabbia \212 cessata.",
    "Ha smesso di grandinare.",
    "L'elettricit\205 \212 sparita dal terreno.",
    "L'erba \212 sparita dal terreno.",
    "La nebbia \212 sparita dal terreno.",
    "Il terreno \212 tornato normale.",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "Il sole splende forte.",
    "Continua a piovere.",
    "La tempesta di sabbia infuria.",
    "Continua a grandinare.",
    // leva 85: o Wi-Fi
    "Nessuna rete",
    "Cerca reti",
    "Regola l'ora",
    "Dimentica",
    "Connessione...",
    "Ricerca...",
    "Ora regolata: %02u:%02u",
    "Password errata?",
    "Rete non trovata",
    "Il server dell'ora non risponde",
    "Fuso orario",
    "Password",
    "Nessuna rete trovata",
    "Ora non ancora regolata",
    // leva 86: a atualizacao pelo Wi-Fi
    "Nuova versione: v%s",
    "Aggiornamento",
    "Fino a %u,%u MB",
    "Non spegnere la scheda fino alla fine",
    "Batteria sotto met\205: collega il cavo",
    "Installa",
    "Annulla",
    "Riprova",
    "Controllo...",
    "Scarico %u di %u",
    "Completamento...",
    "Fatto! Riavvio...",
    "Hai gi\205 la versione pi\227 recente",
    "Connessione persa",
    "Un file \212 arrivato danneggiato",
    "Scheda SD piena",
    "Serve la scheda SD",
    "Scrittura del gioco fallita",
    "Troppo grande: usa lo zip sul PC",
    "Non \212 cambiato nulla. Riprova.",
    "Cerco nuova versione...",
    // leva 88: a sala online
    "ONLINE",
    "CREA STANZA",
    "ENTRA",
    "ESCI DALLA STANZA",
    "Prima configura il Wi-Fi (schermata Wi-Fi)",
    "Connessione al Wi-Fi...",
    "Connessione al server...",
    "Dai questo codice al tuo amico",
    "Scrivi il codice della stanza",
    "Impossibile connettersi al Wi-Fi",
    "Il server non risponde",
    "Questa stanza non esiste",
    "Questa stanza \212 gi\205 piena",
    "L'altra scheda \212 uscita dalla stanza",
    "La connessione \212 caduta",
    "Stanza %s",
    "CANCELLA",
  },
  // ---------------- PT ----------------
  {
    "Evoluindo!", "Nham nham!", "Ele gosta!", "Est\240 com fome!",
    "Precisa de banho!", "Exausto...", "Triste...", "Um pouco gordinho...",
    "\220 SHINY!!", "Est\240 feliz", "OBRIGADO! At\202 mais", "Fugiu...",
    "Tchau! Se despede...", "OVO", "Ovo lend\240rio!?", "Ovo raro!",
    "Toque no ovo...", "Mexeu!", "Quase l\240!", "POKEDEX %u/%u",
    "%s%s Nv.%u", "Soltar %s?", "SIM", "N\262O",
    "O QUE TREINAR?", "NOVO RECORDE!", "RECORDE: %u", "ACERTE A FRAQUEZA!",
    "PONTOS: %u", "SUPER EFICAZ!", "ACERTOU", "NEM SENTIU",
    "EV %u/%u", "%s +%u", "NO LIMITE", "SEM FOR\200A",
    "AJUSTAR HORA", "HORA", "MIN", "deslize p/ cima: cancelar",
    "Idioma", "MEDALHA!", "MUITO BEM!", "%u DIAS SEGUIDOS!",
    "SEQ %u  rec %u", "LA\200O", "BAGA ???", "BAGA VERMELHA",
    "BAGA AZUL", "BAGA VERDE", "%s   IDADE %lud", "toque no nome: renomear",
    "DESOBEDECE", "COMBATE", "ATQ", "DEF",
    "AT.E", "DF.E", "VEL", "PES",
    "Ir ao Gin\240sio", "MEDALHAS %d/%d", "toque: voltar", "NOME:",
    "toque para voltar", "COM", "ALE", "ENE",
    "HIG", "REC %u", "PROGRESSO", "Nv.%u",
    "%u min para Nv.%u", "EVOLU\200\262O", "Forma final", "Pronto para evoluir!",
    "Tudo a 40 para evoluir", "Evolui em %u nv.", "Descuidos: %u", "SOM ON",
    "SOM OFF", "Gin\240sios", "%u/%u vit\242rias", "DESAFIAR",
    "Ainda n\260o est\240 pronto", "CAMPE\262O DE %s!",
    "Ficha", "Vit\242rias", "Capturados", "Ins\241gnias", "PRECIOUS EDITION", "baseado no TamaPoke de",
    "toque para continuar", "Ol\240! Eu sou o professor Carvalho.", "Este mundo est\240 cheio de criaturas chamadas POKEMON.", "Uma delas vai viver com voc\210. D\210 comida, brinque e deixe dormir.",
    "Cuide bem dela e ela luta por voc\210. Descuide e ela para de obedecer.", "Voc\210 \202 menino ou menina?", "MENINO", "MENINA",
    "APAGAR TUDO", "Apagar o jogo?", "Tem certeza? N\260o tem volta.", "EVOLUIR",
    "%s quer te dizer algo...", "%s se sente abandonado...", "Evoluir?", "Manter forma",
    "Despedir?", "Adeus", "Ficar juntos", "Escolha o inicial",
    "Sem sprites", "Copie para o SD", "HORA DO QUIZ!", "De que tipo \202 %s?",
    "%s evolui em?", "De que tipo \202 o golpe %s?", "Qual pesa mais?", "Que golpe %s aprende?",
    "CERTO!", "ERROU", "%u de %u", "Pr\210mio: %s",
    "Fica para a pr\242xima!",
    "TETO Nv.%u", "TETO %u", "%lu EXP para Nv.%u",
    "GOLPES", "MOCHILA", "EQUIPE", "CAIXA",
    "N\262O SALVOU!",
    "MEDALHAS",
    "TROCAR",
    "PLACA",
    "o r\240dio n\260o ligou",
    "FECHAR",
    "procurando placas...",
    "ningu\202m pode sair (o titular n\260o)",
    "esperando...",
    "CANCELAR",
    "quer trocar",
    "Voc\210 d\240",
    "Voc\210 recebe",
    "evolui em",
    "vai para o banco (acima do teto)",
    "escolhendo...",
    "a outra placa confirmou: falta voc\210",
    "trocando... n\260o desligue",
    "deixe as duas placas perto",
    "chegou!",
    "a outra placa desistiu",
    "voc\210 cancelou",
    "o cart\260o n\260o gravou: nada mudou",
    "a outra placa sumiu",
    "ESCOLHER",
    "VOLTAR",
    "toque para escolher outro",
    "esperando a outra placa confirmar",
    "%s est\240 evoluindo!",
    "USAR",
    "DAR",
    "Dar %s a quem?",
    "BATALHAR",
    "o que fazer?",
    "FORMATO",
    "ITENS DA BOLSA",
    "NENHUM",
    "LIVRES",
    "AT\220 3",
    "todos no n\241vel 50; o save n\260o muda",
    "CONVIDAR",
    "quer batalhar",
    "ESCOLHA %u",
    "precisa de %u no time",
    "PRONTO",
    "esperando o time da outra placa",
    "CONECTAR",
    "Voc\210 venceu!",
    "Voc\210 perdeu",
    "EMPATE",
    "as placas se desencontraram",
    "voc\210 desistiu",
    "vit\242rias %u  derrotas %u  empates %u",
    "Deixar ir embora?", "Deixar ir", "Cuidar dele",
    "Quem \202 esse Pok\202mon?",
    "Nova ins\241gnia!",
    "CRISTAL Z!",
    "de %s",
    "MT: %s",
    "CA\200AR",
    "PARAR",
    "CA\200ANDO!",
    "N\260o aparece no mato aqui",
    "DESLIGAR?",
    "PAUSAR",
    "o tempo para: volta igualzinho",
    "DESLIGAR SEM PAUSA",
    "ele continua vivendo sem voc\210",
    "toque fora para voltar",
    "PAUSADO",
    "TCHAU",
    "ele espera do jeito que est\240",
    "TODOS CURADOS!",
    "%u curados",
    "REVANCHE",
    "%s  -  todos no Nv.%u",
    "Ven\207a o campe\260o de %s",
    "toque no mapa para viajar",
    "toque fora: voltar",
    "HABILIDADE",
    "toque: fechar",
    "IR PARA %s",
    "suas ins\241gnias continuam suas",
    "uma pedra",
    "Precisa de %s",
    "toque num golpe para ver o que faz",
    "ORDEM: MOCHILA",
    "ORDEM: A-Z",
    "ORDEM: TIPO",
    "- vazio -",
    "SEGURA",
    "TIRAR",
    "SEGURAR",
    "o = quem voc\210 cria   toque = golpes",
    "OVO: %s",
    "desmaiou",
    "em campo",
    "VENCEU!",
    "os outros +%lu EXP",
    "Ganhou ",
    "%s EM QUEM?",
    "QUEM AGORA?",
    "toque fora: voltar \205 mochila",
    "voc\210 tem que mandar algu\202m",
    "restam %u de 3",
    "livre - o save n\260o muda",
    "BOLAS",
    "CURA",
    "- nada aqui -",
    "AVENTURA",
    "%s de passeio",
    "Curto demais: nada ainda",
    "+%lu EXP  SUBIU!",
    "toque: pr\242xima  (%u/%u)",
    "Um %s selvagem!",
    "%s veio junto!",
    "Achou %s!",
    "ENCERRAR",
    "Segurar",
    "Batalha",
    "Bolas",
    "Pedras",
    "Chave",
    "Ficou com d\243vida? O manual est\240 nos AJUSTES: deslize para baixo e leia o QR code.",
    "MANUAL",
    "Aponte a c\203mera do celular",
    "%s enviou %s!",
    "%s selvagem apareceu!",
    "Recuperou HP!",
    "Vai, %s!",
    "Vai, %s! (%s)",
    "Obteve %s!",
    "%s ganhou um presente saud\240vel!",
    "%s se curou da paralisia!",
    "Agora \202 s\202rio!",
    "Roubou os aumentos!",
    "Queimou o pr\242prio tipo!",
    "%s se queimou com o bico ardente!",
    "%s liberou sua energia!",
    "O substituto de %s sumiu!",
    "O substituto recebeu o dano!",
    "N\260o afeta %s",
    "\220 super eficaz!",
    "N\260o \202 muito eficaz",
    "Golpe cr\241tico!",
    "Moedas se espalharam por toda parte!",
    "Acertou %u vezes!",
    "%s sofreu uma queimadura!",
    "%s foi envenenado!",
    "%s ficou paralisado!",
    "%s adormeceu!",
    "%s congelou!",
    "Ataque",
    "Defesa",
    "At. Esp.",
    "Def. Esp.",
    "Velocidade",
    "Precis\260o",
    "Evas\260o",
    "%s est\240 dormindo profundamente!",
    "%s est\240 congelado!",
    "%s n\260o consegue se mover!",
    "%s recuou!",
    "%s est\240 confuso!",
    "%s precisa recarregar!",
    "%s n\260o obedece!",
    "%s est\240 fazendo corpo mole!",
    "%s est\240 apaixonado!",
    "%s ignora voc\210...",
    "%s usou %s no lugar!",
    "%s usou %s!",
    "%s voou bem alto!",
    "%s deu um grande salto!",
    "%s se enterrou no ch\260o!",
    "%s se escondeu debaixo d'\240gua!",
    "%s desapareceu num instante!",
    "%s absorveu luz solar!",
    "%s criou um redemoinho!",
    "%s se envolveu em luz intensa!",
    "%s abaixou a cabe\207a!",
    "%s transborda poder espacial!",
    "%s est\240 absorvendo poder!",
    "%s absorveu eletricidade!",
    "%s previu um ataque!",
    "%s escolheu Doom Desire como destino!",
    "%s se machucou!",
    "%s foi provocado e n\260o pode us\240-lo!",
    "%s n\260o pode se curar!",
    "%s se transformou em %s!",
    "%s MEGAEVOLUIU!",
    "%s rival MEGAEVOLUIU!",
    "Magnitude %u!",
    "%s est\240 carregando energia!",
    "%s est\240 acumulando energia!",
    "%s se protegeu!",
    "O golpe de %s est\240 desativado!",
    "Mas nada aconteceu!",
    "Mas falhou!",
    "%s errou!",
    "A luz do sol ficou intensa!",
    "Come\207ou a chover!",
    "Uma tempestade de areia come\207ou!",
    "Come\207ou a cair granizo!",
    "A eletricidade percorreu o terreno!",
    "A grama cresceu no terreno!",
    "Uma n\202voa cobriu o terreno!",
    "O terreno ficou estranho!",
    "%s recuperou HP!",
    "%s drenou energia!",
    "Reflect foi ativado!",
    "Light Screen foi ativado!",
    "%s est\240 coberto!",
    "%s se preparou para aguentar!",
    "%s se firmou no ch\260o!",
    "Todos os atributos voltaram ao normal!",
    "Os atributos de %s foram zerados!",
    "%s copiou os atributos!",
    "%s est\240 empolgado!",
    "%s se concentrou!",
    "%s mirou!",
    "%s foi semeado!",
    "%s amaldi\207oou %s!",
    "%s foi purificado!",
    "%s ficou \240gil!",
    "O campo foi arrumado!",
    "%s pousou para descansar!",
    "O campo foi limpo!",
    "%s se livrou disso!",
    "%s recuperou sua fruta!",
    "%s foi identificado!",
    "%s est\240 sendo salgado!",
    "%s criou um v\202u!",
    "%s foi desativado!",
    "%s tem que repetir!",
    "%s perdeu PP!",
    "%s vai levar voc\210 junto!",
    "%s guarda rancor!",
    "%s copiou o golpe de %s!",
    "%s caiu na provoca\207\260o!",
    "%s foi atormentado!",
    "%s selou seus golpes!",
    "%s n\260o pode fugir!",
    "%s foi soprado para longe!",
    "%s foi arrastado!",
    "%s est\240 envolto em n\202voa!",
    "Um sino tocou!",
    "A habilidade de %s foi suprimida!",
    "%s ganhou uma nova habilidade!",
    "%s passou adiante!",
    "Um vento a favor soprou!",
    "As dimens\261es foram distorcidas!",
    "As dimens\261es voltaram ao normal!",
    "%s ficou sonolento!",
    "%s n\260o pode mais fugir!",
    "%s criou um substituto!",
    "%s fez um pedido!",
    "Quem ouviu a can\207\260o desmaia em 3 turnos!",
    "%s n\260o pode mais usar itens!",
    "%s foi impedido de se curar!",
    "O poder do fogo enfraqueceu!",
    "A eletricidade enfraqueceu!",
    "Pedras flutuam ao redor de %s!",
    "Espinhos cobrem o lado de %s!",
    "Espinhos t\242xicos foram espalhados!",
    "Uma teia pegajosa foi armada!",
    "%s agora \202 do tipo \240gua!",
    "%s n\260o pode dormir agora!",
    "Sem mais golpes cr\241ticos!",
    "%s se apaixonou!",
    "%s est\240 flutuando!",
    "%s se prepara para correr!",
    "%s trocou os itens!",
    "%s roubou %s!",
    "%s perdeu %s!",
    "%s seguiu em frente e se espatifou!",
    "%s sofreu dano de recuo!",
    "%s ficou confuso!",
    "%s n\260o precisa mais repetir!",
    "O desejo de %s se realizou!",
    "A contagem de %s caiu para %u!",
    "%s recebeu Future Sight!",
    "do aperto",
    "da maldi\207\260o",
    "da queimadura",
    "do veneno",
    "da semente",
    "da tempestade de areia",
    "do granizo",
    "do clima",
    "%s sofre dano %s",
    "%s recuperou HP com %s!",
    "%s recuperou HP!",
    "%s desmaiou!",
    "%s n\260o consegue fugir!",
    "Esperando a outra placa...",
    "O rival enviou %s!",
    "Voc\210 usou %s em %s!",
    "O rival usou %s em %s!",
    "Os dois desistiram!",
    "Voc\210 desistiu...",
    "A outra placa desistiu!",
    "As placas perderam a sincronia!",
    "Empate!",
    "Voc\210 venceu!",
    "Voc\210 perdeu...",
    "Desistir? Toque na bandeira de novo.",
    "Voc\210 fugiu em seguran\207a!",
    "N\260o deu para fugir!",
    "Voc\210 jogou %s!",
    "A Pok\202 Ball errou!",
    "Voc\210 capturou %s%s!",
    "Capturado! Enviado ao banco",
    "Erro no cart\260o! Ele fugiu",
    "Sem espa\207o! Ele fugiu",
    "Ele se soltou!",
    "Voc\210 usou %s!",
    "A outra placa se desconectou...",
    "%s: %s subiu!",
    "%s: %s caiu!",
    "%s: %s!",
    // leva 84: o clima e o terreno ACABAM
    "O sol forte passou.",
    "Parou de chover.",
    "A tempestade de areia passou.",
    "Parou de cair granizo.",
    "A eletricidade sumiu do terreno.",
    "A grama sumiu do terreno.",
    "A n\202voa sumiu do terreno.",
    "O terreno voltou ao normal.",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "O sol continua forte.",
    "Continua chovendo.",
    "A tempestade de areia continua.",
    "Continua caindo granizo.",
    // leva 85: o Wi-Fi
    "Nenhuma rede",
    "Procurar redes",
    "Acertar hora",
    "Esquecer",
    "Conectando...",
    "Procurando...",
    "Hora acertada: %02u:%02u",
    "Senha errada?",
    "Rede n\260o encontrada",
    "O servidor de hora n\260o respondeu",
    "Fuso hor\240rio",
    "Senha",
    "Nenhuma rede encontrada",
    "Hora ainda n\260o acertada",
    // leva 86: a atualizacao pelo Wi-Fi
    "Nova vers\260o: v%s",
    "Atualiza\207\260o",
    "At\202 %u,%u MB",
    "N\260o desligue a placa at\202 terminar",
    "Bateria abaixo da metade: ligue no cabo",
    "Instalar",
    "Cancelar",
    "Tentar de novo",
    "Conferindo...",
    "Baixando %u de %u",
    "Finalizando...",
    "Pronto! Reiniciando...",
    "J\240 \202 a vers\260o mais nova",
    "A conex\260o caiu",
    "Um arquivo veio com defeito",
    "Cart\260o SD sem espa\207o",
    "Precisa do cart\260o SD",
    "Falha ao gravar o jogo",
    "Grande demais: use o zip no PC",
    "Nada foi mudado. Tente de novo.",
    "Procurando vers\260o nova...",
    // leva 88: a sala online
    "ONLINE",
    "CRIAR SALA",
    "ENTRAR",
    "SAIR DA SALA",
    "Configure o Wi-Fi primeiro (tela de Wi-Fi)",
    "Entrando no Wi-Fi...",
    "Conectando ao servidor...",
    "Passe este c\242digo para o seu amigo",
    "Digite o c\242digo da sala",
    "N\260o conectou no Wi-Fi",
    "O servidor n\260o respondeu",
    "Essa sala n\260o existe",
    "Essa sala j\240 est\240 cheia",
    "A outra placa saiu da sala",
    "A conex\260o caiu",
    "Sala %s",
    "APAGAR",
  },
  // ---------------- JA ----------------
  {
    "しんかした！", "おいしい！", "うれしそう！", "おなかすいた！", "おふろにいれて！",
    "つかれた...", "かなしい...", "ちょっとふとった...", "いろちがい！！", "ごきげん！",
    "ありがとう！ またね", "にげちゃった...", "バイバイ！",

    "たまご", "でんせつのたまご！？", "めずらしいたまご！", "たまごをタッチ...", "うごいた！", "もうすぐ！",

    "ずかん %u/%u",

    "%s%s Lv.%u",

    "%s とおわかれ？", "はい", "いいえ",

    "なにをきたえる？", "しんきろく！", "きろく: %u", "じゃくてんをつけ！",

    "スコア: %u", "こうかばつぐん！", "あたった", "びくともしない",
    "EV %u/%u", "%s +%u", "げんかい", "へとへと",

    "じかんせってい", "じ", "ふん", "うえスワイプ: もどる", "ことば",

    "メダル！", "すごい！", "%u にちれんぞく！",

    "れんぞく %u  きろく %u", "なかよし", "きのみ ???", "あかいきのみ", "あおいきのみ", "みどりのきのみ",

    "%s   %luにち", "なまえをタッチ: へんこう", "いうことをきかない",

    "バトル", "こうげき", "ぼうぎょ", "とくこう", "とくぼう", "すばやさ", "たいじゅう", "ジムへいく",

    "メダル %d/%d", "タッチ: もどる",

    "なまえ:", "タッチでもどる",

    "ごはん", "ごきげん", "げんき", "きれい",

    "きろく %u",

    "せいちょう", "Lv.%u", "あと%uふんで Lv.%u", "しんか", "さいしゅうけい",

    "しんかできる！", "ぜんぶ40でしんか",

    "%u Lv.でしんか", "おせわミス: %u",

    "おと", "おと",
    "ジム", "%u/%u しょうり", "ちょうせん", "まだ はやい", "%sチャンピオン！",
    "トレーナーカード", "しょうり", "つかまえた", "バッジ",
    "PRECIOUS EDITION", "げんさく TamaPoke", "タッチでつぎへ",
    "やあ！ わしはオーキドはかせじゃ。", "このせかいには ポケモンという いきものがおる。",
    "いっぴきが きみとくらす。エサをやり あそび ねむらせるのじゃ。", "たいせつにすれば たたかってくれる。ほうっておけば いうことをきかん。",
    "きみは おとこのこ？ おんなのこ？", "おとこのこ", "おんなのこ",
    "ぜんぶけす", "データをけしますか？", "ほんとうに？ もとにもどせません。",

    "しんか", "%sがなにかいいたそう...", "%sがさびしがっている...",

    "しんかする？", "このまま", "おわかれする？", "さようなら", "いっしょにいる",

    "さいしょのポケモンをえらぶ",

    "スプライトなし", "SDにいれてください",
    "クイズの じかん!", "%s の タイプは?", "%s は なにに しんか?", "わざ %s の タイプは?", "どれが おもい?", "%s が おぼえる わざは?", "せいかい!", "ざんねん", "%u / %u", "しょうひん: %s", "また こんど!",
    "上限 Lv.%u", "上限 %u", "%lu EXP で Lv.%u",
    "わざ", "バッグ", "てもち", "ボックス",
    "SAVE ERROR!",
    "メダル",
    "こうかん",
    "ボード",
    "むせんが つかない",
    "とじる",
    "ボードを さがしています...",
    "だせる ポケモンが いない",
    "まっています...",
    "キャンセル",
    "こうかんしたい",
    "あげる",
    "もらう",
    "しんかする:",
    "ボックスへ (レベルせいげん)",
    "えらんでいます...",
    "あいては OK: あなたの ばん",
    "こうかんちゅう... でんげんを きらないで",
    "ボードを ちかくに",
    "が きた!",
    "あいてが やめた",
    "キャンセルした",
    "カードに かけなかった",
    "あいてが きえた",
    "えらぶ",
    "もどる",
    "タッチで ほかを えらぶ",
    "あいての かくにんを まっています",
    "%sが しんかしていく!",
    "つかう",
    "もたせる",
    "%sを だれに もたせる?",
    "バトル",
    "どうする?",
    "ルール",
    "バッグの どうぐ",
    "なし",
    "じゆう",
    "3こまで",
    "みんな Lv.50; セーブは かわらない",
    "さそう",
    "バトルしたい",
    "%u ひき えらぶ",
    "てもちに %u ひき ひつよう",
    "OK",
    "あいての チームを まっています",
    "つうしん",
    "かった!",
    "まけた",
    "ひきわけ",
    "つうしんが ずれました",
    "こうさんしました",
    "かち %u  まけ %u  ひきわけ %u",
    "にがしますか？", "にがす", "せわをする",
    "このポケモンはだれ？",
    "バッジを てにいれた!",
    "Zクリスタル!",
    "%sから",
    "わざマシン: %s",
    "さがす",
    "やめる",
    "さがしちゅう!",
    "ここの くさむらには でない",
    "でんげんを きる?",
    "ポーズ",
    "とまって そのまま もどる",
    "ポーズなしで きる",
    "きみなしでも くらしつづける",
    "ほかを タッチで もどる",
    "ポーズちゅう",
    "またね",
    "このまま まってるよ",
    "みんな げんきに なった!",
    "%uひき かいふく",
    "リベンジ",
    "%s  -  みんな Lv.%u",
    "%sを クリアしよう",
    "ちずを タッチで いどう",
    "そとを タッチ: もどる",
    "とくせい",
    "タッチ: とじる",
    "%sへ いく",
    "バッジは きみの ものだよ",
    "いし",
    "%sが ひつよう",
    "わざを タッチで せつめい",
    "ならび: バッグ",
    "ならび: A-Z",
    "ならび: タイプ",
    "- からっぽ -",
    "もちもの",
    "はずす",
    "もたせる",
    "o = そだてる   タッチ = わざ",
    "タマゴ: %s",
    "ひんし",
    "せんとうちゅう",
    "しょうり!",
    "ほかの みんな +%lu EXP",
    "ゲット ",
    "%sを だれに?",
    "つぎは だれ?",
    "そとを タッチ: バッグへ",
    "だれかを だして",
    "のこり %u/3",
    "じゆう - セーブは かわらない",
    "ボール",
    "かいふく",
    "- なにも ない -",
    "ぼうけん",
    "%s おでかけ",
    "みじかすぎ: まだ なにも",
    "+%lu EXP  レベルアップ!",
    "タッチ: つぎへ  (%u/%u)",
    "やせいの %s!",
    "%sが きた!",
    "%sを みつけた!",
    "おわる",
    "もつ",
    "バトル",
    "ボール",
    "いし",
    "だいじ",
    "わからない ときは せっていに マニュアルが あるよ。 したに スワイプして QRを よんでね。",
    "マニュアル",
    "スマホの カメラで よんでね",
    "%sが %sを くりだした！",
    "あ！ やせいの %sが とびだしてきた！",
    "たいりょくを かいふくした！",
    "ゆけっ！ %s！",
    "ゆけっ！ %s！ (%s)",
    "%sを てにいれた！",
    "%sは げんきを もらった！",
    "%sの まひが なおった！",
    "ほんきを だした！",
    "のうりょくへんかを うばいとった！",
    "じぶんの タイプを もやしつくした！",
    "%sは あついくちばしで やけどした！",
    "%sは ちからを ときはなった！",
    "%sの みがわりは きえてしまった！",
    "みがわりが こうげきを うけた！",
    "%sには こうかが ないようだ",
    "こうかは ばつぐんだ！",
    "こうかは いまひとつの ようだ",
    "きゅうしょに あたった！",
    "こばんが あたりに ちらばった！",
    "%u かい あたった！",
    "%sは やけどを おった！",
    "%sは どくを うけた！",
    "%sは まひして うごけない！",
    "%sは ねむって しまった！",
    "%sは こおりついた！",
    "こうげき",
    "ぼうぎょ",
    "とくこう",
    "とくぼう",
    "すばやさ",
    "めいちゅうりつ",
    "かいひりつ",
    "%sは ぐうぐう ねむっている",
    "%sは こおって しまって うごかない！",
    "%sは うごけない！",
    "%sは ひるんで うごけない！",
    "%sは こんらんしている！",
    "%sは はんどうで うごけない！",
    "%sは いうことを きかない！",
    "%sは なまけている！",
    "%sは メロメロだ！",
    "%sは しらんぷりを した...",
    "%sは かってに %sを だした！",
    "%sの %s！",
    "%sは そらたかく とびあがった！",
    "%sは たかく とびはねた！",
    "%sは あなを ほって もぐった！",
    "%sは みずの なかに かくれた！",
    "%sの すがたが いっしゅんで きえた！",
    "%sは ひかりを きゅうしゅうした！",
    "%sの まわりで くうきが うずまく！",
    "%sは つよい ひかりに つつまれた！",
    "%sは くびを ひっこめた！",
    "%sに うちゅうの ちからが あふれる！",
    "%sは パワーを ためこんでいる！",
    "%sは でんきを きゅうしゅうした！",
    "%sは みらいの こうげきを よちした！",
    "%sは はめつのねがいを みらいに たくした！",
    "%sは じぶんを こうげきした！",
    "%sは ちょうはつされて その わざが だせない！",
    "%sは かいふくを ふうじられている！",
    "%sは %sに へんしんした！",
    "%sは メガシンカした！",
    "あいての %sは メガシンカした！",
    "マグニチュード %u！",
    "%sは じゅうでんしている！",
    "%sは がまんしている！",
    "%sは こうげきから みを まもった！",
    "%sの わざは ふうじられている！",
    "しかし なにも おこらない！",
    "しかし うまく きまらなかった！",
    "%sの こうげきは はずれた！",
    "ひざしが つよく なった！",
    "あめが ふりはじめた！",
    "すなあらしが ふきはじめた！",
    "あられが ふりはじめた！",
    "あしもとに でんきが かけめぐる！",
    "あしもとに くさが おいしげった！",
    "あしもとに きりが たちこめた！",
    "あしもとが へんな かんじに なった！",
    "%sの たいりょくが かいふくした！",
    "%sは たいりょくを すいとった！",
    "リフレクターを はった！",
    "ひかりのかべを はった！",
    "%sは しんぴのベールに つつまれた！",
    "%sは まもりの たいせいに はいった！",
    "%sは こらえる たいせいに はいった！",
    "すべての のうりょくが もとに もどった！",
    "%sの のうりょくへんかが もとに もどった！",
    "%sは のうりょくへんかを コピーした！",
    "%sは はりきっている！",
    "%sは とぎすまされた！",
    "%sは あいてに ねらいを さだめた！",
    "%sに たねを うえつけた！",
    "%sは %sに のろいを かけた！",
    "%sの じょうたいいじょうが なおった！",
    "%sは からだが かるくなった！",
    "フィールドが きれいに かたづいた！",
    "%sは じめんに おりて はねを やすめた！",
    "フィールドが すっきり した！",
    "%sの じょうたいが もとに もどった！",
    "%sは きのみを とりもどした！",
    "%sの しょうたいを みやぶった！",
    "%sは しおづけに なった！",
    "%sは みずの ベールを まとった！",
    "%sの わざを ふうじこめた！",
    "%sは アンコールを うけた！",
    "%sの PPが へった！",
    "%sは あいてを みちづれに しようとしている！",
    "%sは あいてに うらみを もった！",
    "%sは %sの わざを スケッチした！",
    "%sは ちょうはつに のってしまった！",
    "%sは いちゃもんを つけられた！",
    "%sは わざを ふういんした！",
    "%sは にげられなくなった！",
    "%sは ふきとばされた！",
    "%sが ひきずりだされた！",
    "%sは しろいきりに つつまれた！",
    "すずの おとが ひびきわたった！",
    "%sの とくせいが きかなくなった！",
    "%sは あたらしい とくせいを えた！",
    "%sは バトンタッチした！",
    "おいかぜが ふきはじめた！",
    "じくうが ゆがんだ！",
    "ゆがんだ じくうが もとに もどった！",
    "%sは ねむけを さそわれた！",
    "%sは もう にげられない！",
    "%sの みがわりが あらわれた！",
    "%sは ねがいごとを した！",
    "ほろびのうたを きいた ポケモンは 3ターンごに ほろびる！",
    "%sは どうぐが つかえなくなった！",
    "%sは かいふくを ふうじられた！",
    "ほのおの いりょくが よわまった！",
    "でんきの いりょくが よわまった！",
    "%sの まわりに いわが うかんだ！",
    "%sの あしもとに まきびしが ちらばった！",
    "どくびしが ちらばった！",
    "ねばねばネットが はられた！",
    "%sは みずタイプに なった！",
    "%sは ねむれなくなった！",
    "きゅうしょに あたらなくなった！",
    "%sは メロメロに なった！",
    "%sは でんじりょくで うかびあがった！",
    "%sは せんせいこうげきに そなえた！",
    "%sは どうぐを いれかえた！",
    "%sは %sを うばいとった！",
    "%sは %sを うしなった！",
    "%sは いきおいあまって じめんに ぶつかった！",
    "%sは はんどうで ダメージを うけた！",
    "%sは こんらんした！",
    "%sの アンコールが とけた！",
    "%sの ねがいごとが かなった！",
    "%sの ほろびカウントが %uに なった！",
    "%sは みらいよちの こうげきを うけた！",
    "しめつけ",
    "のろい",
    "やけど",
    "どく",
    "やどりぎ",
    "すなあらし",
    "あられ",
    "てんき",
    "%sは %sの ダメージを うけた！",
    "%sは %sで たいりょくを かいふくした！",
    "%sの HPが かいふくした！",
    "%sは たおれた！",
    "%sは にげられない！",
    "あいての ボードを まっています...",
    "あいては %sを くりだした！",
    "%sを %sに つかった！",
    "あいては %sを %sに つかった！",
    "りょうほうが こうさんした！",
    "こうさんした...",
    "あいての ボードが こうさんした！",
    "ボードの どうきが ずれた！",
    "ひきわけだ！",
    "しょうぶに かった！",
    "しょうぶに まけた...",
    "こうさん？ もういちど はたを タッチ",
    "うまく にげきれた！",
    "にげられない！",
    "%sを なげた！",
    "ボールが はずれた！",
    "%s%sを つかまえた！",
    "つかまえた！ バンクへ おくった",
    "カードエラー！ にげられた",
    "あきが ない！ にげられた",
    "ボールから でてしまった！",
    "%sを つかった！",
    "あいての ボードと つうしんが きれた...",
    "%sの %sが あがった！",
    "%sの %sが さがった！",
    "%sの %s！",
    // leva 84: o clima e o terreno ACABAM
    "ひざしが もとに もどった！",
    "あめが あがった！",
    "すなあらしが おさまった！",
    "あられが やんだ！",
    "あしもとの でんきが きえさった！",
    "あしもとの くさが きえさった！",
    "あしもとの きりが きえさった！",
    "あしもとが もとに もどった！",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "ひざしが つよい！",
    "あめが ふりつづいている！",
    "すなあらしが ふきあれる！",
    "あられが ふりつづいている！",
    // leva 85: o Wi-Fi
    "ネットワークなし",
    "ネットワークをさがす",
    "じこくをあわせる",
    "わすれる",
    "せつぞくちゅう...",
    "さがしています...",
    "じこくをあわせた: %02u:%02u",
    "パスワードがちがう？",
    "ネットワークがみつからない",
    "じこくサーバーがこたえない",
    "じさ",
    "パスワード",
    "ネットワークがありません",
    "まだあわせていない",
    // leva 86: a atualizacao pelo Wi-Fi
    "あたらしいバージョン: v%s",
    "アップデート",
    "さいだい %u.%u MB",
    "おわるまで でんげんを きらないで",
    "でんちが はんぶん いか: ケーブルを つないで",
    "インストール",
    "キャンセル",
    "もういちど",
    "かくにんちゅう...",
    "ダウンロード %u/%u",
    "しあげちゅう...",
    "かんりょう! さいきどう...",
    "さいしんの バージョンです",
    "せつぞくが きれた",
    "ファイルが こわれていた",
    "SDカードが いっぱい",
    "SDカードが ひつよう",
    "ゲームを かきこめなかった",
    "おおきすぎる: PCで zipを つかって",
    "なにも かわっていません。もういちど。",
    "あたらしいバージョンを さがしています...",
    // leva 88: a sala online
    "オンライン",
    "へやを つくる",
    "はいる",
    "へやを でる",
    "さきに Wi-Fiを せってい してね",
    "Wi-Fiに つないでいます...",
    "サーバーに つないでいます...",
    "この コードを ともだちに おしえてね",
    "へやの コードを いれてね",
    "Wi-Fiに つながりませんでした",
    "サーバーが こたえません",
    "その へやは ありません",
    "その へやは もう いっぱいです",
    "あいての ボードが へやを でました",
    "せつぞくが きれました",
    "へや %s",
    "けす",
  },
  // ---------------- KO ----------------
  // Los especificadores van en el MISMO ORDEN que en la fila inglesa aunque
  // el coreano natural los colocaria de otra manera (p. ej. S_NEXT_LVL_FMT):
  // T(id) se rellena con varargs en un orden fijo en cada llamada, asi que
  // reordenar %u/%s aqui sin tocar el punto de llamada intercambiaria en
  // silencio que valor cae en que hueco.
  {
    "진화 중!", "냠냠!", "마음에 들어해요!", "배고파요!", "목욕이 필요해요!",
    "지쳤어요...", "슬퍼해요...", "조금 통통해요...", "이로치예요!!", "행복해요",
    "고마워요! 안녕", "가출했어요...", "잘 가! 손을 흔들며...",
    "알", "전설의 알!?", "희귀한 알!", "알을 톡톡...", "움직여요!", "거의 다 됐어요!",
    "도감 %u/%u",
    "%s%s Lv.%u",
    "%s 놓아줄까요?", "예", "아니오",
    "무엇을 단련할까?", "신기록!", "최고: %u", "약점을 노려!",
    "점수: %u", "효과가 굉장했다!", "명중", "끄떡도 안 한다",
    "EV %u/%u", "%s +%u", "한계치", "너무 지쳤다",
    "시간 설정", "시", "분", "위로 스와이프: 취소", "언어",
    "메달!", "최고예요!", "%u일 연속!",
    "연속 %u  최고 %u", "유대감", "열매 ???", "빨간 열매", "파란 열매", "초록 열매",
    "%s   나이 %lud", "이름 탭: 이름변경", "말을 안 듣는다",
    "배틀", "공격", "방어", "특공", "특방", "속도", "무게", "체육관으로",
    "메달 %d/%d", "탭: 뒤로",
    "이름:", "탭하면 뒤로",
    "포만", "기분", "기력", "청결",
    "최고 %u",
    "진행도", "Lv.%u", "%u분 후 Lv.%u", "진화", "최종 형태",
    "진화 준비 완료!", "진화하려면 전부 40 이상",
    "%u레벨 이후에 진화", "실수: %u",
    "소리 켬", "소리 끔",
    "체육관", "%u/%u 승", "도전", "아직 이르다", "%s 챔피언!",
    "트레이너 카드", "승리", "포획", "배지",
    "PRECIOUS EDITION", "원작 TamaPoke", "탭하면 계속",
    "안녕! 나는 오박사란다.", "이 세계에는 포켓몬이라는 생물이 살고 있지.",
    "한 마리가 너와 살게 된다. 먹이고 놀아주고 재워주렴.", "잘 돌보면 너를 위해 싸운다. 방치하면 말을 안 듣게 되지.",
    "너는 남자아이니 여자아이니?", "남자아이", "여자아이",
    "전부 지우기", "데이터를 지울까요?", "정말로? 되돌릴 수 없습니다.",
    "진화!", "%s가 할 말이 있대요...", "%s가 버려진 기분이래요...",
    "진화할까요?", "형태 유지", "작별할까요?", "작별", "계속 함께",
    "스타터를 선택하세요",
    "스프라이트 없음", "SD 카드에 넣어주세요",
    "퀴즈 시간!", "%s 의 타입은?", "%s 는 무엇으로 진화?", "기술 %s 의 타입은?", "어느 쪽이 무겁나?", "%s 가 배우는 기술은?", "정답!", "오답", "%u / %u", "상품: %s", "다음 기회에!",
    "상한 Lv.%u", "상한 %u", "%lu EXP 로 Lv.%u",
    "기술", "가방", "파티", "박스",
    "SAVE ERROR!",
    "메달",
    "교환",
    "보드",
    "무선이 켜지지 않음",
    "닫기",
    "보드를 찾는 중...",
    "보낼 수 있는 포켓몬이 없음",
    "기다리는 중...",
    "취소",
    "교환하고 싶어함",
    "주는 것",
    "받는 것",
    "진화:",
    "박스로 (레벨 제한)",
    "고르는 중...",
    "상대는 확인함: 당신 차례",
    "교환 중... 끄지 마세요",
    "두 보드를 가까이",
    "도착!",
    "상대가 포기함",
    "취소했음",
    "카드에 저장 실패: 변화 없음",
    "상대가 사라짐",
    "고르기",
    "뒤로",
    "눌러서 다른 포켓몬 고르기",
    "상대의 확인을 기다리는 중",
    "%s 진화 중!",
    "사용",
    "지니게 하기",
    "%s 누구에게?",
    "배틀",
    "어떻게 할까?",
    "규칙",
    "가방 도구",
    "없음",
    "자유",
    "3개까지",
    "모두 Lv.50; 세이브는 그대로",
    "초대",
    "배틀하고 싶다",
    "%u마리 선택",
    "%u마리가 필요해",
    "준비",
    "상대 팀을 기다리는 중",
    "통신",
    "승리!",
    "패배",
    "무승부",
    "동기화가 어긋났습니다",
    "기권했습니다",
    "승 %u  패 %u  무 %u",
    "보내줄까요?", "보내기", "돌봐주기",
    "이 포켓몬은 누구?",
    "새 배지!",
    "Z크리스탈!",
    "%s에게서",
    "기술머신: %s",
    "찾기",
    "그만",
    "찾는 중!",
    "여기선 안 나와요",
    "전원을 끌까요?",
    "일시정지",
    "멈췄다 그대로 돌아와요",
    "정지 없이 끄기",
    "당신 없이도 계속 살아요",
    "다른 곳을 누르면 돌아가요",
    "일시정지됨",
    "안녕",
    "이대로 기다려요",
    "모두 회복!",
    "%u마리 회복",
    "재대결",
    "%s  -  모두 Lv.%u",
    "%s 챔피언을 이기세요",
    "지도를 눌러 이동",
    "바깥을 누르면: 뒤로",
    "특성",
    "누르면: 닫기",
    "%s로 가기",
    "배지는 그대로 남아요",
    "돌",
    "%s 필요",
    "기술을 누르면 설명",
    "정렬: 가방",
    "정렬: A-Z",
    "정렬: 타입",
    "- 비어 있음 -",
    "지님",
    "빼기",
    "지니게 하기",
    "o = 키우는 아이   누르기 = 기술",
    "알: %s",
    "기절",
    "전투 중",
    "승리!",
    "다른 모두 +%lu EXP",
    "얻음: ",
    "%s 누구에게?",
    "다음은 누구?",
    "바깥을 누르면: 가방으로",
    "누군가 내보내야 해요",
    "%u/3 남음",
    "자유 - 저장은 그대로",
    "볼",
    "회복",
    "- 아무것도 없음 -",
    "모험",
    "%s 동안 외출",
    "너무 짧아요: 아직 없음",
    "+%lu EXP  레벨업!",
    "누르면: 다음  (%u/%u)",
    "야생의 %s!",
    "%s 합류!",
    "%s 발견!",
    "끝내기",
    "지님",
    "전투",
    "볼",
    "돌",
    "중요",
    "궁금하면 설정에 설명서가 있어요. 아래로 밀고 QR을 읽어요.",
    "설명서",
    "휴대폰 카메라로 읽어요",
    "%s이(가) %s을(를) 내보냈다!",
    "앗! 야생 %s이(가) 튀어나왔다!",
    "체력을 회복했다!",
    "가랏! %s!",
    "가랏! %s! (%s)",
    "%s을(를) 손에 넣었다!",
    "%s은(는) 기운을 선물받았다!",
    "%s의 마비가 나았다!",
    "진심을 냈다!",
    "능력 변화를 빼앗았다!",
    "자신의 타입을 다 태워 버렸다!",
    "%s은(는) 뜨거운 부리에 화상을 입었다!",
    "%s은(는) 힘을 해방했다!",
    "%s의 대타는 사라져 버렸다!",
    "대타가 공격을 받았다!",
    "%s에게는 효과가 없는 것 같다...",
    "효과가 굉장했다!",
    "효과가 별로인 듯하다...",
    "급소에 맞았다!",
    "돈이 주위에 흩어졌다!",
    "%u번 맞았다!",
    "%s은(는) 화상을 입었다!",
    "%s은(는) 독에 걸렸다!",
    "%s은(는) 마비되어 움직일 수 없다!",
    "%s은(는) 잠들어 버렸다!",
    "%s은(는) 얼어붙었다!",
    "공격",
    "방어",
    "특수공격",
    "특수방어",
    "스피드",
    "명중률",
    "회피율",
    "%s은(는) 쿨쿨 잠들어 있다",
    "%s은(는) 얼어버려서 움직일 수 없다!",
    "%s은(는) 움직일 수 없다!",
    "%s은(는) 풀이 죽어 움직일 수 없다!",
    "%s은(는) 혼란에 빠져 있다!",
    "%s은(는) 반동으로 움직일 수 없다!",
    "%s은(는) 명령을 듣지 않는다!",
    "%s은(는) 게으름을 피우고 있다!",
    "%s은(는) 헤롱헤롱하다!",
    "%s은(는) 모르는 척했다...",
    "%s은(는) 멋대로 %s을(를) 썼다!",
    "%s의 %s!",
    "%s은(는) 하늘 높이 날아올랐다!",
    "%s은(는) 높이 뛰어올랐다!",
    "%s은(는) 땅속으로 파고들었다!",
    "%s은(는) 물속에 숨었다!",
    "%s의 모습이 순식간에 사라졌다!",
    "%s은(는) 빛을 흡수했다!",
    "%s의 주위에 공기가 소용돌이친다!",
    "%s은(는) 강한 빛에 휩싸였다!",
    "%s은(는) 목을 움츠렸다!",
    "%s에게 우주의 힘이 넘쳐흐른다!",
    "%s은(는) 파워를 모으고 있다!",
    "%s은(는) 전기를 흡수했다!",
    "%s은(는) 미래의 공격을 예지했다!",
    "%s은(는) 파멸의소원을 미래에 맡겼다!",
    "%s은(는) 자신을 공격했다!",
    "%s은(는) 도발당해 그 기술을 쓸 수 없다!",
    "%s은(는) 회복이 봉인되어 있다!",
    "%s은(는) %s(으)로 변신했다!",
    "%s은(는) 메가진화했다!",
    "상대의 %s은(는) 메가진화했다!",
    "매그니튜드 %u!",
    "%s은(는) 충전하고 있다!",
    "%s은(는) 참고 있다!",
    "%s은(는) 공격으로부터 몸을 지켰다!",
    "%s의 기술은 봉인되어 있다!",
    "그러나 아무 일도 일어나지 않았다!",
    "그러나 실패했다!",
    "%s의 공격은 빗나갔다!",
    "햇살이 강해졌다!",
    "비가 내리기 시작했다!",
    "모래바람이 불기 시작했다!",
    "싸라기눈이 내리기 시작했다!",
    "발밑에 전기가 흐르기 시작했다!",
    "발밑에 풀이 무성해졌다!",
    "발밑에 안개가 자욱해졌다!",
    "발밑이 이상해졌다!",
    "%s의 체력이 회복되었다!",
    "%s은(는) 체력을 흡수했다!",
    "리플렉터를 쳤다!",
    "빛의장막을 쳤다!",
    "%s은(는) 신비의 베일에 싸였다!",
    "%s은(는) 방어 태세에 들어갔다!",
    "%s은(는) 버티기 태세에 들어갔다!",
    "모든 능력 변화가 원래대로 돌아왔다!",
    "%s의 능력 변화가 원래대로 돌아왔다!",
    "%s은(는) 능력 변화를 복사했다!",
    "%s은(는) 의욕이 넘친다!",
    "%s은(는) 정신을 집중했다!",
    "%s은(는) 상대를 노렸다!",
    "%s에게 씨앗을 심었다!",
    "%s은(는) %s에게 저주를 걸었다!",
    "%s의 상태 이상이 나았다!",
    "%s은(는) 몸이 가벼워졌다!",
    "필드가 깨끗하게 정리되었다!",
    "%s은(는) 땅에 내려앉아 쉬었다!",
    "필드가 깨끗해졌다!",
    "%s의 상태가 원래대로 돌아왔다!",
    "%s은(는) 나무열매를 되찾았다!",
    "%s의 정체를 간파했다!",
    "%s은(는) 소금절이가 되었다!",
    "%s은(는) 물의 베일을 둘렀다!",
    "%s의 기술을 봉인했다!",
    "%s은(는) 앙코르를 받았다!",
    "%s의 PP가 줄었다!",
    "%s은(는) 상대를 길동무로 삼으려 한다!",
    "%s은(는) 원한을 품었다!",
    "%s은(는) %s의 기술을 스케치했다!",
    "%s은(는) 도발에 넘어갔다!",
    "%s은(는) 트집을 잡혔다!",
    "%s은(는) 기술을 봉인했다!",
    "%s은(는) 도망칠 수 없게 되었다!",
    "%s은(는) 날려가 버렸다!",
    "%s이(가) 끌려 나왔다!",
    "%s은(는) 흰 안개에 둘러싸였다!",
    "방울 소리가 울려 퍼졌다!",
    "%s의 특성이 효과를 잃었다!",
    "%s은(는) 새 특성을 얻었다!",
    "%s은(는) 바통을 넘겼다!",
    "순풍이 불기 시작했다!",
    "시공이 뒤틀렸다!",
    "뒤틀린 시공이 원래대로 돌아왔다!",
    "%s은(는) 졸음이 쏟아진다!",
    "%s은(는) 이제 도망칠 수 없다!",
    "%s의 대타가 나타났다!",
    "%s은(는) 소원을 빌었다!",
    "멸망의노래를 들은 포켓몬은 3턴 후에 쓰러진다!",
    "%s은(는) 이제 도구를 쓸 수 없다!",
    "%s은(는) 회복을 봉인당했다!",
    "불꽃의 위력이 약해졌다!",
    "전기의 위력이 약해졌다!",
    "%s의 주위에 바위가 떠다닌다!",
    "%s의 발밑에 압정이 흩어졌다!",
    "독압정이 흩어졌다!",
    "끈적끈적네트가 깔렸다!",
    "%s은(는) 물타입이 되었다!",
    "%s은(는) 이제 잠들 수 없다!",
    "급소에 맞지 않게 되었다!",
    "%s은(는) 헤롱헤롱해졌다!",
    "%s은(는) 전자기력으로 떠올랐다!",
    "%s은(는) 선제공격에 대비했다!",
    "%s은(는) 도구를 바꿔치기했다!",
    "%s은(는) %s을(를) 빼앗았다!",
    "%s은(는) %s을(를) 잃었다!",
    "%s은(는) 기세가 넘쳐 땅에 부딪혔다!",
    "%s은(는) 반동으로 데미지를 입었다!",
    "%s은(는) 혼란에 빠졌다!",
    "%s의 앙코르 상태가 풀렸다!",
    "%s의 소원이 이루어졌다!",
    "%s의 멸망 카운트가 %u이(가) 되었다!",
    "%s은(는) 미래예지 공격을 받았다!",
    "조이기",
    "저주",
    "화상",
    "독",
    "씨뿌리기",
    "모래바람",
    "싸라기눈",
    "날씨",
    "%s은(는) %s의 데미지를 입었다!",
    "%s은(는) %s(으)로 체력을 회복했다!",
    "%s의 HP가 회복되었다!",
    "%s은(는) 쓰러졌다!",
    "%s은(는) 도망칠 수 없다!",
    "상대 보드를 기다리는 중...",
    "상대는 %s을(를) 내보냈다!",
    "%s을(를) %s에게 사용했다!",
    "상대는 %s을(를) %s에게 사용했다!",
    "둘 다 항복했다!",
    "항복했다...",
    "상대 보드가 항복했다!",
    "보드의 동기화가 어긋났다!",
    "무승부다!",
    "승리했다!",
    "패배했다...",
    "항복? 깃발을 한 번 더 터치!",
    "무사히 도망쳤다!",
    "도망칠 수 없었다!",
    "%s을(를) 던졌다!",
    "볼이 빗나갔다!",
    "%s%s을(를) 잡았다!",
    "잡았다! 뱅크로 보냈다",
    "카드 오류! 도망가 버렸다",
    "자리가 없다! 도망가 버렸다",
    "볼에서 나와 버렸다!",
    "%s을(를) 사용했다!",
    "상대 보드와 연결이 끊겼다...",
    "%s의 %s이(가) 올라갔다!",
    "%s의 %s이(가) 떨어졌다!",
    "%s의 %s!",
    // leva 84: o clima e o terreno ACABAM
    "햇살이 원래대로 되돌아왔다!",
    "비가 그쳤다!",
    "모래바람이 가라앉았다!",
    "싸라기눈이 그쳤다!",
    "발밑의 전기가 사라졌다!",
    "발밑의 풀이 사라졌다!",
    "발밑의 안개가 사라졌다!",
    "발밑이 원래대로 되돌아왔다!",
    // leva 84: o clima SEGUE (a frase de toda rodada do Anil)
    "햇살이 강하다!",
    "비가 계속 내리고 있다!",
    "모래바람이 세차게 분다!",
    "싸라기눈이 계속 내리고 있다!",
    // leva 85: o Wi-Fi
    "네트워크 없음",
    "네트워크 찾기",
    "시간 맞추기",
    "삭제",
    "연결 중...",
    "찾는 중...",
    "시간 맞춤: %02u:%02u",
    "비밀번호가 틀렸나요?",
    "네트워크를 찾을 수 없음",
    "시간 서버 응답 없음",
    "시간대",
    "비밀번호",
    "찾은 네트워크 없음",
    "아직 맞추지 않음",
    // leva 86: a atualizacao pelo Wi-Fi
    "새 버전: v%s",
    "업데이트",
    "최대 %u.%u MB",
    "끝날 때까지 끄지 마세요",
    "배터리가 절반 이하: 케이블을 연결하세요",
    "설치",
    "취소",
    "다시 시도",
    "확인 중...",
    "다운로드 %u/%u",
    "마무리 중...",
    "완료! 다시 시작...",
    "이미 최신 버전",
    "연결이 끊겼어요",
    "파일이 손상되었어요",
    "SD 카드 공간 부족",
    "SD 카드가 필요해요",
    "게임을 기록하지 못했어요",
    "너무 커요: PC에서 zip을 사용하세요",
    "아무것도 바뀌지 않았어요. 다시 해 보세요.",
    "새 버전 찾는 중...",
    // leva 88: a sala online
    "온라인",
    "방 만들기",
    "들어가기",
    "방 나가기",
    "먼저 Wi-Fi를 설정하세요 (Wi-Fi 화면)",
    "Wi-Fi에 연결 중...",
    "서버에 연결 중...",
    "이 코드를 친구에게 알려 주세요",
    "방 코드를 입력하세요",
    "Wi-Fi에 연결하지 못했어요",
    "서버가 응답하지 않아요",
    "그런 방은 없어요",
    "그 방은 이미 꽉 찼어요",
    "상대 보드가 방을 나갔어요",
    "연결이 끊겼어요",
    "방 %s",
    "지우기",
  },
  // ---------------- RU ----------------
  // CP866 (cirilico): tools/gen_cirilico.py + printT. Fonte: _claude_scratch/ru/ui_ru.py
  {
    "\235\242\256\253\356\346\250\357!",  // S_EVOLVING
    "\215\357\254-\255\357\254!",  // S_EATING
    "\215\340\240\242\250\342\341\357!",  // S_LIKES
    "\225\256\347\245\342 \245\341\342\354!",  // S_HUNGRY
    "\217\256\340\240 \252\343\257\240\342\354\341\357!",  // S_NEEDS_BATH
    "\201\245\247 \341\250\253...",  // S_EXHAUSTED
    "\203\340\343\341\342\250\342...",  // S_SAD
    "\217\343\345\253\245\255\354\252\250\251...",  // S_CHUBBY
    "\235\342\256 \230\200\211\215\210!!",  // S_IS_SHINY
    "\221\347\240\341\342\253\250\242",  // S_HAPPY
    "\221\217\200\221\210\201\216! \217\340\256\351\240\251",  // S_FAREWELL
    "\216\255 \341\241\245\246\240\253...",  // S_RUNAWAY
    "\217\256\252\240! \214\240\350\245\342 \255\240 \257\340\256\351\240\255\250\245...",  // S_GOODBYE
    "\237\211\226\216",  // S_EGG_HDR
    "\213\245\243\245\255\244\240\340\255\256\245 \357\251\346\256!?",  // S_EGG_LEGEND
    "\220\245\244\252\256\245 \357\251\346\256!",  // S_EGG_RARE
    "\212\256\341\255\250\341\354 \357\251\346\240...",  // S_EGG_TOUCH
    "\230\245\242\245\253\250\342\341\357!",  // S_EGG_MOVES
    "\217\256\347\342\250 \243\256\342\256\242\256!",  // S_EGG_ALMOST
    "\217\216\212\205\204\205\212\221 %u/%u",  // S_POKEDEX_FMT
    "%s%s \223\340.%u",  // S_NAME_FMT
    "\216\342\257\343\341\342\250\342\354 %s?",  // S_RELEASE_FMT
    "\204\200",  // S_YES
    "\215\205\222",  // S_NO
    "\227\222\216 \222\220\205\215\210\220\223\205\214?",  // S_GYM_PICK
    "\215\216\202\233\211 \220\205\212\216\220\204!",  // S_NEW_RECORD
    "\220\205\212\216\220\204: %u",  // S_RECORD_FMT
    "\201\205\211 \202 \221\213\200\201\216\205 \214\205\221\222\216!",  // S_GYM_HINT
    "\216\227\212\210: %u",  // S_SCORE_FMT
    "\221\223\217\205\220\235\224\224\205\212\222\210\202\215\216!",  // S_GYM_SUPER
    "\217\216\217\200\204\200\215\210\205",  // S_GYM_OK
    "\215\210\217\216\227\360\214",  // S_GYM_BAD
    "EV %u/%u",  // S_GYM_BUDGET_FMT
    "%s +%u",  // S_GYM_GAIN_FMT
    "\214\200\212\221\210\214\223\214",  // S_GYM_FULL
    "\221\213\210\230\212\216\214 \223\221\222\200\213",  // S_GYM_TIRED
    "\202\220\205\214\237",  // S_SET_TIME
    "\227\200\221",  // S_HOUR
    "\214\210\215",  // S_MIN
    "\242\242\245\340\345: \256\342\254\245\255\240",  // S_CLOCK_CANCEL
    "\237\247\353\252",  // S_LANG_LABEL
    "\214\205\204\200\213\234!",  // S_MEDAL_BANNER
    "\216\222\213\210\227\215\216!",  // S_GREAT
    "%u \204\215\205\211 \217\216\204\220\237\204!",  // S_STREAK_DAYS_FMT
    "\221\205\220\210\237 %u  \340\245\252\256\340\244 %u",  // S_STREAK_FMT
    "\204\220\223\206\201\200",  // S_VIN
    "\237\203\216\204\200 ???",  // S_BERRY_UNK
    "\212\220\200\221\215. \237\203\216\204\200",  // S_BERRY_RED
    "\221\210\215\237\237 \237\203\216\204\200",  // S_BERRY_BLUE
    "\207\205\213\360\215. \237\203\216\204\200",  // S_BERRY_GREEN
    "%s   \202\216\207\220. %lu\244",  // S_INFO_FMT
    "\250\254\357: \257\245\340\245\250\254\245\255\256\242\240\342\354",  // S_RENAME_HINT
    "\215\205 \221\213\223\230\200\205\222\221\237",  // S_DISOBEY_LBL
    "\201\216\211",  // S_BATTLE
    "\200\222\212",  // S_STAT_ATK
    "\207\200\231",  // S_STAT_DEF
    "\221.\200\222",  // S_STAT_SPA
    "\221.\207\231",  // S_STAT_SPD
    "\221\212\220",  // S_STAT_SPE
    "\202\205\221",  // S_STAT_WGT
    "\202 \221\222\200\204\210\216\215",  // S_TRAIN_BTN
    "\214\205\204\200\213\210 %d/%d",  // S_MEDALS_FMT
    "\252\240\341\240\255\250\245: \255\240\247\240\244",  // S_BACK
    "\210\214\237:",  // S_NAME
    "\252\256\341\255\250\341\354, \347\342\256\241\353 \242\245\340\255\343\342\354\341\357",  // S_DETAIL_BACK
    "\205\204\200",  // S_BAR_FOOD
    "\220\200\204",  // S_BAR_JOY
    "\235\215\220",  // S_BAR_ENE
    "\203\210\203",  // S_BAR_HYG
    "\220\205\212\216\220\204 %u",  // S_REC_FMT
    "\217\220\216\203\220\205\221\221",  // S_PROGRESS
    "\223\340.%u",  // S_LVL_FMT
    "%u \254\250\255 \244\256 \223\340.%u",  // S_NEXT_LVL_FMT
    "\235\202\216\213\236\226\210\237",  // S_EVO_LABEL
    "\217\256\341\253\245\244\255\357\357 \344\256\340\254\240",  // S_FINAL_FORM
    "\203\256\342\256\242 \252 \355\242\256\253\356\346\250\250!",  // S_EVO_READY
    "\204\253\357 \355\242\256\253\356\346\250\250 \242\341\245 >=40",  // S_EVO_BLOCKED
    "\235\242\256\253\356\346\250\357 \347\245\340\245\247 %u \343\340.",  // S_EVO_IN_FMT
    "\217\340\256\254\240\345\250: %u",  // S_MISTAKES_FMT
    "\207\202\223\212 \202\212\213",  // S_SND_ON
    "\207\202\223\212 \202\233\212\213",  // S_SND_OFF
    "\221\222\200\204\210\216\215\233",  // S_GYMS
    "%u/%u \257\256\241\245\244",  // S_GYM_WINS_FMT
    "\202\233\207\216\202",  // S_GYM_GO
    "\205\351\361 \340\240\255\256",  // S_GYM_NOT_YET
    "\227\205\214\217\210\216\215 %s!",  // S_GYM_CHAMP
    "\212\200\220\222\200 \222\220\205\215\205\220\200",  // S_CARD
    "\217\216\201\205\204\233",  // S_CARD_WINS
    "\217\216\211\214\200\215\216",  // S_CARD_CAUGHT
    "\207\215\200\227\212\210",  // S_CARD_BADGES
    "PRECIOUS EDITION",  // S_INTRO_SUB
    "\257\256 \254\256\342\250\242\240\254 TamaPoke \256\342",  // S_INTRO_BASED
    "\252\256\341\255\250\341\354, \347\342\256\241\353 \257\340\256\244\256\253\246\250\342\354",  // S_INTRO_TAP
    "\217\340\250\242\245\342! \237 \257\340\256\344\245\341\341\256\340 \216\343\252.",  // S_OAK_1
    "\202 \355\342\256\254 \254\250\340\245 \246\250\242\343\342 \341\343\351\245\341\342\242\240, \252\256\342\256\340\353\345 \255\240\247\353\242\240\356\342 \217\216\212\205\214\216\215\200\214\210.",  // S_OAK_2
    "\216\244\250\255 \250\247 \255\250\345 \241\343\244\245\342 \246\250\342\354 \341 \342\256\241\256\251. \212\256\340\254\250 \245\243\256, \250\243\340\240\251 \341 \255\250\254, \244\240\242\240\251 \245\254\343 \341\257\240\342\354.",  // S_OAK_3
    "\207\240\241\256\342\354\341\357 \256 \255\361\254, \250 \256\255 \241\343\244\245\342 \341\340\240\246\240\342\354\341\357 \247\240 \342\245\241\357. \207\240\241\343\244\245\350\354 \256 \255\361\254, \250 \256\255 \257\245\340\245\341\342\240\255\245\342 \341\253\343\350\240\342\354\341\357.",  // S_OAK_4
    "\222\353 \254\240\253\354\347\250\252 \250\253\250 \244\245\242\256\347\252\240?",  // S_ASK_GENDER
    "\214\200\213\234\227\210\212",  // S_BOY
    "\204\205\202\216\227\212\200",  // S_GIRL
    "\221\222\205\220\205\222\234 \202\221\360",  // S_RESET
    "\221\342\245\340\245\342\354 \250\243\340\343?",  // S_RESET_ASK1
    "\222\256\347\255\256? \202\245\340\255\343\342\354 \241\343\244\245\342 \255\245\253\354\247\357.",  // S_RESET_ASK2
    "\235\202\216\213\236\226\210\237!",  // S_EVO_TAP
    "%s \345\256\347\245\342 \347\342\256-\342\256 \341\252\240\247\240\342\354...",  // S_FAREWELL_BTN
    "%s \347\343\242\341\342\242\343\245\342 \341\245\241\357 \241\340\256\350\245\255\255\353\254...",  // S_RUNAWAY_BTN
    "\235\242\256\253\356\346\250\357?",  // S_EVO_Q
    "\216\341\342\240\242\250\342\354",  // S_EVO_KEEP
    "\217\256\257\340\256\351\240\342\354\341\357?",  // S_FAR_Q
    "\217\340\256\351\240\251",  // S_FAR_GO
    "\216\341\342\240\342\354\341\357 \242\254\245\341\342\245",  // S_FAR_STAY
    "\202\353\241\245\340\250 \341\342\240\340\342\256\242\256\243\256",  // S_CHOOSE_STARTER
    "\215\245\342 \341\257\340\240\251\342\256\242",  // S_NO_SPRITES
    "\207\240\257\250\350\250 \250\345 \255\240 SD",  // S_LOAD_SPRITES
    "\202\210\212\222\216\220\210\215\200!",  // S_QUIZ_TITLE
    "\212\240\252\256\243\256 \342\250\257\240 %s?",  // S_QUIZ_Q_TYPE
    "%s \355\242\256\253\356\346\250\256\255\250\340\343\245\342 \242?",  // S_QUIZ_Q_EVO
    "\212\240\252\256\243\256 \342\250\257\240 \257\340\250\361\254 %s?",  // S_QUIZ_Q_MOVE
    "\212\342\256 \342\357\246\245\253\245\245?",  // S_QUIZ_Q_HEAVY
    "\212\240\252\256\251 \257\340\250\361\254 \343\347\250\342 %s?",  // S_QUIZ_Q_LEARN
    "\202\205\220\215\216!",  // S_QUIZ_RIGHT
    "\215\205\202\205\220\215\216",  // S_QUIZ_WRONG
    "%u \250\247 %u",  // S_QUIZ_SCORE_FMT
    "\217\220\210\207: %s",  // S_PRIZE_FMT
    "\202 \244\340\343\243\256\251 \340\240\247!",  // S_QUIZ_NOPRIZE
    "\217\220\205\204\205\213 \223\340.%u",  // S_CAP_LV_FMT
    "\217\220\205\204\205\213 %u",  // S_CAP_FMT
    "%lu \216\217 \244\256 \223\340.%u",  // S_EXP_NEXT_FMT
    "\217\220\210\360\214\233",  // S_CARD_MOVES
    "\221\223\214\212\200",  // S_CARD_BAG
    "\212\216\214\200\215\204\200",  // S_CARD_TEAM
    "\201\200\215\212",  // S_CARD_BANK
    "\215\205 \221\216\225\220\200\215\205\215\216!",  // S_SAVE_FAIL
    "\214\205\204\200\213\210",  // S_MAP_MEDALS
    "\216\201\214\205\215",  // S_TROCA
    "\217\213\200\222\200",  // S_TR_PLACA
    "\340\240\244\250\256 \255\245 \242\252\253\356\347\250\253\256\341\354",  // S_TR_SEMRADIO
    "\207\200\212\220\233\222\234",  // S_TR_FECHAR
    "\250\351\343 \257\253\240\342\353...",  // S_TR_PROCURA
    "\256\342\244\240\342\354 \255\245\252\256\243\256 (\252\340\256\254\245 \243\253\240\242\255\256\243\256)",  // S_TR_NINGUEM
    "\256\246\250\244\240\255\250\245...",  // S_TR_ESPERA
    "\216\222\214\205\215\200",  // S_TR_CANCELAR
    "\345\256\347\245\342 \256\241\254\245\255\357\342\354\341\357",  // S_TR_QUER
    "\222\233 \216\222\204\200\360\230\234",  // S_TR_DA
    "\222\233 \217\216\213\223\227\200\205\230\234",  // S_TR_RECEBE
    "\355\242\256\253\356\346\250\256\255\250\340\343\245\342 \242",  // S_TR_EVOLUI
    "\343\251\244\361\342 \242 \241\240\255\252 (\242\353\350\245 \257\340\245\244\245\253\240)",  // S_TR_BANCO
    "\242\353\241\250\340\240\245\342...",  // S_TR_ESCOLHENDO
    "\244\340\343\243\240\357 \257\253\240\342\240 \257\256\244\342\242\245\340\244\250\253\240: \342\242\256\251 \345\256\244",  // S_TR_CONFIRMOU
    "\256\241\254\245\255... \255\245 \242\353\252\253\356\347\240\251",  // S_TR_TROCANDO
    "\244\245\340\246\250 \257\253\240\342\353 \340\357\244\256\254",  // S_TR_PERTO
    "\257\340\250\241\353\253!",  // S_TR_CHEGOU
    "\244\340\343\243\240\357 \257\253\240\342\240 \256\342\252\240\247\240\253\240\341\354",  // S_TR_DESISTIU
    "\342\353 \256\342\254\245\255\250\253",  // S_TR_DESISTI
    "\252\240\340\342\240 \255\245 \247\240\257\250\341\240\253\240\341\354: \255\250\347\245\243\256 \255\245 \250\247\254\245\255\250\253\256\341\354",  // S_TR_SD
    "\244\340\343\243\240\357 \257\253\240\342\240 \257\340\256\257\240\253\240",  // S_TR_SUMIU
    "\202\233\201\220\200\222\234",  // S_TR_ESCOLHER
    "\215\200\207\200\204",  // S_TR_VOLTAR
    "\252\256\341\255\250\341\354, \347\342\256\241\353 \242\353\241\340\240\342\354 \244\340\343\243\256\243\256",  // S_TR_OUTRO
    "\246\244\361\254 \257\256\244\342\242\245\340\246\244\245\255\250\357 \244\340\343\243\256\251 \257\253\240\342\353",  // S_TR_ESPERA2
    "%s \355\242\256\253\356\346\250\256\255\250\340\343\245\342!",  // S_TR_EVOLUINDO
    "\210\221\217.",  // S_BAG_USAR
    "\204\200\222\234",  // S_BAG_DAR
    "\212\256\254\343 \244\240\342\354 %s?",  // S_BAG_DARA
    "\201\216\211",  // S_DU_BATALHAR
    "\347\342\256 \244\240\253\354\350\245?",  // S_DU_OQUE
    "\224\216\220\214\200\222",  // S_DU_FORMATO
    "\217\220\205\204\214\205\222\233",  // S_DU_ITENS
    "\215\205\222",  // S_DU_NENHUM
    "\202\221\205",  // S_DU_LIVRE
    "\204\216 3",  // S_DU_ATE3
    "\242\341\245 \255\240 \343\340\256\242\255\245 50; \341\256\345\340\240\255\245\255\250\245 \255\245 \254\245\255\357\245\342\341\357",  // S_DU_NIVEL
    "\217\216\207\202\200\222\234",  // S_DU_CONVIDAR
    "\242\353\247\353\242\240\245\342 \255\240 \241\256\251",  // S_DU_QUER
    "\202\233\201\205\220\210 %u",  // S_DU_ESCOLHA
    "\255\343\246\255\256 %u \242 \252\256\254\240\255\244\245",  // S_DU_FALTA
    "\203\216\222\216\202\216",  // S_DU_PRONTO
    "\246\244\361\254 \252\256\254\240\255\244\343 \244\340\343\243\256\251 \257\253\240\342\353",  // S_DU_ESPERA
    "\221\202\237\207\234",  // S_CONECTAR
    "\217\216\201\205\204\200!",  // S_DU_VENCEU
    "\217\216\220\200\206\205\215\210\205",  // S_DU_PERDEU
    "\215\210\227\234\237",  // S_DU_EMPATE
    "\257\253\240\342\353 \340\240\341\341\250\255\345\340\256\255\250\247\250\340\256\242\240\253\250\341\354",  // S_DU_DESSINC
    "\342\353 \341\244\240\253\341\357",  // S_DU_DESISTI
    "\257\256\241\245\244 %u  \257\256\340\240\246\245\255\250\251 %u  \255\250\347\354\250\345 %u",  // S_DU_PLACAR
    "\216\342\257\343\341\342\250\342\354?",  // S_RUN_Q
    "\216\342\257\343\341\342\250\342\354",  // S_RUN_GO
    "\207\240\241\256\342\250\342\354\341\357",  // S_RUN_STAY
    "\212\342\256 \355\342\256\342 \257\256\252\245\254\256\255?",  // S_QUIZ_Q_WHO
    "\215\216\202\233\211 \207\215\200\227\216\212!",  // S_BADGE_NEW
    "Z-\212\220\210\221\222\200\213\213!",  // S_BADGE_ZCRYSTAL
    "\256\342: %s",  // S_BADGE_FROM
    "TM: %s",  // S_BADGE_TM
    "\216\225\216\222\200",  // S_DEX_CACAR
    "\221\222\216\217",  // S_DEX_PARAR
    "\216\225\216\222\210\214\221\237!",  // S_DEX_CACANDO
    "\207\244\245\341\354 \242 \342\340\240\242\245 \255\245 \242\256\244\250\342\341\357",  // S_DEX_NAO_SAI
    "\202\233\212\213\236\227\210\222\234?",  // S_APA_Q
    "\217\200\223\207\200",  // S_APA_PAUSA
    "\242\340\245\254\357 \341\342\256\250\342 - \242\341\361 \252\240\252 \241\353\253\256",  // S_APA_PAUSA_SUB
    "\202\233\212\213, \201\205\207 \217\200\223\207\233",  // S_APA_DESL
    "\256\255 \246\250\242\361\342 \250 \241\245\247 \342\245\241\357",  // S_APA_DESL_SUB
    "\252\256\341\255\250\341\354 \242 \244\340\343\243\256\254 \254\245\341\342\245: \255\240\247\240\244",  // S_APA_PIE
    "\217\200\223\207\200",  // S_APA_PAUSADO
    "\204\216 \202\221\222\220\205\227\210",  // S_APA_TCHAU
    "\256\255 \246\244\361\342 \242\256\342 \342\240\252",  // S_APA_ESPERA
    "\202\221\205 \202\233\213\205\227\205\215\233!",  // S_CURADOS
    "\242\353\253\245\347\245\255\256: %u",  // S_CURADOS_FMT
    "\220\205\202\200\215\230",  // S_REVANCHA
    "%s  -  \242\341\245 \255\240 \223\340.%u",  // S_REV_SUB_FMT
    "\217\256\241\245\244\250 \347\245\254\257\250\256\255\240 %s",  // S_MAPA_VENCE_FMT
    "\252\256\341\255\250\341\354 \252\240\340\342\353, \347\342\256\241\353 \245\345\240\342\354",  // S_MAPA_VIAJAR
    "\252\240\341\240\255\250\245 \341\255\240\340\343\246\250: \255\240\247\240\244",  // S_FORA_VOLTAR
    "\221\217\216\221\216\201\215\216\221\222\234",  // S_HABILIDADE
    "\252\240\341\240\255\250\245: \247\240\252\340\353\342\354",  // S_TOQUE_FECHAR
    "\202 %s",  // S_IR_PARA_FMT
    "\247\255\240\347\252\250 \256\341\342\240\356\342\341\357 \343 \342\245\241\357",  // S_INSIG_FICAM
    "\252\240\254\245\255\354",  // S_UMA_PEDRA
    "\215\343\246\255\256: %s",  // S_PRECISA_FMT
    "\252\256\341\255\250\341\354 \257\340\250\361\254\240, \347\342\256\241\353 \343\247\255\240\342\354, \347\342\256 \256\255 \244\245\253\240\245\342",  // S_TOQUE_GOLPE
    "\217\216\220\237\204\216\212: \221\223\214\212\200",  // S_ORD_BOLSA
    "\217\216\220\237\204\216\212: \200-\237",  // S_ORD_AZ
    "\217\216\220\237\204\216\212: \222\210\217",  // S_ORD_TIPO
    "- \257\343\341\342\256 -",  // S_VAZIO
    "\204\205\220\206\210\222",  // S_EQUIPADO
    "\221\215\237\222\234",  // S_TIRAR
    "\204\205\220\206\200\222\234",  // S_SEGURAR
    "o = \252\256\243\256 \340\240\341\342\250\350\354   \252\240\341\240\255\250\245 = \257\340\250\361\254\353",  // S_EQUIPE_DICA
    "\237\211\226\216: %s",  // S_OVO_FMT
    "\241\245\247 \341\256\247\255\240\255\250\357",  // S_DESMAIOU
    "\242 \241\256\356",  // S_EM_CAMPO
    "\217\216\201\205\204\200!",  // S_VITORIA
    "\242\341\245\254 \256\341\342\240\253\354\255\353\254 +%lu \216\217",  // S_OUTROS_EXP_FMT
    "\217\256\253\343\347\245\255\256: ",  // S_GANHOU
    "%s \215\200 \212\216\203\216?",  // S_EM_QUEM_FMT
    "\212\222\216 \221\213\205\204\223\236\231\210\211?",  // S_QUEM_PROXIMO
    "\252\240\341\240\255\250\245 \341\255\240\340\343\246\250: \242 \341\343\254\252\343",  // S_FORA_BOLSA
    "\255\343\246\255\256 \252\256\243\256-\342\256 \242\353\257\343\341\342\250\342\354",  // S_MANDE_ALGUEM
    "\256\341\342\240\253\256\341\354 %u \250\247 3",  // S_RESTAM_FMT
    "\241\245\341\257\253\240\342\255\256 - \341\256\345\340\240\255\245\255\250\245 \342\256 \246\245",  // S_LIVRE_SAVE
    "\201\216\213\233",  // S_BOLAS
    "\213\205\227\205\215\210\205",  // S_CURA
    "- \247\244\245\341\354 \255\250\347\245\243\256 -",  // S_NADA_AQUI
    "\217\220\210\212\213\236\227\205\215\210\205",  // S_AVENTURA
    "%s \242 \257\343\342\250",  // S_AV_FORA_FMT
    "\221\253\250\350\252\256\254 \254\240\253\256: \257\256\252\240 \255\250\347\245\243\256",  // S_AV_CURTO
    "+%lu \216\217  \223\340. \202\233\230\205!",  // S_AV_SUBIU_FMT
    "\252\240\341\240\255\250\245: \244\240\253\354\350\245  (%u/%u)",  // S_AV_PROX_FMT
    "\204\250\252\250\251 %s!",  // S_AV_SELVAGEM_FMT
    "%s \257\340\250\341\256\245\244\250\255\250\253\341\357!",  // S_AV_ENTROU_FMT
    "\215\240\251\244\245\255\256: %s!",  // S_AV_ACHOU_FMT
    "\207\200\202\205\220\230\210\222\234",  // S_AV_TERMINAR
    "\204\245\340\246\240\342\354",  // S_BOLSO_0
    "\201\256\251",  // S_BOLSO_1
    "\201\256\253\353",  // S_BOLSO_2
    "\212\240\254\255\250",  // S_BOLSO_3
    "\212\253\356\347\250",  // S_BOLSO_4
    "\207\240\257\343\342\240\253\341\357? \220\343\252\256\242\256\244\341\342\242\256 \242 \215\200\221\222\220\216\211\212\200\225: \257\340\256\242\245\244\250 \242\255\250\247 \250 \341\252\240\255\250\340\343\251 QR-\252\256\244.",  // S_OAK_5
    "\220\223\212\216\202\216\204\221\222\202\216",  // S_MANUAL
    "\221\252\240\255\250\340\343\251 \342\245\253\245\344\256\255\256\254",  // S_QR_DICA
    "%s \242\353\257\343\341\252\240\245\342 %s!",  // S_BM_SENDS
    "\217\256\357\242\250\253\341\357 \244\250\252\250\251 %s!",  // S_BM_WILD_APPEARED
    "\207\244\256\340\256\242\354\245 \242\256\341\341\342\240\255\256\242\253\245\255\256!",  // S_BM_IT_REGAINED_HEALTH
    "\202\257\245\340\361\244, %s!",  // S_BM_GO
    "\202\257\245\340\361\244, %s! (%s)",  // S_BM_GO_2
    "\217\256\253\343\347\245\255\256: %s!",  // S_BM_GOT
    "%s \257\256\253\343\347\250\253 \257\256\253\245\247\255\353\251 \257\256\244\240\340\256\252!",  // S_BM_GOT_A_HEALTHY_GIFT
    "%s \250\247\253\245\347\250\253\341\357 \256\342 \257\240\340\240\253\250\347\240!",  // S_BM_WAS_CURED_OF_PARALYSIS
    "\202\341\361 \341\245\340\354\361\247\255\256!",  // S_BM_IT_GOT_SERIOUS
    "\223\341\250\253\245\255\250\357 \343\252\340\240\244\245\255\353!",  // S_BM_STOLE_THE_BOOSTS
    "\216\255 \242\353\246\245\243 \341\242\256\251 \341\256\241\341\342\242\245\255\255\353\251 \342\250\257!",  // S_BM_IT_BURNED_OUT_ITS
    "%s \256\241\246\361\243\341\357 \256 \243\256\340\357\347\250\251 \252\253\356\242!",  // S_BM_WAS_BURNED_BY_THE
    "%s \242\353\341\242\256\241\256\244\250\253 \355\255\245\340\243\250\356!",  // S_BM_UNLEASHED_ITS_ENERGY
    "%s: \247\240\254\245\255\240 \250\341\347\245\247\253\240!",  // S_BM_SUBSTITUTE_FADED
    "\207\240\254\245\255\240 \257\340\250\255\357\253\240 \343\244\240\340!",  // S_BM_THE_SUBSTITUTE_TOOK_DAMAGE
    "\215\240 %s \255\245 \244\245\251\341\342\242\343\245\342",  // S_BM_IT_DOESN_T_AFFECT
    "\221\343\257\245\340\355\344\344\245\252\342\250\242\255\256!",  // S_BM_IT_SUPER_EFFECTIVE
    "\215\245 \256\347\245\255\354 \355\344\344\245\252\342\250\242\255\256",  // S_BM_IT_NOT_VERY_EFFECTIVE
    "\212\340\250\342\250\347\245\341\252\250\251 \343\244\240\340!",  // S_BM_A_CRITICAL_HIT
    "\214\256\255\245\342\353 \340\240\247\253\245\342\245\253\250\341\354 \257\256\242\341\356\244\343!",  // S_BM_COINS_SCATTERED_EVERYWHERE
    "\223\244\240\340\256\242: %u!",  // S_BM_HIT_TIMES
    "%s \257\256\253\343\347\250\253 \256\246\256\243!",  // S_BM_WAS_BURNED
    "%s \256\342\340\240\242\253\245\255!",  // S_BM_WAS_POISONED
    "%s \257\240\340\240\253\250\247\256\242\240\255!",  // S_BM_IS_PARALYZED
    "%s \343\341\255\343\253!",  // S_BM_FELL_ASLEEP
    "%s \247\240\254\256\340\256\246\245\255!",  // S_BM_WAS_FROZEN
    "\200\342\240\252\240",  // S_BM_ATTACK
    "\207\240\351\250\342\240",  // S_BM_DEFENSE
    "\221\257.\200\342\240\252\240",  // S_BM_SP_ATK
    "\221\257.\207\240\351\250\342\240",  // S_BM_SP_DEF
    "\221\252\256\340\256\341\342\354",  // S_BM_SPEED
    "\222\256\347\255\256\341\342\354",  // S_BM_ACCURACY
    "\223\252\253\256\255\245\255\250\245",  // S_BM_EVASION
    "%s \252\340\245\257\252\256 \341\257\250\342!",  // S_BM_IS_FAST_ASLEEP
    "%s \341\252\256\242\240\255 \253\354\244\256\254!",  // S_BM_IS_FROZEN_SOLID
    "%s \255\245 \254\256\246\245\342 \244\242\250\243\240\342\354\341\357!",  // S_BM_CAN_T_MOVE
    "%s \244\340\256\243\255\343\253!",  // S_BM_FLINCHED
    "%s \242 \247\240\254\245\350\240\342\245\253\354\341\342\242\245!",  // S_BM_IS_CONFUSED
    "%s \244\256\253\246\245\255 \257\245\340\245\247\240\340\357\244\250\342\354\341\357!",  // S_BM_MUST_RECHARGE
    "%s \255\245 \341\253\343\350\240\245\342\341\357!",  // S_BM_WON_T_LISTEN
    "%s \241\245\247\244\245\253\354\255\250\347\240\245\342!",  // S_BM_IS_LOAFING_AROUND
    "%s \242\253\356\241\253\361\255!",  // S_BM_IS_IN_LOVE
    "%s \342\245\241\357 \250\243\255\256\340\250\340\343\245\342...",  // S_BM_IGNORES_YOU
    "%s \242\254\245\341\342\256 \355\342\256\243\256: %s!",  // S_BM_DID_INSTEAD
    "%s \250\341\257\256\253\354\247\343\245\342 %s!",  // S_BM_USED
    "%s \242\247\253\245\342\245\253 \242\353\341\256\252\256!",  // S_BM_FLEW_UP_HIGH
    "%s \257\256\244\257\340\353\243\255\343\253!",  // S_BM_SPRANG_UP
    "%s \247\240\340\353\253\341\357 \257\256\244 \247\245\254\253\356!",  // S_BM_BURROWED_ITS_WAY_UNDER
    "%s \341\257\340\357\342\240\253\341\357 \257\256\244 \242\256\244\256\251!",  // S_BM_HID_UNDERWATER
    "%s \254\243\255\256\242\245\255\255\256 \250\341\347\245\247!",  // S_BM_VANISHED_INSTANTLY
    "%s \257\256\243\253\256\342\250\253 \341\256\253\255\245\347\255\353\251 \341\242\245\342!",  // S_BM_TOOK_IN_SUNLIGHT
    "%s \257\256\244\255\357\253 \242\250\345\340\354!",  // S_BM_WHIPPED_UP_A_WHIRLWIND
    "%s \256\252\343\342\240\255 \340\245\247\252\250\254 \341\242\245\342\256\254!",  // S_BM_BECAME_CLOAKED_IN_A
    "%s \242\342\357\255\343\253 \243\256\253\256\242\343!",  // S_BM_TUCKED_IN_ITS_HEAD
    "%s \257\256\253\256\255 \341\250\253\353 \252\256\341\254\256\341\240!",  // S_BM_IS_OVERFLOWING_WITH_SPACE
    "%s \257\256\243\253\256\351\240\245\342 \341\250\253\343!",  // S_BM_IS_ABSORBING_POWER
    "%s \257\256\243\253\256\342\250\253 \355\253\245\252\342\340\250\347\245\341\342\242\256!",  // S_BM_ABSORBED_ELECTRICITY
    "%s \257\340\245\244\242\250\244\245\253 \240\342\240\252\343!",  // S_BM_FORESAW_AN_ATTACK
    "%s \242\353\241\340\240\253 \206\245\253\240\255\250\245 \340\256\252\240 \341\242\256\245\251 \341\343\244\354\241\256\251!",  // S_BM_CHOSE_DOOM_DESIRE_AS
    "%s \340\240\255\250\253 \341\245\241\357!",  // S_BM_HURT_ITSELF
    "%s \255\245 \254\256\246\245\342 \257\256\341\253\245 \255\240\341\254\245\350\252\250!",  // S_BM_CAN_T_USE_IT
    "%s \255\245 \254\256\246\245\342 \253\245\347\250\342\354\341\357!",  // S_BM_IS_PREVENTED_FROM_HEALING
    "%s \257\340\245\242\340\240\342\250\253\341\357 \242 %s!",  // S_BM_TRANSFORMED_INTO
    "%s: \214\205\203\200\235\202\216\213\236\226\210\237!",  // S_BM_MEGA_EVOLVED
    "\202\340\240\243 %s: \214\205\203\200\235\202\216\213\236\226\210\237!",  // S_BM_FOE_MEGA_EVOLVED
    "\214\240\243\255\250\342\343\244\240 %u!",  // S_BM_MAGNITUDE
    "%s \247\240\340\357\246\240\245\342\341\357!",  // S_BM_IS_CHARGING_UP
    "%s \252\256\257\250\342 \355\255\245\340\243\250\356!",  // S_BM_IS_STORING_ENERGY
    "%s \247\240\351\250\342\250\253\341\357!",  // S_BM_PROTECTED_ITSELF
    "%s: \257\340\250\361\254 \247\240\241\253\256\252\250\340\256\242\240\255!",  // S_BM_MOVE_IS_DISABLED
    "\215\256 \255\250\347\245\243\256 \255\245 \257\340\256\250\247\256\350\253\256!",  // S_BM_BUT_NOTHING_HAPPENED
    "\215\256 \255\245 \257\256\253\343\347\250\253\256\341\354!",  // S_BM_BUT_IT_FAILED
    "%s \257\340\256\254\240\345\255\343\253\341\357!",  // S_BM_MISSED
    "\221\256\253\255\346\245 \257\240\253\250\342!",  // S_BM_THE_SUNLIGHT_TURNED_HARSH
    "\217\256\350\361\253 \244\256\246\244\354!",  // S_BM_IT_STARTED_TO_RAIN
    "\217\256\244\255\357\253\240\341\354 \257\245\341\347\240\255\240\357 \241\343\340\357!",  // S_BM_A_SANDSTORM_KICKED_UP
    "\217\256\350\361\253 \243\340\240\244!",  // S_BM_IT_STARTED_TO_HAIL
    "\217\256 \247\245\254\253\245 \257\256\241\245\246\240\253 \342\256\252!",  // S_BM_ELECTRICITY_RAN_ON_THE
    "\215\240 \247\245\254\253\245 \242\353\340\256\341\253\240 \342\340\240\242\240!",  // S_BM_GRASS_GREW_ON_THE
    "\215\240\244 \247\245\254\253\361\251 \247\240\252\340\343\246\250\253 \342\343\254\240\255!",  // S_BM_MIST_SWIRLED_ON_THE
    "\207\245\254\253\357 \341\342\240\253\240 \341\342\340\240\255\255\256\251!",  // S_BM_THE_GROUND_GOT_WEIRD
    "%s \242\256\341\341\342\240\255\256\242\250\253 \247\244\256\340\256\242\354\245!",  // S_BM_REGAINED_HEALTH
    "%s \242\353\341\256\341\240\253 \247\244\256\340\256\242\354\245!",  // S_BM_DRAINED_HEALTH
    "\217\256\244\255\357\342 \216\342\340\240\246\240\342\245\253\354!",  // S_BM_REFLECT_WENT_UP
    "\217\256\244\255\357\342 \221\242\245\342\256\242\256\251 \355\252\340\240\255!",  // S_BM_LIGHT_SCREEN_WENT_UP
    "%s \257\256\244 \247\240\351\250\342\256\251!",  // S_BM_IS_COVERED
    "%s \257\340\250\243\256\342\256\242\250\253\341\357!",  // S_BM_BRACED_ITSELF
    "%s \256\252\256\257\240\253\341\357!",  // S_BM_DUG_IN
    "\202\341\245 \345\240\340\240\252\342\245\340\250\341\342\250\252\250 \341\241\340\256\350\245\255\353!",  // S_BM_ALL_STATS_WENT_BACK
    "%s: \345\240\340\240\252\342\245\340\250\341\342\250\252\250 \341\241\340\256\350\245\255\353!",  // S_BM_STATS_RESET
    "%s \341\252\256\257\250\340\256\242\240\253 \345\240\340\240\252\342\245\340\250\341\342\250\252\250!",  // S_BM_COPIED_THE_STATS
    "%s \242\256\256\244\343\350\245\242\253\361\255!",  // S_BM_IS_FIRED_UP
    "%s \341\256\341\340\245\244\256\342\256\347\245\255!",  // S_BM_IS_FOCUSED
    "%s \257\340\250\346\245\253\250\253\341\357!",  // S_BM_TOOK_AIM
    "%s \247\240\341\245\357\255!",  // S_BM_WAS_SEEDED
    "%s \257\340\256\252\253\357\253 %s!",  // S_BM_CURSED
    "%s \256\347\250\351\245\255!",  // S_BM_WAS_PURIFIED
    "%s \341\342\240\253 \257\340\256\242\256\340\255\245\245!",  // S_BM_BECAME_NIMBLE
    "\217\256\253\245 \257\340\250\241\340\240\255\256!",  // S_BM_THE_FIELD_WAS_TIDIED
    "%s \257\340\250\247\245\254\253\250\253\341\357 \256\342\244\256\345\255\343\342\354!",  // S_BM_LANDED_TO_REST
    "\217\256\253\245 \256\347\250\351\245\255\256!",  // S_BM_THE_FIELD_WAS_CLEARED
    "%s \341\342\340\357\345\255\343\253 \355\342\256!",  // S_BM_SHOOK_IT_OFF
    "%s \242\245\340\255\343\253 \341\242\256\356 \357\243\256\244\343!",  // S_BM_GOT_ITS_BERRY_BACK
    "%s \340\240\341\252\340\353\342!",  // S_BM_WAS_IDENTIFIED
    "%s \247\240\341\256\253\245\255!",  // S_BM_IS_BEING_SALTED
    "%s \341\256\247\244\240\253 \247\240\242\245\341\343!",  // S_BM_MADE_A_VEIL
    "%s \247\240\241\253\256\252\250\340\256\242\240\255!",  // S_BM_WAS_DISABLED
    "%s \257\256\242\342\256\340\357\245\342 \255\240 \241\250\341!",  // S_BM_GOT_AN_ENCORE
    "%s \257\256\342\245\340\357\253 \255\245\254\255\256\243\256 PP!",  // S_BM_LOST_SOME_PP
    "%s \343\342\357\255\245\342 \342\245\241\357 \247\240 \341\256\241\256\251!",  // S_BM_IS_TAKING_YOU_DOWN
    "%s \247\240\342\240\250\253 \256\241\250\244\343!",  // S_BM_BEARS_A_GRUDGE
    "%s \341\340\250\341\256\242\240\253 \257\340\250\361\254 \343 %s!",  // S_BM_SKETCHED_MOVE
    "%s \257\256\244\244\240\253\341\357 \255\240 \255\240\341\254\245\350\252\343!",  // S_BM_FELL_FOR_THE_TAUNT
    "%s \250\247\254\343\347\245\255!",  // S_BM_WAS_TORMENTED
    "%s \247\240\257\245\347\240\342\240\253 \257\340\250\361\254\353!",  // S_BM_SEALED_ITS_MOVES
    "%s \255\245 \254\256\246\245\342 \341\241\245\246\240\342\354!",  // S_BM_CAN_T_ESCAPE
    "%s \341\244\343\253\256!",  // S_BM_WAS_BLOWN_AWAY
    "%s \242\353\342\240\351\245\255 \255\240 \257\256\253\245!",  // S_BM_WAS_DRAGGED_OUT
    "%s \256\252\343\342\240\255 \342\343\254\240\255\256\254!",  // S_BM_IS_SHROUDED_IN_MIST
    "\207\240\247\242\245\255\245\253 \252\256\253\256\252\256\253!",  // S_BM_A_BELL_CHIMED
    "%s: \341\257\256\341\256\241\255\256\341\342\354 \257\256\244\240\242\253\245\255\240!",  // S_BM_ABILITY_WAS_SUPPRESSED
    "%s \257\256\253\343\347\250\253 \255\256\242\343\356 \341\257\256\341\256\241\255\256\341\342\354!",  // S_BM_GOT_A_NEW_ABILITY
    "%s \257\245\340\245\244\240\253 \355\342\256 \244\240\253\354\350\245!",  // S_BM_PASSED_IT_ON
    "\217\256\244\343\253 \257\256\257\343\342\255\353\251 \242\245\342\245\340!",  // S_BM_A_TAILWIND_BLEW
    "\210\247\254\245\340\245\255\250\357 \250\341\252\340\250\242\250\253\250\341\354!",  // S_BM_THE_DIMENSIONS_WERE_TWISTED
    "\210\341\252\340\250\242\253\361\255\255\353\245 \250\247\254\245\340\245\255\250\357 \242\245\340\255\343\253\250\341\354 \242 \255\256\340\254\343!",  // S_BM_THE_TWISTED_DIMENSIONS_RETURNED
    "%s \247\240\345\256\342\245\253 \341\257\240\342\354!",  // S_BM_GREW_DROWSY
    "%s \241\256\253\354\350\245 \255\245 \254\256\246\245\342 \341\241\245\246\240\342\354!",  // S_BM_CAN_NO_LONGER_ESCAPE
    "%s \242\353\341\342\240\242\250\253 \247\240\254\245\255\343!",  // S_BM_PUT_IN_A_SUBSTITUTE
    "%s \247\240\243\240\244\240\253 \246\245\253\240\255\250\245!",  // S_BM_MADE_A_WISH
    "\202\341\245, \252\342\256 \341\253\353\350\240\253 \257\245\341\255\356, \257\240\244\343\342 \347\245\340\245\247 3 \345\256\244\240!",  // S_BM_ALL_WHO_HEARD_THE
    "%s \241\256\253\354\350\245 \255\245 \254\256\246\245\342 \250\341\257\256\253\354\247\256\242\240\342\354 \257\340\245\244\254\245\342\353!",  // S_BM_CAN_T_USE_ITEMS
    "%s \253\250\350\361\255 \253\245\347\245\255\250\357!",  // S_BM_WAS_PREVENTED_FROM_HEALING
    "\221\250\253\240 \256\243\255\357 \256\341\253\240\241\253\240!",  // S_BM_FIRE_POWER_WEAKENED
    "\235\253\245\252\342\340\250\347\245\341\342\242\256 \256\341\253\240\241\253\256!",  // S_BM_ELECTRICITY_WEAKENED
    "\202\256\252\340\343\243 %s \257\240\340\357\342 \252\240\254\255\250!",  // S_BM_ROCKS_FLOAT_AROUND
    "\230\250\257\353 \255\240 \341\342\256\340\256\255\245 %s!",  // S_BM_SPIKES_LITTER_SIDE
    "\220\240\247\253\256\246\245\255\353 \357\244\256\242\250\342\353\245 \350\250\257\353!",  // S_BM_TOXIC_SPIKES_WERE_LAID
    "\220\240\341\252\250\255\343\342\240 \253\250\257\252\240\357 \341\245\342\354!",  // S_BM_A_STICKY_WEB_WAS
    "%s \341\342\240\253 \242\256\244\255\256\243\256 \342\250\257\240!",  // S_BM_BECAME_WATER_TYPE
    "%s \341\245\251\347\240\341 \255\245 \254\256\246\245\342 \343\341\255\343\342\354!",  // S_BM_CAN_T_SLEEP_NOW
    "\201\256\253\354\350\245 \255\250\252\240\252\250\345 \252\340\250\342\256\242!",  // S_BM_NO_MORE_CRITICAL_HITS
    "%s \242\253\356\241\250\253\341\357!",  // S_BM_FELL_IN_LOVE
    "%s \257\240\340\250\342!",  // S_BM_IS_FLOATING
    "%s \243\256\342\256\242 \252 \341\252\256\340\256\341\342\250!",  // S_BM_IS_BRACED_FOR_SPEED
    "%s \257\256\254\245\255\357\253\341\357 \257\340\245\244\254\245\342\240\254\250!",  // S_BM_SWITCHED_ITEMS
    "%s \343\252\340\240\253 %s!",  // S_BM_STOLE
    "%s \257\256\342\245\340\357\253 %s!",  // S_BM_LOST
    "%s \255\245 \256\341\342\240\255\256\242\250\253\341\357 \250 \242\340\245\247\240\253\341\357!",  // S_BM_KEPT_GOING_AND_CRASHED
    "%s \257\256\253\343\347\250\253 \256\342\244\240\347\343!",  // S_BM_TOOK_RECOIL
    "%s \257\340\250\350\361\253 \242 \247\240\254\245\350\240\342\245\253\354\341\342\242\256!",  // S_BM_BECAME_CONFUSED
    "%s: \241\250\341 \247\240\252\256\255\347\250\253\341\357!",  // S_BM_ENCORE_ENDED
    "%s: \246\245\253\240\255\250\245 \341\241\353\253\256\341\354!",  // S_BM_WISH_CAME_TRUE
    "%s: \341\347\361\342\347\250\252 \243\250\241\245\253\250 \343\257\240\253 \244\256 %u!",  // S_BM_PERISH_COUNT_FELL_TO
    "%s \257\340\250\255\357\253 \343\244\240\340 \217\340\245\244\242\250\244\245\255\250\357!",  // S_BM_TOOK_THE_FUTURE_SIGHT
    "\247\240\345\242\240\342",  // S_BM_THE_HOLD
    "\257\340\256\252\253\357\342\250\245",  // S_BM_THE_CURSE
    "\256\246\256\243",  // S_BM_ITS_BURN
    "\357\244",  // S_BM_POISON
    "\341\245\254\357",  // S_BM_THE_SEED
    "\257\245\341\347\240\255\240\357 \241\343\340\357",  // S_BM_THE_SANDSTORM
    "\243\340\240\244",  // S_BM_THE_HAIL
    "\257\256\243\256\244\240",  // S_BM_THE_WEATHER
    "%s \340\240\255\245\255: %s",  // S_BM_IS_HURT_BY
    "%s: %s \242\256\341\341\342\240\255\240\242\253\250\242\240\245\342 HP!",  // S_BM_RESTORED_HP
    "%s \242\256\341\341\342\240\255\256\242\250\253 HP!",  // S_BM_RESTORED_HP_2
    "%s \241\245\247 \341\256\247\255\240\255\250\357!",  // S_BM_FAINTED
    "%s \255\245 \254\256\246\245\342 \343\251\342\250!",  // S_BM_CAN_T_GET_AWAY
    "\206\244\361\254 \244\340\343\243\343\356 \257\253\240\342\343...",  // S_BM_WAITING_FOR_THE_OTHER
    "\202\340\240\243 \242\353\257\343\341\252\240\245\342 %s!",  // S_BM_FOE_SENDS
    "%s \255\240 %s!",  // S_BM_USED_ON
    "\202\340\240\243: %s \255\240 %s!",  // S_BM_FOE_USED_ON
    "\216\241\240 \341\244\240\253\250\341\354!",  // S_BM_BOTH_GAVE_UP
    "\222\353 \341\244\240\253\341\357...",  // S_BM_YOU_GAVE_UP
    "\204\340\343\243\240\357 \257\253\240\342\240 \341\244\240\253\240\341\354!",  // S_BM_THE_OTHER_BOARD_GAVE
    "\217\253\240\342\353 \340\240\341\341\250\255\345\340\256\255\250\247\250\340\256\242\240\253\250\341\354!",  // S_BM_THE_BOARDS_FELL_OUT
    "\215\250\347\354\357!",  // S_BM_IT_A_DRAW
    "\222\353 \257\256\241\245\244\250\253!",  // S_BM_YOU_WON
    "\222\353 \257\340\256\250\243\340\240\253...",  // S_BM_YOU_LOST
    "\221\244\240\342\354\341\357? \212\256\341\255\250\341\354 \344\253\240\243\240 \245\351\361 \340\240\247.",  // S_BM_GIVE_UP_TAP_THE
    "\223\244\240\253\256\341\354 \341\241\245\246\240\342\354!",  // S_BM_GOT_AWAY_SAFELY
    "\221\241\245\246\240\342\354 \255\245 \242\353\350\253\256!",  // S_BM_COULDN_T_GET_AWAY
    "\201\340\256\350\245\255 %s!",  // S_BM_THREW_A
    "\201\256\253 \257\340\256\253\245\342\245\253 \254\250\254\256!",  // S_BM_THE_BALL_MISSED
    "%s%s \257\256\251\254\240\255!",  // S_BM_WAS_CAUGHT
    "\217\256\251\254\240\255! \216\342\257\340\240\242\253\245\255 \242 \241\240\255\252",  // S_BM_CAUGHT_SENT_TO_THE
    "\216\350\250\241\252\240 \252\240\340\342\353! \216\255 \341\241\245\246\240\253",  // S_BM_CARD_ERROR_IT_GOT
    "\215\245\342 \254\245\341\342\240! \216\255 \341\241\245\246\240\253",  // S_BM_NO_ROOM_IT_GOT
    "\216\255 \242\353\340\242\240\253\341\357!",  // S_BM_IT_BROKE_FREE
    "\210\341\257\256\253\354\247\256\242\240\255 %s!",  // S_BM_USED_2
    "\204\340\343\243\240\357 \257\253\240\342\240 \257\256\342\245\340\357\255\240...",  // S_BM_LOST_THE_OTHER_BOARD
    "%s: %s \340\240\341\342\361\342!",  // S_BM_STAT_UP
    "%s: %s \257\240\244\240\245\342!",  // S_BM_STAT_DOWN
    "%s: %s!",  // S_BM_ABILITY
    "\221\256\253\255\346\245 \257\256\254\245\340\252\253\256.",  // S_BM_SUN_FADED
    "\204\256\246\244\354 \257\340\245\252\340\240\342\250\253\341\357.",  // S_BM_RAIN_STOPPED
    "\217\245\341\347\240\255\240\357 \241\343\340\357 \343\342\250\345\253\240.",  // S_BM_SAND_SUBSIDED
    "\203\340\240\244 \257\340\245\252\340\240\342\250\253\341\357.",  // S_BM_HAIL_STOPPED
    "\222\256\252 \343\350\361\253 \341 \257\256\253\357.",  // S_BM_ELEC_GONE
    "\222\340\240\242\240 \343\350\253\240 \341 \257\256\253\357.",  // S_BM_GRASS_GONE
    "\222\343\254\240\255 \343\350\361\253 \341 \257\256\253\357.",  // S_BM_MIST_GONE
    "\217\256\253\245 \242\245\340\255\343\253\256\341\354 \242 \255\256\340\254\343.",  // S_BM_PSY_GONE
    "\221\256\253\255\346\245 \257\240\253\250\342.",  // S_BM_SUN_GOES_ON
    "\204\256\246\244\354 \257\340\256\244\256\253\246\240\245\342\341\357.",  // S_BM_RAIN_GOES_ON
    "\217\245\341\347\240\255\240\357 \241\343\340\357 \241\343\350\343\245\342.",  // S_BM_SAND_GOES_ON
    "\203\340\240\244 \257\340\256\244\256\253\246\240\245\342\341\357.",  // S_BM_HAIL_GOES_ON
    "\215\245\342 \341\245\342\250",  // S_WIFI_NONE
    "\215\240\251\342\250 \341\245\342\250",  // S_WIFI_SCAN
    "\221\250\255\345\340. \242\340\245\254\357",  // S_WIFI_SYNC
    "\207\240\241\353\342\354",  // S_WIFI_FORGET
    "\217\256\244\252\253\356\347\245\255\250\245...",  // S_WIFI_CONNECTING
    "\217\256\250\341\252...",  // S_WIFI_SEARCHING
    "\202\340\245\254\357: %02u:%02u",  // S_WIFI_SYNCED
    "\215\245\242\245\340\255\353\251 \257\240\340\256\253\354?",  // S_WIFI_ERR_PASS
    "\221\245\342\354 \255\245 \255\240\251\244\245\255\240",  // S_WIFI_ERR_NET
    "\221\245\340\242\245\340 \242\340\245\254\245\255\250 \255\245 \256\342\242\245\342\250\253",  // S_WIFI_ERR_TIME
    "\227\240\341\256\242\256\251 \257\256\357\341",  // S_WIFI_TZ
    "\217\240\340\256\253\354",  // S_WIFI_PASSWORD
    "\221\245\342\250 \255\245 \255\240\251\244\245\255\353",  // S_WIFI_NOTHING
    "\205\351\361 \255\245 \341\250\255\345\340\256\255\250\247\250\340\256\242\240\255\256",  // S_WIFI_NEVER
    "\215\256\242\240\357 \242\245\340\341\250\357: v%s",  // S_ATU_NOVA
    "\216\241\255\256\242\253\245\255\250\245",  // S_ATU_TITULO
    "\204\256 %u.%u \214\201",  // S_ATU_TAMANHO
    "\215\245 \242\353\252\253\356\347\240\251 \257\253\240\342\343 \244\256 \252\256\255\346\240",  // S_ATU_AVISO
    "\201\240\342\240\340\245\357 \255\250\246\245 \257\256\253\256\242\250\255\353: \257\256\244\252\253\356\347\250 \252\240\241\245\253\354",  // S_ATU_BATERIA
    "\223\341\342\240\255\256\242\250\342\354",  // S_ATU_INSTALAR
    "\216\342\254\245\255\240",  // S_ATU_CANCELAR
    "\205\351\361 \340\240\247",  // S_ATU_DE_NOVO
    "\217\340\256\242\245\340\252\240...",  // S_ATU_CONFERINDO
    "\207\240\243\340\343\247\252\240 %u \250\247 %u",  // S_ATU_BAIXANDO
    "\207\240\242\245\340\350\245\255\250\245...",  // S_ATU_FINALIZANDO
    "\203\256\342\256\242\256! \217\245\340\245\247\240\257\343\341\252...",  // S_ATU_PRONTA
    "\235\342\256 \343\246\245 \255\256\242\245\251\350\240\357 \242\245\340\341\250\357",  // S_ATU_EM_DIA
    "\221\242\357\247\354 \256\241\256\340\242\240\253\240\341\354",  // S_ATU_ERRO_REDE
    "\224\240\251\253 \257\340\250\350\361\253 \257\256\242\340\245\246\244\361\255\255\353\254",  // S_ATU_ERRO_ARQ
    "SD-\252\240\340\342\240 \247\240\257\256\253\255\245\255\240",  // S_ATU_ERRO_ESPACO
    "\215\343\246\255\240 SD-\252\240\340\342\240",  // S_ATU_ERRO_SD
    "\215\245 \343\244\240\253\256\341\354 \247\240\257\250\341\240\342\354 \250\243\340\343",  // S_ATU_ERRO_FW
    "\221\253\250\350\252\256\254 \241\256\253\354\350\256\245: \250\341\257\256\253\354\247\343\251 zip \255\240 \217\212",  // S_ATU_GRANDE
    "\215\250\347\245\243\256 \255\245 \250\247\254\245\255\250\253\256\341\354. \217\256\257\340\256\241\343\251 \245\351\361 \340\240\247.",  // S_ATU_NADA_MUDOU
    "\210\351\343 \255\256\242\343\356 \242\245\340\341\250\356...",  // S_ATU_CHECANDO
    "\216\215\213\200\211\215",  // S_ON_ONLINE
    "\221\216\207\204\200\222\234",  // S_ON_CRIAR
    "\202\216\211\222\210",  // S_ON_ENTRAR
    "\202\233\211\222\210",  // S_ON_SAIR
    "\221\255\240\347\240\253\240 \255\240\341\342\340\256\251 Wi-Fi (\355\252\340\240\255 Wi-Fi)",  // S_ON_SEM_WIFI
    "\217\256\244\252\253\356\347\245\255\250\245 \252 Wi-Fi...",  // S_ON_WIFI
    "\217\256\244\252\253\356\347\245\255\250\245 \252 \341\245\340\242\245\340\343...",  // S_ON_SERVIDOR
    "\217\245\340\245\244\240\251 \355\342\256\342 \252\256\244 \244\340\343\243\343",  // S_ON_ESPERA
    "\202\242\245\244\250 \252\256\244 \252\256\254\255\240\342\353",  // S_ON_DIGITE
    "\215\245 \343\244\240\253\256\341\354 \257\256\244\252\253\356\347\250\342\354\341\357 \252 Wi-Fi",  // S_ON_ERRO_WIFI
    "\221\245\340\242\245\340 \255\245 \256\342\242\245\342\250\253",  // S_ON_ERRO_SERVIDOR
    "\222\240\252\256\251 \252\256\254\255\240\342\353 \255\245\342",  // S_ON_NAO_EXISTE
    "\235\342\240 \252\256\254\255\240\342\240 \343\246\245 \247\240\255\357\342\240",  // S_ON_OCUPADA
    "\204\340\343\243\240\357 \257\253\240\342\240 \242\353\350\253\240 \250\247 \252\256\254\255\240\342\353",  // S_ON_SAIU
    "\221\242\357\247\354 \256\241\256\340\242\240\253\240\341\354",  // S_ON_CAIU
    "\212\256\254\255\240\342\240 %s",  // S_ON_SALA
    "\221\222\205\220\205\222\234",  // S_ON_APAGAR
  },
  {  // LANG_ZH (繁體中文)
    "進化了！",  // S_EVOLVING
    "好好吃！",  // S_EATING
    "牠很喜歡！",  // S_LIKES
    "肚子餓了！",  // S_HUNGRY
    "該洗澡了！",  // S_NEEDS_BATH
    "好累喔...",  // S_EXHAUSTED
    "有點難過...",  // S_SAD
    "有點變胖了...",  // S_CHUBBY
    "是色違！！",  // S_IS_SHINY
    "心情很好！",  // S_HAPPY
    "謝謝你！再見了",  // S_FAREWELL
    "牠跑掉了...",  // S_RUNAWAY
    "掰掰！揮手道別...",  // S_GOODBYE
    "蛋",  // S_EGG_HDR
    "傳說的蛋！？",  // S_EGG_LEGEND
    "稀有的蛋！",  // S_EGG_RARE
    "輕觸這顆蛋...",  // S_EGG_TOUCH
    "蛋動了一下！",  // S_EGG_MOVES
    "就快孵化了！",  // S_EGG_ALMOST
    "圖鑑 %u/%u",  // S_POKEDEX_FMT
    "%s%s Lv.%u",  // S_NAME_FMT
    "要放生 %s 嗎？",  // S_RELEASE_FMT
    "是",  // S_YES
    "否",  // S_NO
    "要訓練哪項？",  // S_GYM_PICK
    "新紀錄！",  // S_NEW_RECORD
    "最高：%u",  // S_RECORD_FMT
    "攻擊牠的弱點！",  // S_GYM_HINT
    "分數：%u",  // S_SCORE_FMT
    "效果絕佳！",  // S_GYM_SUPER
    "命中了",  // S_GYM_OK
    "毫髮無傷",  // S_GYM_BAD
    "EV %u/%u",  // S_GYM_BUDGET_FMT
    "%s +%u",  // S_GYM_GAIN_FMT
    "已達上限",  // S_GYM_FULL
    "太累了",  // S_GYM_TIRED
    "時間設定",  // S_SET_TIME
    "時",  // S_HOUR
    "分",  // S_MIN
    "向上滑動：取消",  // S_CLOCK_CANCEL
    "語言",  // S_LANG_LABEL
    "獲得獎章！",  // S_MEDAL_BANNER
    "太棒了！",  // S_GREAT
    "連續 %u 天！",  // S_STREAK_DAYS_FMT
    "連續 %u 天  最高 %u",  // S_STREAK_FMT
    "親密度",  // S_VIN
    "樹果 ???",  // S_BERRY_UNK
    "紅色樹果",  // S_BERRY_RED
    "藍色樹果",  // S_BERRY_BLUE
    "綠色樹果",  // S_BERRY_GREEN
    "%s   %lu天",  // S_INFO_FMT
    "點擊名字可改名",  // S_RENAME_HINT
    "不聽指令",  // S_DISOBEY_LBL
    "對戰",  // S_BATTLE
    "攻擊",  // S_STAT_ATK
    "防禦",  // S_STAT_DEF
    "特攻",  // S_STAT_SPA
    "特防",  // S_STAT_SPD
    "速度",  // S_STAT_SPE
    "體重",  // S_STAT_WGT
    "前往道館訓練",  // S_TRAIN_BTN
    "獎章 %d/%d",  // S_MEDALS_FMT
    "點擊：返回",  // S_BACK
    "名字：",  // S_NAME
    "點擊畫面返回",  // S_DETAIL_BACK
    "飽食",  // S_BAR_FOOD
    "心情",  // S_BAR_JOY
    "體力",  // S_BAR_ENE
    "清潔",  // S_BAR_HYG
    "最高 %u",  // S_REC_FMT
    "成長進度",  // S_PROGRESS
    "Lv.%u",  // S_LVL_FMT
    "再 %u 分升 Lv.%u",  // S_NEXT_LVL_FMT
    "進化",  // S_EVO_LABEL
    "最終形態",  // S_FINAL_FORM
    "可以進化了！",  // S_EVO_READY
    "全狀態皆需達40才能進化",  // S_EVO_BLOCKED
    "再升 %u 級進化",  // S_EVO_IN_FMT
    "照顧失誤：%u",  // S_MISTAKES_FMT
    "音效 開",  // S_SND_ON
    "音效 關",  // S_SND_OFF
    "道館",  // S_GYMS
    "%u/%u 勝",  // S_GYM_WINS_FMT
    "挑戰",  // S_GYM_GO
    "還沒準備好",  // S_GYM_NOT_YET
    "%s 冠軍！",  // S_GYM_CHAMP
    "訓練家卡片",  // S_CARD
    "勝場",  // S_CARD_WINS
    "捕獲",  // S_CARD_CAUGHT
    "徽章",  // S_CARD_BADGES
    "珍藏版",  // S_INTRO_SUB
    "改編自 TamaPoke 原作",  // S_INTRO_BASED
    "點擊畫面繼續",  // S_INTRO_TAP
    "你好！我是大木博士。",  // S_OAK_1
    "這個世界住著一種叫做寶可夢的神奇生物。",  // S_OAK_2
    "其中一隻會和你一起生活。記得餵食、陪牠玩、讓牠睡覺。",  // S_OAK_3
    "好好照顧牠，牠會為你而戰；若疏於照顧，牠就不聽話了。",  // S_OAK_4
    "你是男生還是女生呢？",  // S_ASK_GENDER
    "男生",  // S_BOY
    "女生",  // S_GIRL
    "全部重置",  // S_RESET
    "確定要清除存檔嗎？",  // S_RESET_ASK1
    "真的確定？清除後無法復原。",  // S_RESET_ASK2
    "進化！",  // S_EVO_TAP
    "%s 似乎有話想說...",  // S_FAREWELL_BTN
    "%s 感到被冷落了...",  // S_RUNAWAY_BTN
    "要進化嗎？",  // S_EVO_Q
    "保持原樣",  // S_EVO_KEEP
    "要道別嗎？",  // S_FAR_Q
    "揮手道別",  // S_FAR_GO
    "繼續相伴",  // S_FAR_STAY
    "選擇你的初始夥伴",  // S_CHOOSE_STARTER
    "找不到圖檔",  // S_NO_SPRITES
    "請將圖檔放進 SD 卡",  // S_LOAD_SPRITES
    "博士問答！",  // S_QUIZ_TITLE
    "%s 是什麼屬性？",  // S_QUIZ_Q_TYPE
    "%s 會進化成誰？",  // S_QUIZ_Q_EVO
    "招式「%s」是什麼屬性？",  // S_QUIZ_Q_MOVE
    "哪一隻比較重？",  // S_QUIZ_Q_HEAVY
    "%s 能學會哪個招式？",  // S_QUIZ_Q_LEARN
    "答對了！",  // S_QUIZ_RIGHT
    "答錯了",  // S_QUIZ_WRONG
    "%u / %u",  // S_QUIZ_SCORE_FMT
    "獎勵：%s",  // S_PRIZE_FMT
    "下次再接再厲！",  // S_QUIZ_NOPRIZE
    "上限 Lv.%u",  // S_CAP_LV_FMT
    "上限 %u",  // S_CAP_FMT
    "再 %lu 經驗升 Lv.%u",  // S_EXP_NEXT_FMT
    "招式",  // S_CARD_MOVES
    "包包",  // S_CARD_BAG
    "同行",  // S_CARD_TEAM
    "盒子",  // S_CARD_BANK
    "存檔失敗！",  // S_SAVE_FAIL
    "獎章",  // S_MAP_MEDALS
    "交換",  // S_TROCA
    "主機",  // S_TR_PLACA
    "無線通訊未啟動",  // S_TR_SEMRADIO
    "關閉",  // S_TR_FECHAR
    "正在搜尋附近主機...",  // S_TR_PROCURA
    "沒有可交換的寶可夢（主夥伴不可送出）",  // S_TR_NINGUEM
    "等待中...",  // S_TR_ESPERA
    "取消",  // S_TR_CANCELAR
    "想和你交換",  // S_TR_QUER
    "你送出",  // S_TR_DA
    "你獲得",  // S_TR_RECEBE
    "將會進化為",  // S_TR_EVOLUI
    "已送進盒子（超過等級上限）",  // S_TR_BANCO
    "選擇中...",  // S_TR_ESCOLHENDO
    "對方已確認：輪到你了",  // S_TR_CONFIRMOU
    "交換中...請勿關機",  // S_TR_TROCANDO
    "請讓兩台主機保持靠近",  // S_TR_PERTO
    "到達了！",  // S_TR_CHEGOU
    "對方取消了交換",  // S_TR_DESISTIU
    "你已取消",  // S_TR_DESISTI
    "SD 卡寫入失敗：未變更",  // S_TR_SD
    "對方主機已斷線",  // S_TR_SUMIU
    "選擇",  // S_TR_ESCOLHER
    "返回",  // S_TR_VOLTAR
    "點擊選擇其他隻",  // S_TR_OUTRO
    "等待對方確認...",  // S_TR_ESPERA2
    "%s 正在進化！",  // S_TR_EVOLUINDO
    "使用",  // S_BAG_USAR
    "攜帶",  // S_BAG_DAR
    "要讓誰攜帶 %s？",  // S_BAG_DARA
    "對戰",  // S_DU_BATALHAR
    "要做什麼？",  // S_DU_OQUE
    "規則",  // S_DU_FORMATO
    "包包道具",  // S_DU_ITENS
    "禁用",  // S_DU_NENHUM
    "自由",  // S_DU_LIVRE
    "最多3個",  // S_DU_ATE3
    "全體 Lv.50；不會影響存檔",  // S_DU_NIVEL
    "邀請",  // S_DU_CONVIDAR
    "想和你對戰",  // S_DU_QUER
    "請選擇 %u 隻",  // S_DU_ESCOLHA
    "隊伍至少需要 %u 隻",  // S_DU_FALTA
    "準備完成",  // S_DU_PRONTO
    "等待對方選擇隊伍...",  // S_DU_ESPERA
    "連線",  // S_CONECTAR
    "你贏了！",  // S_DU_VENCEU
    "你輸了",  // S_DU_PERDEU
    "平手",  // S_DU_EMPATE
    "雙方主機失去同步",  // S_DU_DESSINC
    "你已投降",  // S_DU_DESISTI
    "%u勝 %u敗 %u平",  // S_DU_PLACAR
    "要放牠離開嗎？",  // S_RUN_Q
    "放牠離開",  // S_RUN_GO
    "好好照顧牠",  // S_RUN_STAY
    "我是誰？",  // S_QUIZ_Q_WHO
    "獲得新徽章！",  // S_BADGE_NEW
    "獲得 Z 純晶！",  // S_BADGE_ZCRYSTAL
    "來自 %s",  // S_BADGE_FROM
    "招式學習器：%s",  // S_BADGE_TM
    "搜尋",  // S_DEX_CACAR
    "停止",  // S_DEX_PARAR
    "搜尋中！",  // S_DEX_CACANDO
    "這裡的草叢不會出現",  // S_DEX_NAO_SAI
    "要關機嗎？",  // S_APA_Q
    "暫停關機",  // S_APA_PAUSA
    "時間暫停，下次原樣回來",  // S_APA_PAUSA_SUB
    "直接關機",  // S_APA_DESL
    "關機後時間仍會繼續流逝",  // S_APA_DESL_SUB
    "點擊其他位置返回",  // S_APA_PIE
    "已暫停",  // S_APA_PAUSADO
    "再見",  // S_APA_TCHAU
    "牠會在這裡乖乖等你",  // S_APA_ESPERA
    "全員恢復活力！",  // S_CURADOS
    "已治療 %u 隻",  // S_CURADOS_FMT
    "再次挑戰",  // S_REVANCHA
    "%s  -  全體 Lv.%u",  // S_REV_SUB_FMT
    "擊敗 %s 冠軍",  // S_MAPA_VENCE_FMT
    "點擊地圖前往地區",  // S_MAPA_VIAJAR
    "點擊外側：返回",  // S_FORA_VOLTAR
    "特性",  // S_HABILIDADE
    "點擊：關閉",  // S_TOQUE_FECHAR
    "前往 %s",  // S_IR_PARA_FMT
    "已獲得的徽章會保留",  // S_INSIG_FICAM
    "進化之石",  // S_UMA_PEDRA
    "需要 %s",  // S_PRECISA_FMT
    "點擊招式查看效果",  // S_TOQUE_GOLPE
    "排序：預設",  // S_ORD_BOLSA
    "排序：名稱",  // S_ORD_AZ
    "排序：屬性",  // S_ORD_TIPO
    "- 空的 -",  // S_VAZIO
    "已攜帶",  // S_EQUIPADO
    "取下",  // S_TIRAR
    "攜帶",  // S_SEGURAR
    "o = 培育中   點擊 = 招式",  // S_EQUIPE_DICA
    "蛋：%s",  // S_OVO_FMT
    "瀕死",  // S_DESMAIOU
    "出戰中",  // S_EM_CAMPO
    "勝利！",  // S_VITORIA
    "其他夥伴 +%lu EXP",  // S_OUTROS_EXP_FMT
    "獲得 ",  // S_GANHOU
    "要對誰使用 %s？",  // S_EM_QUEM_FMT
    "下一個派誰上場？",  // S_QUEM_PROXIMO
    "點擊外側：返回包包",  // S_FORA_BOLSA
    "必須派出一名夥伴",  // S_MANDE_ALGUEM
    "剩餘 %u / 3",  // S_RESTAM_FMT
    "自由對戰 - 不影響存檔",  // S_LIVRE_SAVE
    "精靈球",  // S_BOLAS
    "回復",  // S_CURA
    "- 這裡什麼都沒有 -",  // S_NADA_AQUI
    "冒險",  // S_AVENTURA
    "已出發 %s",  // S_AV_FORA_FMT
    "時間太短：尚無收穫",  // S_AV_CURTO
    "+%lu EXP  等級提升！",  // S_AV_SUBIU_FMT
    "點擊：下一頁 (%u/%u)",  // S_AV_PROX_FMT
    "野生的 %s 出現了！",  // S_AV_SELVAGEM_FMT
    "%s 加入了冒險！",  // S_AV_ENTROU_FMT
    "撿到了 %s！",  // S_AV_ACHOU_FMT
    "結束",  // S_AV_TERMINAR
    "攜帶",  // S_BOLSO_0
    "戰鬥",  // S_BOLSO_1
    "球類",  // S_BOLSO_2
    "進化石",  // S_BOLSO_3
    "重要",  // S_BOLSO_4
    "找不到功能？往下滑打開設定，掃描 QR 碼即可看說明書。",  // S_OAK_5
    "說明書",  // S_MANUAL
    "用手機相機掃描",  // S_QR_DICA
    "%s 派出了 %s！",  // S_BM_SENDS
    "野生的 %s 跳出來了！",  // S_BM_WILD_APPEARED
    "體力恢復了！",  // S_BM_IT_REGAINED_HEALTH
    "去吧，%s！",  // S_BM_GO
    "去吧，%s！（%s）",  // S_BM_GO_2
    "獲得了 %s！",  // S_BM_GOT
    "%s 收到了回復體力的禮物！",  // S_BM_GOT_A_HEALTHY_GIFT
    "%s 的麻痺治癒了！",  // S_BM_WAS_CURED_OF_PARALYSIS
    "變得認真起來了！",  // S_BM_IT_GOT_SERIOUS
    "搶走了對方的能力提升！",  // S_BM_STOLE_THE_BOOSTS
    "自身的屬性燃燒殆盡了！",  // S_BM_IT_BURNED_OUT_ITS
    "%s 被灼熱的鳥嘴燙傷了！",  // S_BM_WAS_BURNED_BY_THE
    "%s 釋放了力量！",  // S_BM_UNLEASHED_ITS_ENERGY
    "%s 的替身消失了！",  // S_BM_SUBSTITUTE_FADED
    "替身承受了傷害！",  // S_BM_THE_SUBSTITUTE_TOOK_DAMAGE
    "對 %s 似乎沒有效果...",  // S_BM_IT_DOESN_T_AFFECT
    "效果絕佳！",  // S_BM_IT_SUPER_EFFECTIVE
    "效果不太好...",  // S_BM_IT_NOT_VERY_EFFECTIVE
    "擊中要害！",  // S_BM_A_CRITICAL_HIT
    "小判散落一地！",  // S_BM_COINS_SCATTERED_EVERYWHERE
    "連續擊中 %u 次！",  // S_BM_HIT_TIMES
    "%s 燒傷了！",  // S_BM_WAS_BURNED
    "%s 中毒了！",  // S_BM_WAS_POISONED
    "%s 麻痺了！",  // S_BM_IS_PARALYZED
    "%s 睡著了！",  // S_BM_FELL_ASLEEP
    "%s 凍住了！",  // S_BM_WAS_FROZEN
    "攻擊",  // S_BM_ATTACK
    "防禦",  // S_BM_DEFENSE
    "特攻",  // S_BM_SP_ATK
    "特防",  // S_BM_SP_DEF
    "速度",  // S_BM_SPEED
    "命中率",  // S_BM_ACCURACY
    "閃避率",  // S_BM_EVASION
    "%s 正在呼呼大睡！",  // S_BM_IS_FAST_ASLEEP
    "%s 凍得無法動彈！",  // S_BM_IS_FROZEN_SOLID
    "%s 無法動彈！",  // S_BM_CAN_T_MOVE
    "%s 畏縮了，無法使出招式！",  // S_BM_FLINCHED
    "%s 混亂了！",  // S_BM_IS_CONFUSED
    "%s 因為反作用力無法動彈！",  // S_BM_MUST_RECHARGE
    "%s 不聽從指令！",  // S_BM_WON_T_LISTEN
    "%s 正在偷懶！",  // S_BM_IS_LOAFING_AROUND
    "%s 著迷了！",  // S_BM_IS_IN_LOVE
    "%s 裝作沒聽見...",  // S_BM_IGNORES_YOU
    "%s 擅自使出了 %s！",  // S_BM_DID_INSTEAD
    "%s 使出了 %s！",  // S_BM_USED
    "%s 高高飛上了天空！",  // S_BM_FLEW_UP_HIGH
    "%s 高高跳了起來！",  // S_BM_SPRANG_UP
    "%s 鑽進了地底！",  // S_BM_BURROWED_ITS_WAY_UNDER
    "%s 潛入了水中！",  // S_BM_HID_UNDERWATER
    "%s 瞬間消失了身影！",  // S_BM_VANISHED_INSTANTLY
    "%s 吸收了陽光！",  // S_BM_TOOK_IN_SUNLIGHT
    "%s 捲起了旋風！",  // S_BM_WHIPPED_UP_A_WHIRLWIND
    "%s 被強烈光芒包圍了！",  // S_BM_BECAME_CLOAKED_IN_A
    "%s 縮進了脖子！",  // S_BM_TUCKED_IN_ITS_HEAD
    "%s 溢滿了宇宙之力！",  // S_BM_IS_OVERFLOWING_WITH_SPACE
    "%s 正在蓄積力量！",  // S_BM_IS_ABSORBING_POWER
    "%s 吸收了電力！",  // S_BM_ABSORBED_ELECTRICITY
    "%s 預知了未來的攻擊！",  // S_BM_FORESAW_AN_ATTACK
    "%s 許下了毀滅之願！",  // S_BM_CHOSE_DOOM_DESIRE_AS
    "%s 攻擊了自己！",  // S_BM_HURT_ITSELF
    "%s 受到挑釁，無法使出這個招式！",  // S_BM_CAN_T_USE_IT
    "%s 被封鎖了回復效果！",  // S_BM_IS_PREVENTED_FROM_HEALING
    "%s 變身成了 %s！",  // S_BM_TRANSFORMED_INTO
    "%s 超級進化了！",  // S_BM_MEGA_EVOLVED
    "對手的 %s 超級進化了！",  // S_BM_FOE_MEGA_EVOLVED
    "震級 %u！",  // S_BM_MAGNITUDE
    "%s 正在充電！",  // S_BM_IS_CHARGING_UP
    "%s 正在忍耐蓄力！",  // S_BM_IS_STORING_ENERGY
    "%s 守住了自己！",  // S_BM_PROTECTED_ITSELF
    "%s 的招式被定身法封鎖了！",  // S_BM_MOVE_IS_DISABLED
    "但是什麼也沒發生！",  // S_BM_BUT_NOTHING_HAPPENED
    "但是失敗了！",  // S_BM_BUT_IT_FAILED
    "%s 的攻擊沒有命中！",  // S_BM_MISSED
    "陽光變得強烈了！",  // S_BM_THE_SUNLIGHT_TURNED_HARSH
    "開始下雨了！",  // S_BM_IT_STARTED_TO_RAIN
    "颳起沙暴了！",  // S_BM_A_SANDSTORM_KICKED_UP
    "開始下冰雹了！",  // S_BM_IT_STARTED_TO_HAIL
    "腳下布滿了電流！",  // S_BM_ELECTRICITY_RAN_ON_THE
    "腳下長出了青草！",  // S_BM_GRASS_GREW_ON_THE
    "腳下瀰漫著薄霧！",  // S_BM_MIST_SWIRLED_ON_THE
    "腳下變得奇妙起來！",  // S_BM_THE_GROUND_GOT_WEIRD
    "%s 恢復了體力！",  // S_BM_REGAINED_HEALTH
    "%s 吸取了體力！",  // S_BM_DRAINED_HEALTH
    "展開了減半反射！",  // S_BM_REFLECT_WENT_UP
    "展開了光牆！",  // S_BM_LIGHT_SCREEN_WENT_UP
    "%s 被神秘守護包圍了！",  // S_BM_IS_COVERED
    "%s 做好了防禦架勢！",  // S_BM_BRACED_ITSELF
    "%s 做好了挺住的架勢！",  // S_BM_DUG_IN
    "全部的能力變化復原了！",  // S_BM_ALL_STATS_WENT_BACK
    "%s 的能力變化復原了！",  // S_BM_STATS_RESET
    "%s 複製了能力變化！",  // S_BM_COPIED_THE_STATS
    "%s 鬥志滿滿！",  // S_BM_IS_FIRED_UP
    "%s 集中了精神！",  // S_BM_IS_FOCUSED
    "%s 鎖定了目標！",  // S_BM_TOOK_AIM
    "%s 被寄生了種子！",  // S_BM_WAS_SEEDED
    "%s 對 %s 施加了詛咒！",  // S_BM_CURSED
    "%s 的異常狀態淨化了！",  // S_BM_WAS_PURIFIED
    "%s 的身體變輕盈了！",  // S_BM_BECAME_NIMBLE
    "場地被打掃乾淨了！",  // S_BM_THE_FIELD_WAS_TIDIED
    "%s 降落地面歇息了！",  // S_BM_LANDED_TO_REST
    "場地恢復清爽了！",  // S_BM_THE_FIELD_WAS_CLEARED
    "%s 擺脫了異常狀態！",  // S_BM_SHOOK_IT_OFF
    "%s 找回了樹果！",  // S_BM_GOT_ITS_BERRY_BACK
    "%s 的真面目被看穿了！",  // S_BM_WAS_IDENTIFIED
    "%s 陷入了鹽醃狀態！",  // S_BM_IS_BEING_SALTED
    "%s 披上了水流面紗！",  // S_BM_MADE_A_VEIL
    "%s 的招式被封鎖了！",  // S_BM_WAS_DISABLED
    "%s 受到了再來一次！",  // S_BM_GOT_AN_ENCORE
    "%s 減少了 PP！",  // S_BM_LOST_SOME_PP
    "%s 準備拉對手同歸於盡！",  // S_BM_IS_TAKING_YOU_DOWN
    "%s 產生了怨念！",  // S_BM_BEARS_A_GRUDGE
    "%s 寫生了 %s 的招式！",  // S_BM_SKETCHED_MOVE
    "%s 陷入了挑釁！",  // S_BM_FELL_FOR_THE_TAUNT
    "%s 受到了無理取鬧！",  // S_BM_WAS_TORMENTED
    "%s 封印了對手的招式！",  // S_BM_SEALED_ITS_MOVES
    "%s 無法逃走了！",  // S_BM_CAN_T_ESCAPE
    "%s 被吹飛了！",  // S_BM_WAS_BLOWN_AWAY
    "%s 被拖上場了！",  // S_BM_WAS_DRAGGED_OUT
    "%s 被白霧籠罩了！",  // S_BM_IS_SHROUDED_IN_MIST
    "響起了清脆的鈴聲！",  // S_BM_A_BELL_CHIMED
    "%s 的特性失效了！",  // S_BM_ABILITY_WAS_SUPPRESSED
    "%s 獲得了新的特性！",  // S_BM_GOT_A_NEW_ABILITY
    "%s 接棒了！",  // S_BM_PASSED_IT_ON
    "颳起了順風！",  // S_BM_A_TAILWIND_BLEW
    "時空扭曲了！",  // S_BM_THE_DIMENSIONS_WERE_TWISTED
    "扭曲的時空恢復正常了！",  // S_BM_THE_TWISTED_DIMENSIONS_RETURNED
    "%s 產生了睡意！",  // S_BM_GREW_DROWSY
    "%s 再也無法逃走了！",  // S_BM_CAN_NO_LONGER_ESCAPE
    "%s 放出了替身！",  // S_BM_PUT_IN_A_SUBSTITUTE
    "%s 許下了願望！",  // S_BM_MADE_A_WISH
    "聽到歌聲的寶可夢3回合後將會瀕死！",  // S_BM_ALL_WHO_HEARD_THE
    "%s 無法使用道具了！",  // S_BM_CAN_T_USE_ITEMS
    "%s 被封鎖了回復！",  // S_BM_WAS_PREVENTED_FROM_HEALING
    "火屬性的威力減弱了！",  // S_BM_FIRE_POWER_WEAKENED
    "電屬性的威力減弱了！",  // S_BM_ELECTRICITY_WEAKENED
    "尖銳的岩石浮在 %s 周圍！",  // S_BM_ROCKS_FLOAT_AROUND
    "%s 腳下撒滿了撒菱！",  // S_BM_SPIKES_LITTER_SIDE
    "場地上撒下了毒菱！",  // S_BM_TOXIC_SPIKES_WERE_LAID
    "場地上布下了黏黏網！",  // S_BM_A_STICKY_WEB_WAS
    "%s 變成了水屬性！",  // S_BM_BECAME_WATER_TYPE
    "%s 現在無法入睡了！",  // S_BM_CAN_T_SLEEP_NOW
    "不會再被擊中要害了！",  // S_BM_NO_MORE_CRITICAL_HITS
    "%s 著迷了！",  // S_BM_FELL_IN_LOVE
    "%s 靠電磁力浮起來了！",  // S_BM_IS_FLOATING
    "%s 準備發動先制攻擊！",  // S_BM_IS_BRACED_FOR_SPEED
    "%s 交換了道具！",  // S_BM_SWITCHED_ITEMS
    "%s 奪走了 %s！",  // S_BM_STOLE
    "%s 失去了 %s！",  // S_BM_LOST
    "%s 衝過頭撞到了地面！",  // S_BM_KEPT_GOING_AND_CRASHED
    "%s 受到了反作用力傷害！",  // S_BM_TOOK_RECOIL
    "%s 陷入混亂了！",  // S_BM_BECAME_CONFUSED
    "%s 的再來一次結束了！",  // S_BM_ENCORE_ENDED
    "%s 的願望成真了！",  // S_BM_WISH_CAME_TRUE
    "%s 的滅亡倒數變成 %u！",  // S_BM_PERISH_COUNT_FELL_TO
    "%s 受到了預知未來的攻擊！",  // S_BM_TOOK_THE_FUTURE_SIGHT
    "綁緊",  // S_BM_THE_HOLD
    "詛咒",  // S_BM_THE_CURSE
    "燒傷",  // S_BM_ITS_BURN
    "中毒",  // S_BM_POISON
    "寄生種子",  // S_BM_THE_SEED
    "沙暴",  // S_BM_THE_SANDSTORM
    "冰雹",  // S_BM_THE_HAIL
    "天氣",  // S_BM_THE_WEATHER
    "%s 受到了%s的傷害！",  // S_BM_IS_HURT_BY
    "%s 靠 %s 回復了 HP！",  // S_BM_RESTORED_HP
    "%s 回復了 HP！",  // S_BM_RESTORED_HP_2
    "%s 倒下了！",  // S_BM_FAINTED
    "%s 無法逃走！",  // S_BM_CAN_T_GET_AWAY
    "等待對方主機...",  // S_BM_WAITING_FOR_THE_OTHER
    "對手派出了 %s！",  // S_BM_FOE_SENDS
    "使用了 %s（目標：%s）！",  // S_BM_USED_ON
    "對手使用了 %s（目標：%s）！",  // S_BM_FOE_USED_ON
    "雙方都投降了！",  // S_BM_BOTH_GAVE_UP
    "你投降了...",  // S_BM_YOU_GAVE_UP
    "對方主機投降了！",  // S_BM_THE_OTHER_BOARD_GAVE
    "雙方主機失去同步！",  // S_BM_THE_BOARDS_FELL_OUT
    "這場對戰平手！",  // S_BM_IT_A_DRAW
    "你贏得了對戰！",  // S_BM_YOU_WON
    "你輸掉了對戰...",  // S_BM_YOU_LOST
    "確定投降？再點一次旗幟。",  // S_BM_GIVE_UP_TAP_THE
    "順利逃跑了！",  // S_BM_GOT_AWAY_SAFELY
    "無法逃跑！",  // S_BM_COULDN_T_GET_AWAY
    "丟出了 %s！",  // S_BM_THREW_A
    "精靈球沒有命中！",  // S_BM_THE_BALL_MISSED
    "成功收服了 %s%s！",  // S_BM_WAS_CAUGHT
    "收服成功！已送入盒子",  // S_BM_CAUGHT_SENT_TO_THE
    "記憶卡錯誤！被牠逃掉了",  // S_BM_CARD_ERROR_IT_GOT
    "盒子滿了！被牠逃掉了",  // S_BM_NO_ROOM_IT_GOT
    "牠從球裡掙脫出來了！",  // S_BM_IT_BROKE_FREE
    "使用了 %s！",  // S_BM_USED_2
    "與對方主機連線中斷...",  // S_BM_LOST_THE_OTHER_BOARD
    "%s 的 %s 提升了！",  // S_BM_STAT_UP
    "%s 的 %s 降低了！",  // S_BM_STAT_DOWN
    "%s 的特性「%s」！",  // S_BM_ABILITY
    "陽光恢復正常了。",  // S_BM_SUN_FADED
    "雨停了。",  // S_BM_RAIN_STOPPED
    "沙暴平息了。",  // S_BM_SAND_SUBSIDED
    "冰雹停了。",  // S_BM_HAIL_STOPPED
    "腳下的電流消失了。",  // S_BM_ELEC_GONE
    "腳下的青草消失了。",  // S_BM_GRASS_GONE
    "腳下的薄霧散去了。",  // S_BM_MIST_GONE
    "場地恢復原狀了。",  // S_BM_PSY_GONE
    "陽光依然強烈。",  // S_BM_SUN_GOES_ON
    "雨還在下著。",  // S_BM_RAIN_GOES_ON
    "沙暴仍在肆虐。",  // S_BM_SAND_GOES_ON
    "冰雹還在下著。",  // S_BM_HAIL_GOES_ON
    "未連線網路",  // S_WIFI_NONE
    "搜尋 Wi-Fi",  // S_WIFI_SCAN
    "網路對時",  // S_WIFI_SYNC
    "忘記網路",  // S_WIFI_FORGET
    "連線中...",  // S_WIFI_CONNECTING
    "搜尋中...",  // S_WIFI_SEARCHING
    "已對時：%02u:%02u",  // S_WIFI_SYNCED
    "密碼錯誤？",  // S_WIFI_ERR_PASS
    "找不到網路",  // S_WIFI_ERR_NET
    "對時伺服器無回應",  // S_WIFI_ERR_TIME
    "時區",  // S_WIFI_TZ
    "密碼",  // S_WIFI_PASSWORD
    "找不到任何網路",  // S_WIFI_NOTHING
    "尚未對時",  // S_WIFI_NEVER
    "發現新版本：v%s",  // S_ATU_NOVA
    "系統更新",  // S_ATU_TITULO
    "最大 %u.%u MB",  // S_ATU_TAMANHO
    "完成前請勿關閉電源",  // S_ATU_AVISO
    "電量低於一半：請接上充電線",  // S_ATU_BATERIA
    "開始安裝",  // S_ATU_INSTALAR
    "取消",  // S_ATU_CANCELAR
    "重試",  // S_ATU_DE_NOVO
    "檢查中...",  // S_ATU_CONFERINDO
    "下載中 %u / %u",  // S_ATU_BAIXANDO
    "收尾處理中...",  // S_ATU_FINALIZANDO
    "完成！重新啟動中...",  // S_ATU_PRONTA
    "已是最新版本",  // S_ATU_EM_DIA
    "網路連線中斷",  // S_ATU_ERRO_REDE
    "下載檔案損毀",  // S_ATU_ERRO_ARQ
    "SD 卡空間不足",  // S_ATU_ERRO_ESPACO
    "需要插入 SD 卡",  // S_ATU_ERRO_SD
    "無法寫入韌體",  // S_ATU_ERRO_FW
    "檔案過大：請用電腦更新",  // S_ATU_GRANDE
    "沒有任何變更，請再試一次。",  // S_ATU_NADA_MUDOU
    "正在檢查新版本...",  // S_ATU_CHECANDO
    "線上連線",  // S_ON_ONLINE
    "建立房間",  // S_ON_CRIAR
    "加入房間",  // S_ON_ENTRAR
    "離開房間",  // S_ON_SAIR
    "請先到 Wi-Fi 頁面設定網路",  // S_ON_SEM_WIFI
    "正在連線 Wi-Fi...",  // S_ON_WIFI
    "正在連線伺服器...",  // S_ON_SERVIDOR
    "把這個代碼交給朋友",  // S_ON_ESPERA
    "請輸入房間代碼",  // S_ON_DIGITE
    "無法連線到 Wi-Fi",  // S_ON_ERRO_WIFI
    "伺服器沒有回應",  // S_ON_ERRO_SERVIDOR
    "找不到這個房間",  // S_ON_NAO_EXISTE
    "這個房間已滿",  // S_ON_OCUPADA
    "對方主機已離開房間",  // S_ON_SAIU
    "網路連線中斷",  // S_ON_CAIU
    "房間 %s",  // S_ON_SALA
    "刪除",  // S_ON_APAGAR
  },
};

// Nombres de medalla en sus tres longitudes [idioma][medalla].
static const char *const MED_NAME[LANG_COUNT][MED_TRANSLATED] = {
  { "Nv.10", "Nv.25", "Nv.50", "BAYA", "RACHA 7", "VINCULO", "FORMA TOPE", "EN FORMA" },
  { "Lv.10", "Lv.25", "Lv.50", "BERRY", "7 STREAK", "BOND", "TOP FORM", "IN SHAPE" },
  { "Niv.10", "Niv.25", "Niv.50", "BAIE", "SERIE 7", "LIEN", "FORME MAX", "EN FORME" },
  { "Lv.10", "Lv.25", "Lv.50", "BEERE", "7 SERIE", "BINDUNG", "ENDFORM", "FIT" },
  { "Lv.10", "Lv.25", "Lv.50", "BACCA", "SERIE 7", "LEGAME", "FORMA MAX", "IN FORMA" },
  { "Nv.10", "Nv.25", "Nv.50", "BAGA", "SEQ 7", "LA\200O", "FORMA MAX", "EM FORMA" },
  { "Lv.10", "Lv.25", "Lv.50", "きのみ", "7にち", "なかよし", "さいしゅう", "げんき" },
  { "Lv.10", "Lv.25", "Lv.50", "열매", "연속 7일", "유대", "최고 컨디션", "건강함" },
  { "\223\340.10", "\223\340.25", "\223\340.50", "\237\203\216\204\200", "\221\205\220\210\237 7", "\204\220\223\206\201\200", "\224\210\215\200\213", "\202 \224\216\220\214\205" },  // RU
  { "Lv.10", "Lv.25", "Lv.50", "樹果", "連續7天", "親密度", "最終進化", "精力充沛" },  // ZH
};
static const char *const MED_LBL[LANG_COUNT][MED_TRANSLATED] = {
  { "Nv10", "Nv25", "Nv50", "BAYA", "7DIAS", "VINC", "TOPE", "SANO" },
  { "Lv10", "Lv25", "Lv50", "BERRY", "7DAYS", "BOND", "TOP", "FIT" },
  { "Niv10", "Niv25", "Niv50", "BAIE", "7JRS", "LIEN", "MAX", "FORME" },
  { "Lv10", "Lv25", "Lv50", "BEERE", "7TAGE", "BND", "END", "FIT" },
  { "Lv10", "Lv25", "Lv50", "BACCA", "7GG", "LEG", "MAX", "FIT" },
  { "Nv10", "Nv25", "Nv50", "BAGA", "7DIAS", "LA\200O", "MAX", "BOA" },
  { "Lv10", "Lv25", "Lv50", "きのみ", "7にち", "なかよし", "しんか", "げんき" },
  { "Lv10", "Lv25", "Lv50", "열매", "7일", "유대", "최고", "건강" },
  { "\223\34010", "\223\34025", "\223\34050", "\237\203\216\204\200", "7\204\215\205\211", "\204\220\223\206", "\224\210\215\200\213", "\224\216\220\214\200" },  // RU
  { "Lv10", "Lv25", "Lv50", "樹果", "7天", "親密", "最終", "健康" },  // ZH
};
static const char *const MED_DSC[LANG_COUNT][MED_TRANSLATED] = {
  { "NIVEL 10", "NIVEL 25", "NIVEL 50", "BAYA HALLADA",
    "RACHA 7 DIAS", "VINCULO MAX", "FORMA FINAL", "EN FORMA" },
  { "LEVEL 10", "LEVEL 25", "LEVEL 50", "BERRY FOUND",
    "7 DAY STREAK", "MAX BOND", "FINAL FORM", "IN SHAPE" },
  { "NIVEAU 10", "NIVEAU 25", "NIVEAU 50", "BAIE TROUVEE",
    "SERIE 7 JOURS", "LIEN MAX", "FORME FINALE", "EN FORME" },
  { "LEVEL 10", "LEVEL 25", "LEVEL 50", "BEERE GEFUNDEN",
    "7 TAGE SERIE", "MAX BINDUNG", "ENDFORM", "FIT" },
  { "LIVELLO 10", "LIVELLO 25", "LIVELLO 50", "BACCA TROVATA",
    "SERIE 7 GIORNI", "LEGAME MAX", "FORMA FINALE", "IN FORMA" },
  { "N\241vel 10", "N\241vel 25", "N\241vel 50", "Baga achada",
    "Seq 7 dias", "La\207o max", "Forma final", "Em forma" },
  { "レベル 10", "レベル 25", "レベル 50", "きのみ はっけん",
    "7にち れんぞく", "なかよし MAX", "さいしゅうしんか", "げんきいっぱい" },
  { "레벨 10", "레벨 25", "레벨 50", "열매 발견",
    "연속 7일", "유대감 최대", "최종 진화", "건강함" },
  { "\223\220\216\202\205\215\234 10", "\223\220\216\202\205\215\234 25", "\223\220\216\202\205\215\234 50", "\237\203\216\204\200 \215\200\211\204\205\215\200", "\221\205\220\210\237 7 \204\215\205\211", "\204\220\223\206\201\200 MAX", "\224\210\215\200\213. \224\216\220\214\200", "\202 \224\216\220\214\205" },  // RU
  { "等級 10", "等級 25", "等級 50", "發現喜愛樹果", "連續 7 天照顧", "親密度全滿", "最終形態", "保持健康" },  // ZH
};

const char *T(StrId id) { return STRINGS[gLang][id]; }
// Los LOGROS NUEVOS, en una tabla sola y sin traducir. Los ocho
// primeros siguen traducidos a los ocho idiomas (son del bicho y llevan
// ahi desde el principio); estos son casi todos cifras y nombres
// propios, y traducir 22 x 8 x 3 cadenas para "DEX 150" habria sido
// mucho sitio para muy poco. Si algun dia hace falta, el hueco esta.
static const char *const MED_X_LBL[MED_REGION0 - MED_TRANSLATED] = {
  "Lv100", "30DAY", "DEX50", "DEX150", "DEX500", "100CAP",
  "100WIN", "500WIN", "SHINY", "MEGA", "MEGA10", "REVAN", "EQUIPO",
};
static const char *const MED_X_DSC[MED_REGION0 - MED_TRANSLATED] = {
  "LEVEL 100", "30 DAYS CARE", "DEX 50", "DEX 150", "DEX 500",
  "100 CAUGHT", "100 WINS", "500 WINS", "SHINY SEEN", "FIRST MEGA",
  "10 MEGAS", "REMATCH WON", "FULL TEAM",
};

// El de una REGION se arma al vuelo: su nombre ya existe en REGIONS y no
// se traduce (es un nombre propio), asi que escribirlos otra vez solo
// seria otra copia que se desincroniza.
static const char *medalRegion(int i, bool corto) {
  // DOS buffers, uno por longitud. Con uno solo, pedir la etiqueta y
  // despues la descripcion del mismo logro devolvia dos punteros al
  // MISMO sitio: el segundo pisaba al primero y la etiqueta salia
  // "BEAT KANTO" (10 letras donde caben 6). Lo caza
  // `las_medallas_estan_en_todos_los_idiomas`, que se guarda los tres
  // punteros antes de medirlos —— que es justo lo que hace la pantalla.
  static char corto_[16], largo_[24];
  const char *r = regionAt((uint8_t)(i - MED_REGION0)).name;
  if (corto) { snprintf(corto_, sizeof(corto_), "%s", r); return corto_; }
  snprintf(largo_, sizeof(largo_), "BEAT %s", r);
  return largo_;
}

const char *medalName(int i) {
  if (i < 0 || i >= MED_COUNT) return "";
  if (i < MED_TRANSLATED) return MED_NAME[gLang][i];
  if (i >= MED_REGION0) return medalRegion(i, false);
  return MED_X_DSC[i - MED_TRANSLATED];
}
const char *medalLabel(int i) {
  if (i < 0 || i >= MED_COUNT) return "";
  if (i < MED_TRANSLATED) return MED_LBL[gLang][i];
  if (i >= MED_REGION0) return medalRegion(i, true);
  return MED_X_LBL[i - MED_TRANSLATED];
}
const char *medalDesc(int i) {
  if (i < 0 || i >= MED_COUNT) return "";
  if (i < MED_TRANSLATED) return MED_DSC[gLang][i];
  if (i >= MED_REGION0) return medalRegion(i, false);
  return MED_X_DSC[i - MED_TRANSLATED];
}

void loadLang() {
  Preferences p;
  p.begin("tamapoke", true);  // solo lectura
  uint8_t v = p.getUChar("lang", LANG_DEFAULT);
  p.end();
  gLang = (v < LANG_COUNT) ? (Lang)v : LANG_DEFAULT;
}

void setLang(Lang l) {
  if (l >= LANG_COUNT) return;
  gLang = l;
  Preferences p;
  p.begin("tamapoke", false);
  p.putUChar("lang", (uint8_t)l);
  p.end();
}

// ---- sigla() (leva 89) ----
const char *sigla(const char *en) {
  if (!LANG_IS_CP866(gLang) || !en) return en;
  static const char *const T[][2] = {
    { "Lv", "\223\340" },
    { "POW", "\221\210\213" },
    { "SUPPORT", "\221\222\200\222\223\221" },
    { "PHYS", "\224\210\207" },
    { "SPEC", "\221\217\205\226" },
    { "ACC", "\222\216\227" },
    { "EXP", "\216\217" },
    { "HP", "\216\206" },
    { "ATK", "\200\222\212" },
    { "DEF", "\207\200\231" },
    { "SPA", "\221.\200\222" },
    { "SPD", "\221.\207\231" },
    { "SPE", "\221\212\220" },
    { "EVA", "\223\212\213" },
    { "BRN", "\216\206\203" },
    { "PSN", "\216\222\220" },
    { "TOX", "\237\204+" },
    { "PAR", "\217\200\220" },
    { "SLP", "\221\216\215" },
    { "FRZ", "\207\200\214" },
    { "CNF", "\207\214\230" },
  };
  for (const auto &p : T)
    if (!strcmp(en, p[0])) return p[1];
  return en;
}
// ---- fim sigla() ----
