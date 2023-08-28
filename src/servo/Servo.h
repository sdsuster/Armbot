#include <Arduino.h>
#include <Adafruit_PWMServoDriver.h>

#define SERVOMIN  100
#define SERVOMAX  470
#define SERVO_FREQ 50 // Analog servos run at ~50 Hz updates

class Servo
{
private:
    uint8_t _minAngle = 0;
    uint8_t _maxAngle = 180;
    uint8_t _pin = 0;
    Adafruit_PWMServoDriver* _pwm;

public:
    Servo(Adafruit_PWMServoDriver* pwm, uint8_t pin, uint8_t minAngle, uint8_t maxAngle);
    Servo(Adafruit_PWMServoDriver* pwm, uint8_t pin);
    ~Servo();
    void setAngle(int angle);
};
