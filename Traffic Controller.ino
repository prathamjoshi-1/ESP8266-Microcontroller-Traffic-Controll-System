#include <ESP8266WiFi.h>  

// Define pins for LEDs  
const int redPin = D1;  
const int yellowPin = D2;  
const int greenPin = D3;  

void setup() {  
  // Set pins as output  
  pinMode(redPin, OUTPUT);  
  pinMode(yellowPin, OUTPUT);  
  pinMode(greenPin, OUTPUT);  
}  

void loop() {  
  // RED light ON  
  digitalWrite(redPin, HIGH);  
  digitalWrite(yellowPin, LOW);  
  digitalWrite(greenPin, LOW);  
  delay(5000);   // 5 seconds  

  // GREEN light ON  
  digitalWrite(redPin, LOW);  
  digitalWrite(yellowPin, LOW);  
  digitalWrite(greenPin, HIGH);  
  delay(5000);   // 5 seconds  

  // YELLOW light ON  
  digitalWrite(redPin, LOW);  
  digitalWrite(yellowPin, HIGH);  
  digitalWrite(greenPin, LOW);  
  delay(2000);   // 2 seconds  
}
