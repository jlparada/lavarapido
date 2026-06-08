#include <muTimer.h>
muTimer pump_timer = muTimer();

void pump() { 
  liga_pump = pump_timer.cycleOnOff(3000, 30000);
  if (liga_pump == true) {
    digitalWrite(pumpPin, liga_pump);
  } else {
    digitalWrite(pumpPin, LOW);
  }
  int pumpStatus = digitalRead(pumpPin);

  if (pumpStatus > 0) {
    Serial.print("Ligada");
    Serial.print(",");
  } else {
    Serial.print("Desligada");
    Serial.print(",");
  }
}

