#include "fixed_divide_and_square_root.h"
#include "registers.h"

// Square root of a 20.12 value, 0 for values that are not positive.
s32 FX_Sqrt(s32 value) {
    if (value > 0) {
        reg_CP_SQRTCNT = SQRTCNT_MODE_64;
        reg_CP_SQRT_PARAM = (u64) value << 32;
        return FX_GetSqrtResult();
    }
    return 0;
}

// Waits for the divider and returns the raw 64-bit quotient.
fx64 FX_GetDivResultFx64c(void) {
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return reg_CP_DIV_RESULT;
}

// Waits for the divider and returns the quotient rounded to 20.12.
fx32 FX_GetDivResult(void) {
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return (reg_CP_DIV_RESULT + 0x80000) >> 20;
}

// Starts 1.0 / denom on the divider without waiting.
void FX_InvAsync(fx32 denom) {
    reg_CP_DIVCNT = DIVCNT_MODE_64_32;
    reg_CP_DIV_NUMER = 0x100000000000ULL;
    reg_CP_DIV_DENOM = (u32) denom;
}

// Waits for the square root unit and returns the result rounded to 20.12.
s32 FX_GetSqrtResult(void) {
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return (reg_CP_SQRT_RESULT + 0x200) >> 10;
}

// Starts numer / denom on the divider without waiting.
void FX_DivAsync(fx32 numer, fx32 denom) {
    reg_CP_DIVCNT = DIVCNT_MODE_64_32;
    reg_CP_DIV_NUMER = (u64) numer << 32;
    reg_CP_DIV_DENOM = (u32) denom;
}
