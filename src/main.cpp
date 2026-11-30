#include <Arduino.h>

const int RLED = 13;
const int GLED = 12;
const int BLED = 11;
const int YLED = 10;
const int OJLED = 9;

const int RB = 6;
const int GB = 2;
const int BB = 3;
const int YB = 4;
const int GAB = 5;

const int BUZZER = 7;

void setup() {
  pinMode(RLED, OUTPUT);
  pinMode(GLED, OUTPUT);
  pinMode(BLED, OUTPUT);
  pinMode(YLED, OUTPUT);
  pinMode(OJLED, OUTPUT);

  pinMode(RB, INPUT);
  pinMode(GB, INPUT);
  pinMode(BB, INPUT);
  pinMode(YB, INPUT);
  pinMode(GAB, INPUT);

  pinMode(BUZZER, OUTPUT);
}

void loop() {
  if(digitalRead(RB) == HIGH) {
    digitalWrite(RLED, HIGH);
    tone(BUZZER, 262);

  } else if (digitalRead(GB) == HIGH) {
    digitalWrite(GLED, HIGH);
    tone(BUZZER, 294);

  } else if (digitalRead(BB) == HIGH) {
    digitalWrite(BLED, HIGH);
    tone(BUZZER, 330);

  } else if (digitalRead(YB) == HIGH) {
    digitalWrite(YLED, HIGH);
    tone(BUZZER, 349);

  } else if (digitalRead(GAB) == HIGH) {
    digitalWrite(OJLED, HIGH);
    tone(BUZZER, 392);

  } else {
    digitalWrite(RLED, LOW);
    digitalWrite(GLED, LOW);
    digitalWrite(BLED, LOW);
    digitalWrite(YLED, LOW);
    digitalWrite(OJLED, LOW);

    noTone(BUZZER);
  }

}

