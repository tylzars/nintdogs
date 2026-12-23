#pragma once

#define DOUBLE_EXPONENT_MASK 0x7ff00000
#define DOUBLE_HIGH_MANTISSA_MASK 0xfffff
#define DIGIT_RECORD_MAX_DIGITS 32
#define FP_NAN 1
#define FP_INFINITE 2
#define FP_ZERO 3
#define FP_NORMAL 4
#define FP_SUBNORMAL 5

#define __HI(x) *(1 + (int *) &x)

#ifdef __cplusplus
extern "C" {
#endif

double copysign(double magnitude, double sign);

#ifdef __cplusplus
}
#endif
