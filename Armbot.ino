#include <BasicLinearAlgebra.h>
#include <ElementStorage.h>

#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
#include "src/Observer.h"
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
  Publisher::notify();
  Serial.println("6 channel Servo test!");
  // pwmDriver.begin();
  // pwmDriver.setOscillatorFrequency(27000000);
  // pwmDriver.setPWMFreq(SERVO_FREQ);  // Analog servos run at ~50 Hz updates
  // delay(2000);
  
}

void loop()
{
  Publisher::notify();
  delay(1000);
  // servo4.setAngle(90);
  // servo5.setAngle(90);
  // servo6.setAngle(90);
  // delay(2000);
}

/**
 * import numpy as np
from math import (sin, cos)
import math
np.set_printoptions(formatter={'float': lambda x: "{0:0.3f}".format(x)})


dh_table = np.array([
    [0, 90, 0, 10],
    [90, 0, 10.5, 0],
    [0, 0, 7, 0],
    [0, 0, 0, 11]])

x1 = dh_table[0]
x2 = dh_table[1]
x3 = dh_table[2]


def dh_transform_matrix(list):
    theta, alfa, r, d = math.radians(list[0]), math.radians(
        list[1]), list[2], list[3]
    return np.array([[cos(theta), -sin(theta)*cos(alfa), sin(theta)*sin(alfa), r*cos(theta)],
                    [sin(theta), cos(theta) * cos(alfa), -
                     cos(theta)*sin(alfa), r*sin(theta)],
                    [0, sin(alfa), cos(alfa), d],
                    [0, 0, 0, 1]], dtype=float)


print(dh_transform_matrix(x1))
print(dh_transform_matrix(x2))

h1 = np.array(np.matmul(dh_transform_matrix(x1), dh_transform_matrix(x2)), dtype=float)
print(h1)
print(np.matmul(h1, dh_transform_matrix(x3)))

# for i in dh_table.shape[0]:

 * **/