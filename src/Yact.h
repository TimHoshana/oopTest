#ifndef YACT_H
#define YACT_H
#include "Ship.h"

class Yact : public Ship {
private:
  char _machtType[30]; 
public:
  Yact(const char *name, uint16_t age, purpose type, const char *machtType);
  Yact(const char *name, uint16_t age, purpose type, const __FlashStringHelper *machtType);
  void pint(const uint16_t year);
  void lcdPrint(const uint16_t year, LiquidCrystal lcd);
};
#endif