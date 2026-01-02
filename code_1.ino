#include <Servo.h>  // Include the Servo library 
 
const int LDR1Pin =5;  // LDR sensor 1 (digital pin) 
const int LDR2Pin = 7;  // LDR sensor 2 (digital pin) 
const int threshold = 500;  // Light intensity threshold to decide HIGH or LOW 
Servo solarServo;        // Create a Servo object 
 
void setup() { 
  // Attach the servo motor to pin 9 
  solarServo.attach(6);   
  // Set the LDR pins as input 
  pinMode(LDR1Pin, INPUT); 
  pinMode(LDR2Pin, INPUT); 
} 
 
void loop() { 
  // Read the digital values from both LDR sensors 
  int LDR1Value = digitalRead(LDR1Pin); 
  int LDR2Value = digitalRead(LDR2Pin);
   // If LDR1 gets more light (HIGH), move the servo towards LDR1 
  if (LDR1Value == HIGH && LDR2Value == LOW) { 
    solarServo.write(180);  // Move the servo to 0 degrees (towards LDR1) 
  } 
  // If LDR2 gets more light (HIGH), move the servo towards LDR2 
  else if (LDR2Value == HIGH && LDR1Value == LOW) { 
    solarServo.write(90);  // Move the servo to 180 degrees (towards LDR2) 
  } 
  // If both LDRs detect similar light, keep the servo in the middle 
  else { 
    solarServo.write(135);  // Move the servo to 90 degrees (center) 
  } 
 
  delay(100);  // Small delay to stabilize the readings 
}
