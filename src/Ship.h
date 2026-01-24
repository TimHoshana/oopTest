#ifndef SHIP_H
#define SHIP_H

#include <Arduino.h>
#include<string.h>
#include <LiquidCrystal.h>
#include<avr/pgmspace.h>

// with the arduino pin number it is connected to

enum purpose : uint8_t {cargo, military, yact};
static uint8_t test = 2;
enum testDat : uint8_t {left = 6, right = 12};
// Тип корабля

class Ship{
private: 
  char _name[30];
  uint16_t _age;
  purpose _type;
  uint8_t nameSize();
public:
  Ship(const __FlashStringHelper *name, uint16_t age, purpose type);
  Ship(const char *name, uint16_t age, purpose type);
  void print(const uint16_t year);
  void lcdPrint(const uint16_t year, LiquidCrystal lcd);
  

  void change(uint8_t age, purpose type){
    _age = age;
    _type = type;
  }
};

#endif