#include <Servo.h>

Servo test_servo;
int button = 2;

int button_state;
int pos = 0;

void setup() {
  test_servo.attach(3);
  pinMode(button, INPUT_PULLUP);
}

void loop() {
  button_state = digitalRead(button);
  if (button_state == HIGH){
    test_servo.write(pos);
  }
}
