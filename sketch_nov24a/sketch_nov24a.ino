#include <Servo.h>
#include "SoftwareSerial.h"
#include "DFRobotDFPlayerMini.h"


SoftwareSerial mySerial(11, 9);  // RX, TX
DFRobotDFPlayerMini player;

Servo spinguy; 
Servo cage; 
Servo fire;

bool buttonPressed = false;
bool construction = false;
bool magic = false;
bool juggle = false;

void setup() {

  pinMode(2, INPUT_PULLUP);  // Button 1
  pinMode(4, INPUT_PULLUP);  // Button 2
  pinMode(7, INPUT_PULLUP);  // Button 3
  pinMode(6, INPUT_PULLUP);  // Button 4


  Serial.begin(9600);
  mySerial.begin(9600);

 delay(2000);

 if (player.begin(mySerial)) {
    Serial.println("Check one: CLEAR");
    player.volume(25);
  } else {
    Serial.println("Check one: FAIL");
  }

fire.attach(5);
}

void loop() {

  //cage.write(180);
 fire.write(90);
delay(300);
fire.write(80);
delay(285);
fire.write(90);
delay(300);
fire.write(100);
delay(300);

  if (!buttonPressed && digitalRead(2) == LOW) {
 Serial.println("Connected one");

fire.detach();

//player.play(1);
  //delay(6000);

  player.play(2);
delay(20000);

  
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();

  cage.attach(8);
  cage.write(-180);
  delay(190);
  cage.detach();

   buttonPressed = true;
   fire.attach(5);

  } 

if (!construction && digitalRead(4) == LOW) {
 Serial.println("Connected two");

fire.detach();

player.play(3);
delay(3000);
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();

  fire.attach(5);

construction = true;
  } 
 

if (!magic && digitalRead(7) == LOW) {
 Serial.println("Connected three");

fire.detach();

player.play(4);
delay(3000);
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();

  fire.attach(5);
  
magic = true;

  } 


if (!juggle && digitalRead(6) == LOW) {
 Serial.println("Connected four");

fire.detach();

player.play(5);
delay(5000);

 cage.attach(8);
  cage.write(180);
  delay(190);
  cage.detach();

juggle = true;

  } 
 
  
  

}