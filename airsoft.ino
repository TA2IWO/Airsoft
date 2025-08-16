#include <Servo.h>
#define lazer 4
int servo_pin = 10;
int pump_pin = 3;
int button_pin = 2;
int vibration_pin = 11;

int servo_step1 = 159;
int servo_step2 = 70;
int servo_step3 = 115;

int firePumpDuration = 15;

Servo myservo;  
void setup() {
  Serial.begin(9600);
  pinMode(button_pin, INPUT_PULLUP);
  pinMode(pump_pin, OUTPUT);
  pinMode(vibration_pin, OUTPUT);
  pinMode(lazer, OUTPUT);
  digitalWrite(pump_pin, LOW);
  analogWrite(vibration_pin, 100);
  myservo.attach(servo_pin); 
  delay(50);
  myservo.write(servo_step3);
  delay(1000);
  reloadBB();
  digitalWrite( lazer, HIGH);
}

void loop() {
  int buttonVal = digitalRead(2);

  if(buttonVal == 0){
    fireBB();
    reloadBB();        
  }
  delay(30);
}

void reloadBB(){
  myservo.write(servo_step1); 
  delay(165);
  myservo.write(servo_step2);
  analogWrite(vibration_pin, 150);
  delay(200); 
  myservo.write(servo_step3);
  delay(150); 
  analogWrite(vibration_pin, 0);
}

void fireBB(){
  digitalWrite(pump_pin, HIGH);
  delay(firePumpDuration); 
  digitalWrite(pump_pin, LOW);
  delay(50);
}
