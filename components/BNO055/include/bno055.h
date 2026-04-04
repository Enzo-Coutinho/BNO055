#ifndef BNO055_H
#define BNO055_H

#include "data_structs.h"

void getQuaternions(quaternions_t * quaternions);
void getEulerAngles(axis_t * axis);
void getMagnetometerData(axis_t * axis);
void getAccelerometerData(axis_t * axis);
void getGyroscopeData(axis_t * axis);
void getGravityData(axis_t * axis);

uint8_t getTemperature(void);

#endif