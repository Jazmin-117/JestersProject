#include <Servo.h>
#include "SoftwareSerial.h"
#include "DFRobotDFPlayerMini.h"


SoftwareSerial mySerial(11, 9);  // RX, TX
DFRobotDFPlayerMini player;

//naming the servos
Servo spinguy; 
Servo cage; 
Servo fire;

//bool to check if the buttons have already been pressed, we dont want to be able to press them again
bool buttonPressed = false;
bool construction = false;
bool magic = false;
bool juggle = false;

void setup() {

//attach the buttons
  pinMode(2, INPUT_PULLUP);  // Button 1
  pinMode(4, INPUT_PULLUP);  // Button 2
  pinMode(7, INPUT_PULLUP);  // Button 3
  pinMode(6, INPUT_PULLUP);  // Button 4


  Serial.begin(9600);
  mySerial.begin(9600);

 delay(2000);

//starting the df player
 if (player.begin(mySerial)) {
    Serial.println("Check one: CLEAR");
    player.volume(25);
  } else {
    Serial.println("Check one: FAIL");
  }

//attach the fire servo
fire.attach(5);
}

void loop() {

  //this is for the fire so it moves back and forth
 fire.write(90);
delay(290);
fire.write(80);
delay(275);
fire.write(90);
delay(290);
fire.write(100);
delay(290);

  if (!buttonPressed && digitalRead(2) == LOW) { // if the button hasn't been pressed before and the button has just been pressed
 Serial.println("Connected one");

fire.detach();

player.play(1);
  delay(6000);

  player.play(2);
delay(19000);

  
spinguy.attach(10);
  spinguy.write(85);   // spin
  delay(2400);
  spinguy.detach();

  cage.attach(8); //lowers the cage closeer to the fire
  cage.write(-180);
  delay(190);
  cage.detach();

   buttonPressed = true; // marks the button as pressed
   fire.attach(5);

  } 

if (!construction && digitalRead(4) == LOW) {
 Serial.println("Connected two");

fire.detach(); // so it doesnt acidentally go off then audio is played

player.play(3);
delay(2000);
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