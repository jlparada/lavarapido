#include <muTimer.h>

muTimer servo_timer = muTimer();

void ldr_servo() {
  int ldrStatus = analogRead(ldrPin);

  abre_servo = servo_timer.delayOnOff(ldrStatus < 20, 250, 5000);
  if (abre_servo == true) {
    cancela.write(45);
    Serial.print("Aberta");

  } else {
    cancela.write(150);
    Serial.print("Fechada");

  } 
  Serial.println("");
}
