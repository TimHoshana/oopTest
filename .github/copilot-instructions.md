# Copilot Instructions for oopTest Project

## Project Overview
This is an Arduino OOP demonstration project using PlatformIO for Arduino Uno. It models ships and yachts with LCD display and button navigation.

## Architecture
- **Core Classes**: `Ship` (base class) and `Yact` (derived yacht class with mast type)
- **Hardware Integration**: LiquidCrystal LCD (pins 12,11,5,4,3,2), button (pin 10)
- **Data Flow**: Button press cycles through ship array, displaying on LCD and serial
- **Memory Management**: Uses PROGMEM for string literals to conserve RAM

## Key Patterns
- **Enum Usage**: `purpose` enum (cargo=0, military=1, yact=2) for ship types
- **Constructor Overloading**: Supports both RAM and PROGMEM strings
- **Inheritance**: `Yact` extends `Ship` with additional `_machtType` field
- **Display Methods**: Separate `print()` (serial) and `lcdPrint()` (LCD) implementations
- **Button Debouncing**: `checkButton()` function with static state tracking

## Development Workflow
- **Build**: `pio run` (PlatformIO build)
- **Upload**: `pio run --target upload` (flash to Arduino)
- **Monitor**: Use PlatformIO's serial monitor for debugging output
- **Testing**: Unit tests can be added in `test/` directory using PlatformIO Test Runner

## Code Conventions
- **Naming**: Private members prefixed with `_`, methods use camelCase
- **Types**: Prefer `uint8_t`/`uint16_t` for small integers, `const` for immutable data
- **Strings**: Use `F()` macro for PROGMEM literals, `strncpy_P()` for copying
- **Includes**: Arduino.h first, then standard libs, then local headers
- **Arrays**: Fixed-size char arrays (e.g., `char _name[30]`) with null termination
- **LCD Formatting**: 16x2 display with cursor positioning for aligned output

## Examples
- **Ship Creation**: `Ship("Titanic", 15, cargo)` - name, age in years, purpose
- **Yact Creation**: `Yact("Buykan", 10, cargo, "square sail")` - adds mast type
- **Display Call**: `ship.lcdPrint(2026, lcd)` - shows name, build year (2026-age), purpose
- **Button Check**: `if(checkButton(digitalRead(10))) changeScreen(true, ships)`

## Dependencies
- **LiquidCrystal**: fmalpartida/LiquidCrystal@^1.5.0 for LCD control
- **AVR Libraries**: pgmspace.h for PROGMEM operations

Focus on memory-efficient Arduino programming with clear OOP structure.