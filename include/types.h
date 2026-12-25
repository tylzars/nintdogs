#pragma once

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define TO_FIXED12(x) ((x) << 12)
#define FROM_FIXED12(x) ((x) >> 12)
#define FIXED12_RATIO(num, den) ((s32) ((((num) * 0x2000) + (den)) / ((den) * 2)))
#define MUL_FIXED12_NO_ROUND(a, b) ((s32) (((s64) (a) * (b)) >> 12))
#define MUL_FIXED24_NO_ROUND(a, b) ((s32) (((s64) (a) * (b)) >> 24))
#define SHIFT_LEFT_FROM_FIXED12(value, bits) (((s64) (value) << (bits)) >> 12)
#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))
#define MUL_FIXED12_ROUNDED_S64(a, b) ((s32) (((s64) (a) * (s64) (b) + 0x800) >> 12))
#define CROSS2_FIXED12_ROUNDED_LAST_S64(leftFirst, rightFirst, leftSecond, rightSecond)                                \
    ((s32) (((s64) (leftFirst) * (rightFirst) - (leftSecond) * (s64) (rightSecond) + 0x800) >> 12))
#define DOT2_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond)                                                   \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond)) >> 12)
#define DOT3_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird)                            \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird)) >> 12)
#define DOT4_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird, leftFourth, rightFourth)   \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      (s64) (leftFourth) * (rightFourth)) >>                                                                           \
     12)
#define DOT2_FIXED12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond)                                           \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + 0x800) >> 12)
#define DOT3_FIXED12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird)                    \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      0x800) >>                                                                                                        \
     12)
#define CROSS2_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond)                                                 \
    (((s64) (leftFirst) * (rightFirst) - (s64) (leftSecond) * (rightSecond)) >> 12)
#define CROSS2_FIXED12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond)                                         \
    (((s64) (leftFirst) * (rightFirst) - (s64) (leftSecond) * (rightSecond) + 0x800) >> 12)
#define ANGLE_EIGHTH_TURN 0x2000
#define ANGLE_QUARTER_TURN 0x4000
#define ANGLE_HALF_TURN 0x8000
#define ANGLE_MINUS_QUARTER_TURN 0xc000
#define ANGLE_FULL_TURN 0x10000
#define RADIANS_EIGHTH_TURN 0xc91
#define RADIANS_QUARTER_TURN 0x1922
#define RADIANS_HALF_TURN 0x3244
#define RADIANS_FULL_TURN 0x6488
#define COLOR15_MASK 0x7fff
#define DEG_TO_ANGLE(deg) ((u16) (((s64) (deg) * 0xb60b60b60bLL + 0x80000000000LL) >> 44))
#define DEG_TO_ANGLE_TRUNCATED(deg) ((u16) ((s32) (((s64) (deg) * 0xb60b60b60bLL + 0x80000000LL) >> 32) >> 12))
#define SQUARE_SUM2(a, b) ((s64) (a) * (a) + (s64) (b) * (b))
#define SQUARE_SUM3(a, b, c) ((s64) (a) * (a) + (s64) (b) * (b) + (s64) (c) * (c))
#define LENGTH_SQUARED(v) ((s64) (v).x * (v).x + (s64) (v).y * (v).y + (s64) (v).z * (v).z)
#define HORIZONTAL_LENGTH_SQUARED(v) ((s64) (v).x * (v).x + (s64) (v).z * (v).z)
#define LENGTH_SQUARED_Z_FIRST(v) ((s64) (v).z * (v).z + SQUARE_SUM2((v).x, (v).y))
#define PACK_LOW_HALFWORD_S16(value) ((u16) (s16) (value))
#define PACK_HIGH_HALFWORD_S16(value) ((u16) (s16) (value) << 16)
#define PACK_HALFWORDS_S16(low, high) ((u16) (s16) (low) | (u16) (s16) (high) << 16)
#define PACK_HALFWORDS(low, high) ((u16) (low) | (u16) (high) << 16)
// Pointer to the T that starts offset bytes after base, offset added first.
#define PTR_AT(T, base, offset) ((T *) ((offset) + (u8 *) (base)))
#define BIT_IS_SET(v, n) (((v) & (1 << (n))) != 0)
#define BIT_SET(v, n) ((v) |= 1 << (n))
#define BIT_CLEAR(v, n) ((v) &= ~(1 << (n)))
#define RANDOM_ADVANCE(random) ((random)->mValue = (random)->mMultiplier * (random)->mValue + (random)->mIncrement)
#define RANDOM_ADVANCE_S64(random)                                                                                     \
    ((random)->mValue = (s64) (random)->mMultiplier * (s64) (random)->mValue + (random)->mIncrement)
#define RANDOM_ADVANCE_INCREMENT_FIRST(random)                                                                         \
    ((random)->mValue = (random)->mIncrement + (s64) (random)->mMultiplier * (s64) (random)->mValue)
#define RANDOM_HIGH32(random) ((random)->mValue >> 32)
#define RANDOM_HIGH16(random) ((u16) ((RANDOM_HIGH32(random) << 16) >> 32))
#define RANDOM_BELOW(random, max) ((RANDOM_HIGH32(random) * (max)) >> 32)
#define RANDOM_BELOW_S64(random, max) (((s64) RANDOM_HIGH32(random) * (max)) >> 32)
#define RANDOM_BELOW_U64(random, max) (((u64) (u32) RANDOM_HIGH32(random) * (max)) >> 32)
#define SIN_OF_ANGLE(angle) FX_SinCosTable_[((angle) >> 4) * 2]
#define COS_OF_ANGLE(angle) FX_SinCosTable_[((angle) >> 4) * 2 + 1]
#define TIME_TO_MS(min, sec, ms) ((sec) * 1000 + (min) * 60000 + (ms))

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

static inline void SetVec3_inline(Vec3 *vec, s32 x, s32 y, s32 z) {
    vec->x = x;
    vec->y = y;
    vec->z = z;
}

static inline s32 MulFixedRounded_inline(s32 left, s32 right) {
    return MUL_FIXED12_ROUNDED(left, right);
}

static inline s32 MulFixedRoundedWide_inline(s64 left, s64 right) {
    return (s32) ((left * right + 0x800) >> 12);
}

static inline s32 GetAbsValue_inline(s32 value) {
    return value > 0 ? value : -value;
}

static inline s32 MulFixedRounded_inline2(s32 left, s32 right) {
    return MUL_FIXED12_ROUNDED_S64(left, right);
}

static inline void SetWindowPlanes_inline(vu16 *control, s32 planes, BOOL setBit5) {
    u32 value;

    value = (*control & ~0x3f) | planes;
    if (setBit5) {
        value |= 0x20;
    }
    *control = value;
}

static inline void FillVec3_inline(void *vec, s32 value) {
    s32 *words = vec;

    words[0] = value;
    words[1] = value;
    words[2] = value;
}

static inline void FillVec3_inline2(Vec3 *vec, s32 value) {
    vec->x = value;
    vec->y = value;
    vec->z = value;
}

static inline void ScaleVec3_inline(Vec3 *vec, s32 scale) {
    vec->x = MUL_FIXED12_ROUNDED(vec->x, scale);
    vec->y = MUL_FIXED12_ROUNDED(vec->y, scale);
    vec->z = MUL_FIXED12_ROUNDED(vec->z, scale);
}

static inline s64 GetVecLengthSquared_inline(const Vec3 *vec) {
    return SQUARE_SUM3(vec->x, vec->y, vec->z);
}

static inline s32 FixedDegreesToAngle_inline(s32 degrees) {
    return (s32) (((s64) degrees * 0xb60b60b60bLL + 0x80000000000) >> 44);
}

static inline s32 SquareFixed_inline(s32 value) {
    return MUL_FIXED12_ROUNDED_S64(value, value);
}

static inline s32 LerpFixed_inline(s32 start, s32 goal, s32 weight) {
    return start + MUL_FIXED12_ROUNDED(weight, goal - start);
}

static inline void ScaleRopeVec_inline(Vec3 *vec, s32 factor) {
    vec->x = MulFixedRounded_inline(vec->x, factor);
    vec->y = MulFixedRounded_inline(vec->y, factor);
    vec->z = MulFixedRounded_inline(vec->z, factor);
}
