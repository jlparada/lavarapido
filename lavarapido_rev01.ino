// bibliotecas
#include <Servo.h>
#include <muTimer.h>
//  bibliotecas

// Pinos
int pumpPin = 7;
int bzPin = 8;
int echoPin = 9;
int trigPin = 10;
int ledPin = 11;
int servoPin = 12;
int ldrPin = A0;
int hfPin = A2;
int lfPin = A1;
int buttonPin = A3;
// Pinos

// Variáveis
int lf_state = 0;
int hf_state = 0;
long duration;
int distance;
Servo cancela;
bool abre_servo;
bool liga_pump;
bool liga_buzzer;
int level1;
// Variáveis

// I/Os
void setup() {
  pinMode(pumpPin, OUTPUT);
  pinMode(bzPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  cancela.attach(servoPin);
  pinMode(ldrPin, INPUT);
  pinMode(hfPin, INPUT);
  pinMode(lfPin, INPUT);
  Serial.begin(115200);
}
// I/Os

void loop() {
  // Bomba
  pump();
  // Bomba

  // LDR e Servomotor
  ldr_servo();
  //LDR e Servomotor

  // Chaves de nível e Buzzer
  hl_bz();
  // Chaves de nível e Buzzer

  // Sensor Ultrassônico
  level();
  // Sensor Ultrassônico

  //LED
  led();
  //LED
}
