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
    s16 z = 0;
    s16 x = 0;
    s16 y = 0;
} axis_t;

typedef struct {
    s16 qz = 0;
    s16 qy = 0;
    s16 qx = 0;
    s16 qw = 0;
} quaternions_t;

#endif