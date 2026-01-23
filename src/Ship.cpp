
#include "Ship.h"
#include <Arduino.h>
#include<string.h>
#include <LiquidCrystal.h>
#include<avr/pgmspace.h>


// Конструктор
Ship::Ship(const char *name, uint16_t age, purpose type){
  strncpy(_name, name, sizeof(_name) - 1);
  _name[sizeof(_name) -1] = "\0";
  _age = age;
  _type = type; 
}

Ship::Ship(const __FlashStringHelper *name, uint16_t age, purpose type){
  strncpy_P(_name, (PGM_P)name, sizeof(_name) - 1);
  _name[sizeof(_name) -1] = "\0";
  _age = age;
  _type = type;
}
void  Ship::print(const uint16_t year){
  Serial.print(nameSize());
  Serial.print(F(" it was build in "));
  Serial.print(year - _age);
  Serial.print(F(", purpose: "))  ;
  Serial.print(digitalRead(7));
  if(!_type)
    Serial.println(F("cargo"));
  else
    Serial.println(F("military"));
}
void Ship::lcdPrint(const uint16_t year, LiquidCrystal lcd){
  lcd.setCursor(0, 0);
  lcd.print(_name);
  for(uint8_t i; i < 12 - nameSize(); i++){
    lcd.setCursor(nameSize() - 1, 0);
    lcd.print(" ");
  }
  lcd.setCursor(12, 0);
  lcd.print(year - _age);
  lcd.setCursor(0, 1);
  lcd.print(F("Purpose "));
  lcd.setCursor(8, 1);
  if(!_type)
    lcd.println(F("cargo   "));
  else
    lcd.println(F("military"));
}

uint8_t Ship::nameSize(){
  uint8_t i = 0;
  for(; _name[i] != '\0'; i++){
    if(_name[i] == ' ' || _name[i] == 0)
      break;
  }
  return i;
}