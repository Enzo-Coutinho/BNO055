#ifndef BNO055_H
#define BNO055_H

#include "data_structs.h"
#include "stdbool.h"

uint8_t getChipID(void);
uint8_t getAccelerometerID(void);
uint8_t getMagnetometerID(void);
uint8_t getGyroscopeID(void);
uint16_t getSWRevID(void);
uint8_t getBootloaderVersion(void);

void getQuaternions(quaternions_t * quaternions);
void getEulerAngles(axis_t * axis);
void getMagnetometerData(axis_t * axis);
void getAccelerometerData(axis_t * axis);
void getGyroscopeData(axis_t * axis);
void getGravityData(axis_t * axis);
void getLinearAccelerationData(axis_t * axis);

uint8_t getTemperature(void);

bool isAllDevicesCalibrated(void);

bool isSystemCalibrated(void);
bool isGyroscopeCalibrated(void);
bool isAccelerometerCalibrated(void);
bool isMagnetometerCalibrated(void);

bool checkIfSelfTestIsSuccessful(void);

void setOrientation();
void setTemperatureUnit();
void setEulerAnglesUnit();
void setGyroscopeUnit();
void setAccelerometerUnit();

void setOperationMode();

void setPowerMode();

void resetSystem();

void setToUseInternalOscillator();
void setToUseExternalOscillator();

void setAccelerometerOffset(axis_t * axis);
void setMagnetometerOffset(axis_t * axis);
void setGyroscopeOffset(axis_t * axis);

void getAccelerometerOffset(axis_t * axis);
void getMagnetometerOffset(axis_t * axis);
void setGyroscopeOffset(axis_t * axis);



#endif