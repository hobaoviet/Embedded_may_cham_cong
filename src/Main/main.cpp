#include <Arduino.h>
#include "A1_HAL/hal.hpp"

void setup() {
  Serial.begin(115200);
  hal::initAll();
  hal::lcdShow("HAL Test", "Init OK");
  hal::beepStart(hal::BeepPat::Double);
}

void loop() {
  hal::beepUpdate();
}