#include "button.h"

void handleButton(Button &button, int debounceDelay){

    int reading = digitalRead(button.pin);

  if (reading != button.lastState) {
    button.lastDebounceTime = millis();
  }

  if((millis() - button.lastDebounceTime) > 200 && button.pressAmount == 1){
    Serial.println("RESET");
    button.pressAmount = 0;
  }

  if((millis() - button.lastDebounceTime) > debounceDelay) {

    if (reading != button.buttonState) {
      button.buttonState = reading;

      if (button.buttonState == HIGH) {
        // Put code here
        button.pressAmount += 1;
        if(button.pressAmount >= 2)
        {
          button.callback();
          button.pressAmount = 0;
        }
      }
    }
  }

  button.lastState = reading;
}