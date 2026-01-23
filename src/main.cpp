#include <Arduino.h>
#include<string.h>
#include <LiquidCrystal.h>
#include "Ship.h"
#include "Yact.h"

// initialize the library by associating any needed LCD interface pin

const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

const uint8_t button = 10;

#include<avr/pgmspace.h>

const uint16_t Year= 2026;




Ship ships[] = {
  Ship("Titanic    ", 15, cargo),
  Ship("Admiral    ", 35, military),
  Ship("Queen Mary ", 18, military),
  Ship("Mary       ", 18, military),
  Ship("Black Pearl", 25, cargo)
};


bool checkButton(bool butten){
  
  static bool buttonPos = false;

  if (butten == !buttonPos) {
    
    if (butten && !buttonPos){
      buttonPos = butten;
      return true;
      }
    buttonPos = butten;
    Serial.println(buttonPos);
  }
  return false;
  
}

void changeScreen(bool batPos, const Ship Ships[]){
  static uint8_t pos = 0;
  
  if(batPos){
    Ships[pos].lcdPrint( Year, lcd);
    if((pos++) == uint8_t(sizeof(ships) / sizeof(ships[0]))-1){
      pos = 0;
    }
  }
}




Ship maskva("Moskva", 56, military);
Ship vostok("Vostok", 20, cargo);


void setup() {
  Yact *buykan = new Yact("Buykan", 10, cargo, "square sail");

  Serial.begin(9600);
  lcd.begin(16, 2);
  pinMode(7, INPUT);

  
  maskva.print(Year);
  vostok.print(Year);
  Serial.println();
  buykan->pint(Year);
  ships[1] = *buykan;
  delete buykan;


  // put your setup code here, to run once:


}

void loop() {
  // put your main code here, to run repeatedly:
  changeScreen(checkButton(digitalRead(button)), ships);

}
