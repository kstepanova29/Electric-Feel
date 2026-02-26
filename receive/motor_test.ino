/*
 * ALL 5 MOTORS ON – Continuous vibration
 * Board: Seeed Studio XIAO ESP32C3
 */

const int NUM_MOTORS = 5;
const int MOTOR_PINS[NUM_MOTORS] = {
  D5, D4, D3, D2, D1
};

void setup() {
  for (int i = 0; i < NUM_MOTORS; i++) {
    pinMode(MOTOR_PINS[i], OUTPUT);
    analogWrite(MOTOR_PINS[i], 150);
  }
}

void loop() {
}
