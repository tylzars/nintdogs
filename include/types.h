#pragma once

// Fixed-width integer types.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;

typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;

#ifndef NULL
    #define NULL 0
#endif

// A flag: TRUE (1) or FALSE (0); an s32.
typedef s32 BOOL;
#define TRUE 1
#define FALSE 0

// x, y and z as fixed-point numbers (12 fractional bits).
typedef struct Vec3 {
    /* 0 */ s32 x;
    /* 4 */ s32 y;
    /* 8 */ s32 z;
} Vec3;

// x, y, z and wComponent as fixed-point numbers (12 fractional bits): a quaternion or a matrix row.
typedef struct Vec4 {
    /* 0 */ s32 x;
    /* 4 */ s32 y;
    /* 8 */ s32 z;
    /* c */ s32 wComponent;
} Vec4;

// 1.0 in 12-bit fixed point.
#define FIXED12_UNIT 0x1000

// A 15-bit colour (five bits per channel): every channel at maximum, and the mask of the colour bits.
#define COLOR15_WHITE 0x7fff

// The fraction bits of a 12-bit fixed-point number.
#define FIXED12_FRACTION_MASK 0xfff
