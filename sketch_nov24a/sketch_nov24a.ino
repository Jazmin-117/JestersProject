#include <Servo.h>
#include "SoftwareSerial.h"
#include "DFRobotDFPlayerMini.h"


SoftwareSerial mySerial(11, 9);  // RX, TX
DFRobotDFPlayerMini player;

Servo spinguy; 
Servo cage; 

void setup() {

  pinMode(2, INPUT_PULLUP);  // Button 1
  pinMode(4, INPUT_PULLUP);  // Button 2
  pinMode(7, INPUT_PULLUP);  // Button 3
  pinMode(6, INPUT_PULLUP);  // Button 4


 
 cage.attach(8); //cage

  Serial.begin(9600);
  mySerial.begin(9600);

 delay(2000);

 if (player.begin(mySerial)) {
    Serial.println("Check one: CLEAR");
    player.volume(20);
  } else {
    Serial.println("Check one: FAIL");
  }



 

}

void loop() {

  //cage.write(180);
 

  if (digitalRead(2) == LOW) {
 Serial.println("Connected one");

 player.play(3);
  delay(6000);

  player.play(4);
  delay(27000);
  
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();

  } 

if (digitalRead(4) == LOW) {
 Serial.println("Connected two");

player.play(5);
delay(5000);
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();
  } 
 

if (digitalRead(7) == LOW) {
 Serial.println("Connected three");

player.play(5);
delay(5000);
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();
  } 


if (digitalRead(6) == LOW) {
 Serial.println("Connected four");

player.play(5);
delay(5000);
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();
  } 
 
  
  

}