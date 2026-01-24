#include "Yact.h"

Yact::Yact(const char *name, uint16_t age, purpose type, const char *machtType) : Ship(name, age, type) {
  strncpy(_machtType, machtType, sizeof(_machtType) - 1);
  _machtType[sizeof(_machtType) -1] = "\0";
}

Yact::Yact(const char *name, uint16_t age, purpose type, const __FlashStringHelper *machtType) : Ship(name, age, type) {
  strncpy_P(_machtType, (PGM_P)machtType, sizeof(_machtType) - 1);
  _machtType[sizeof(_machtType) -1] = "\0";
}

void Yact::pint(const uint16_t year) {
  Ship::print(year);
  Serial.print(F(" Macht type: "));
  Serial.println(_machtType);
}

void Yact::lcdPrint(const uint16_t year, LiquidCrystal lcd) {
  Ship::lcdPrint(year, lcd);
  lcd.setCursor(0, 1);
  lcd.print(F("Macht: "));
  lcd.setCursor(7, 1);
  lcd.print(_machtType);
}