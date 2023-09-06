#include "Servo.h"

Servo::Servo(Adafruit_PWMServoDriver* pwm, uint8_t pin, uint8_t minAngle,
             uint8_t maxAngle)
    : _pwm(pwm),
      _pin(pin),
      _minAngle(minAngle),
      _maxAngle(maxAngle),
      IObserver() {}

Servo::Servo(Adafruit_PWMServoDriver* pwm, uint8_t pin)
    : _pwm(pwm), _pin(pin), IObserver() {}

Servo::~Servo() {}
void Servo::update() {}

int mapToPWM(int angle) { return map(angle, 0, 180, SERVOMIN, SERVOMAX); }

void Servo::setAngle(int angle) { _pwm->setPWM(_pin, 0, mapToPWM(angle)); }