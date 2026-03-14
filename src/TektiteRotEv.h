#ifndef RotEv_h
#define RotEv_h

#include <Servo.h>

#include "Arduino.h"
#include "drv8873.h"
#include "mpu6x00.h"
#include "mt6701.h"

class RotEv {
 public:
  RotEv();

  void begin();
  void ledWrite(double r, double g, double b);
  double readYawRate();
  double readYawRateDegrees();
  void motorEnable(bool enable);
  void motorWrite1(double speed);
  void motorWrite2(double speed);
  double motorCurr1();
  double motorCurr2();
  double getVoltage();
  bool stopButtonPressed();
  bool goButtonPressed();
  double enc1Angle();
  double enc2Angle();
  double enc1AngleDegrees();
  double enc2AngleDegrees();
  void servoDetach();
  void servoWrite(double angle);

 private:
  Mpu6500 mpu;
  DRV8873_SPI driver1;
  DRV8873_SPI driver2;
  Servo servo;
  MT6701 enc1;
  MT6701 enc2;
};

#endif