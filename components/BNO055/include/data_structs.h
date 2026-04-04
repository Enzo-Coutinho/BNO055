#ifndef DATA_STRUCTS_H
#define DATA_STRUCTS_H

#include <inttypes.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef int8_t s8;
typedef int16_t s16;
typedef int32_t s32;

typedef struct {
    float z;
    float x;
    float y;
} axis_t;

typedef struct {
    float qz;
    float qy;
    float qx;
    float qw;
} quaternions_t;

#endif