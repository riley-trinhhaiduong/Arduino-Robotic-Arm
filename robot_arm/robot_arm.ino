#include <Servo.h>

Servo base_servo;
Servo mid_servo;
Servo grab_servo;

int pos_base;
int pos_mid;
int pos_grab = 90;

int x_pin = A0;
int y_pin = A1;
int sw = 2;

int x_val;
int y_val;
int sw_state;

void setup(){
  base_servo.attach(9);
  mid_servo.attach(10);
  grab_servo.attach(11);
  pinMode(x_pin, INPUT);
  pinMode(y_pin, INPUT);
  pinMode(sw, INPUT_PULLUP);
}

void loop(){
  x_val = analogRead(x_pin);
  y_val = analogRead(y_pin);
  sw_state = digitalRead(sw);
  
  pos_base = map(x_val, 0, 1023, 0, 180);
  pos_mid = map(y_val, 0, 1023, 0, 180);

  base_servo.write(pos_base);
  mid_servo.write(pos_mid);

  if (sw_state == LOW){
    pos_grab = 0;
    grab_servo.write(pos_grab);
  }
}