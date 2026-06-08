void level() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duration = pulseIn(echoPin, HIGH);
  
  distance = duration * 0.034/2;  

  Serial.print(distance);
  Serial.print(",");


  if (distance > 12)  {
    Serial.print("Nível BAIXO");
    Serial.print(",");
  }

  if (distance < 12 && distance > 8) {
    Serial.print("Nível IDEAL");
    Serial.print(",");    
  }

  if (distance < 8) {
    Serial.print("Nível ALTO");
    Serial.print(",");
  }
}
