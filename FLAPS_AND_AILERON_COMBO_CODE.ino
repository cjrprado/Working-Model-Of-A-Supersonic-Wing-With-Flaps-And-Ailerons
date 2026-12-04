#include <Servo.h>

Servo servoFlap;
Servo servoAileron1;
Servo servoAileron2;

int btnNeutral = 2;
int btnFlaps = 3;
int btnAileron = 4;

int flapAngle = 22;        
bool flapLocked = false;  

void setup() {
  Serial.begin(9600); 
  Serial.println("--- Pushbutton Test Starting ---");
  pinMode(btnNeutral, INPUT);
  pinMode(btnFlaps, INPUT);
  pinMode(btnAileron, INPUT);

  servoFlap.attach(9);
  servoAileron1.attach(10);
  servoAileron2.attach(8);

  servoFlap.write(flapAngle);
  servoAileron1.write(0);
  servoAileron2.write(0);
}

void loop() {
  //
  
  if (digitalRead(btnNeutral) == HIGH) {
  Serial.print("Button State: ");
  Serial.println(btnNeutral);
    flapLocked = false;
    flapAngle = 22;
    servoFlap.write(flapAngle);
    servoAileron1.write(0);
    servoAileron2.write(0);
    delay(500);
  }


  else if (digitalRead(btnFlaps) == HIGH) {
  Serial.print("Button State: ");
  Serial.println(btnFlaps);
    flapLocked = true;
    flapAngle = 0;
    delay(500); 
  }


  else if (digitalRead(btnAileron) == HIGH) {
  Serial.print("Button State: ");
  Serial.println(btnAileron);
    servoAileron1.write(20);
    servoAileron2.write(20);
    delay(350);
    servoAileron1.write(0);
    servoAileron2.write(0);
    delay(350);
  }

  
  else {
    servoFlap.write(flapAngle); 
    servoAileron1.write(0);
    servoAileron2.write(0);
    delay(500);
  }
}