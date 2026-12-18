#pragma once
#include <Arduino.h>

struct Button {
  int pin;
  bool lastState;
  bool buttonState;
  unsigned long lastDebounceTime;
  int pressAmount;
  void (*callback)();
};

void handleButton(Button &button, int debounceDelay);