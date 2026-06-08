muTimer hflf_timer = muTimer();

void hl_bz() {
  hf_state = digitalRead(hfPin);  
  lf_state = digitalRead(lfPin);
  
  liga_buzzer = hflf_timer.delayOnOff(hf_state == true || lf_state == true, 2000, 2000);

  if (liga_buzzer == true) {    
    digitalWrite(bzPin, liga_buzzer);
    digitalWrite(pumpPin, LOW);
  } else {
    digitalWrite(bzPin, LOW);
  }
}