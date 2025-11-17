#include <Ultrasonic.h>

int led1 = 7;
int led2 = 8;
int led3 = 9;

Ultrasonic ultrasonic(13, 12);
int leitura;

void setup() {

  Serial.begin(9600);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}
void loop() {

 leitura = ultrasonic.read();
 Serial.println(leitura);

  if (leitura < 15) {
    digitalWrite(led1, HIGH);
    delay(1500);
    digitalWrite(led2, HIGH);
    delay(1500);
    digitalWrite(led3, HIGH);
    delay(6000);
  } else {
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }
}