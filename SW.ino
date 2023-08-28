#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
#include "src/servo/Servo.h"

#define SERVO_0 0
#define SERVO_1 3
#define SERVO_2 4
#define SERVO_3 7
#define SERVO_4 8
#define SERVO_5 11
#define SERVOMIN  100
#define SERVOMAX  470


// called this way, it uses the default address 0x40
Adafruit_PWMServoDriver pwmDriver = Adafruit_PWMServoDriver();
Servo servo = Servo(&pwmDriver, SERVO_4);
Servo servo3 = Servo(&pwmDriver, SERVO_3);
Servo servo2 = Servo(&pwmDriver, SERVO_2);
Servo servo4 = Servo(&pwmDriver, SERVO_3);
Servo servo5 = Servo(&pwmDriver, SERVO_4);
Servo servo6 = Servo(&pwmDriver, SERVO_5);
void setup()
{
  Serial.begin(9600);
  Serial.println("6 channel Servo test!");
  pwmDriver.begin();
  pwmDriver.setOscillatorFrequency(27000000);
  pwmDriver.setPWMFreq(SERVO_FREQ);  // Analog servos run at ~50 Hz updates
  delay(2000);
}

void loop()
{     
  // pwmDriver.setPWM(SERVO_4, 0, map(90
  // , 0, 180, SERVOMIN, SERVOMAX));
  // Serial.println("0");     
  // delay(2000);
  // // pwm.setPWM(SERVO_0, 0, map(180, 0, 180, SERVOMIN, SERVOMAX));   
  // Serial.println("180");      
  // delay(2000
  // );
  // delay(4000);       
  // pwm.setPWM(SERVO_0, 0, map(180, 0, 180, 150, 600));    
  // Serial.println("180");     
  // delay(4000);       
  // for (uint16_t pulselen = SERVOMIN; pulselen < SERVOMAX; pulselen++) {
  //   pwm.setPWM(SERVO_0, 0, pulselen);
  // Serial.println(pulselen/10);     
  // delay(20);
  // }

  // delay(500);
  // for (uint16_t pulselen = SERVOMAX; pulselen > SERVOMIN; pulselen--) {
  //   pwm.setPWM(SERVO_0, 0, pulselen);
  // Serial.println(pulselen/10); 
  // delay(20);
  // }
  // pwm.setPWM(SERVO_0, 0, SERVOMIN);
  // delay(1000);
  // pwm.setPWM(SERVO_0, 0, SERVOMAX);
  // delay(1000);
  // pwm.writeMicroseconds(SERVO_0, 1000);
  // delay(2000  );
  // pwm.writeMicroseconds(SERVO_0, 2000);
  // delay(2000);

  // servo.setAngle(90);
  // delay(1000);

  // servo.setAngle(180);
  // delay(1000);
  // servo2.setAngle(75);
  // servo3.setAngle(90);
  // delay(1000);
  servo4.setAngle(90);
  servo5.setAngle(90);
  servo6.setAngle(90);
  delay(2000);
  
  // servo4.setAngle(180);
  // servo5.setAngle(180);
  // servo6.setAngle(180);
  // delay(2000);
  // servo3.setAngle(30);
  // delay(1000);
}
