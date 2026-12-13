// Tactil falso: el simulador le inyecta toques desde el guion de la sesion.
#pragma once
#include <Arduino.h>
#include <Wire.h>

void mockTouchSet(int16_t x, int16_t y, bool down);

class TouchDrvInterface {
public:
  virtual ~TouchDrvInterface() = default;
  virtual bool begin(TwoWire &, uint8_t, int, int) { return true; }
  virtual void reset() {}
  virtual void setPins(int, int) {}
  virtual void setMaxCoordinates(uint16_t, uint16_t) {}
  virtual void setMirrorXY(bool, bool) {}
  virtual const char *getModelName() { return "MOCK"; }
  virtual uint8_t getPoint(int16_t *x, int16_t *y, uint8_t n = 1);
};

class TouchDrvCST816 : public TouchDrvInterface {
public:
  const char *getModelName() override { return "CST820"; }
  void disableAutoSleep() {}
  void enableAutoSleep() {}
};

class TouchDrvCST92xx : public TouchDrvInterface {
public:
  const char *getModelName() override { return "CST9217"; }
};
