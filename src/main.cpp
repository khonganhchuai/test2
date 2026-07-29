#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// Khởi tạo driver với địa chỉ mặc định 0x40
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

// Định nghĩa góc servo
#define SERVOMIN  150 
#define SERVOMAX  600 
#define LED_PIN   2

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pwm.begin();
  pwm.setPWMFreq(50);
  delay(10);
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // Bật LED khi bắt đầu chạy
  
  // Quay servo ở cổng 0 từ min đến max
  for (uint16_t pulselen = SERVOMIN; pulselen < SERVOMAX; pulselen++) {
    pwm.setPWM(0, 0, pulselen);
    delay(5);
  }
  delay(500);
  
  digitalWrite(LED_PIN, LOW); // Tắt LED khi dừng
  
  for (uint16_t pulselen = SERVOMAX; pulselen > SERVOMIN; pulselen--) {
    pwm.setPWM(0, 0, pulselen);
    delay(5);
  }
  delay(500);
}