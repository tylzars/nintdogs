#include "fixed_arctangent_radians.h"
#include "fixed_divide_and_inverse.h"

const s16 FX_AtanTable_[128] = {
    0,     0x20,  0x40,  0x60,  0x80,  0xa0,  0xc0,  0xe0,  0x100, 0x120, 0x13f, 0x15f, 0x17f, 0x19f, 0x1be, 0x1de,
    0x1fd, 0x21d, 0x23c, 0x25c, 0x27b, 0x29a, 0x2b9, 0x2d8, 0x2f7, 0x316, 0x335, 0x354, 0x372, 0x391, 0x3af, 0x3cd,
    0x3eb, 0x409, 0x427, 0x445, 0x463, 0x481, 0x49e, 0x4bb, 0x4d9, 0x4f6, 0x513, 0x52f, 0x54c, 0x569, 0x585, 0x5a1,
    0x5be, 0x5da, 0x5f5, 0x611, 0x62d, 0x648, 0x663, 0x67e, 0x699, 0x6b4, 0x6cf, 0x6e9, 0x703, 0x71e, 0x738, 0x751,
    0x76b, 0x785, 0x79e, 0x7b7, 0x7d0, 0x7e9, 0x802, 0x81a, 0x833, 0x84b, 0x863, 0x87b, 0x893, 0x8aa, 0x8c2, 0x8d9,
    0x8f0, 0x907, 0x91e, 0x934, 0x94b, 0x961, 0x977, 0x98d, 0x9a3, 0x9b9, 0x9ce, 0x9e3, 0x9f9, 0xa0e, 0xa23, 0xa37,
    0xa4c, 0xa60, 0xa74, 0xa89, 0xa9c, 0xab0, 0xac4, 0xad7, 0xaeb, 0xafe, 0xb11, 0xb24, 0xb37, 0xb49, 0xb5c, 0xb6e,
    0xb80, 0xb92, 0xba4, 0xbb6, 0xbc8, 0xbd9, 0xbeb, 0xbfc, 0xc0d, 0xc1e, 0xc2f, 0xc3f, 0xc50, 0xc60, 0xc71, 0xc81};

s32 FX_Atan2(s32 y, s32 x) {
    s32 smaller;
    s32 baseAngle;
    s32 isAdded;
    s32 larger;

    if (y > 0) {
        if (x > 0) {
            if (x > y) {
                smaller = y;
                larger = x;
                baseAngle = 0;
                isAdded = 1;
            } else if (x < y) {
                smaller = x;
                larger = y;
                baseAngle = RADIANS_QUARTER_TURN;
                isAdded = 0;
            } else {
                return RADIANS_EIGHTH_TURN;
            }
        } else if (x < 0) {
            x = -x;
            if (x < y) {
                smaller = x;
                larger = y;
                baseAngle = RADIANS_QUARTER_TURN;
                isAdded = 1;
            } else if (x > y) {
                smaller = y;
                larger = x;
                baseAngle = RADIANS_HALF_TURN;
                isAdded = 0;
            } else {
                return RADIANS_HALF_TURN - RADIANS_EIGHTH_TURN;
            }
        } else {
            return RADIANS_QUARTER_TURN;
        }
    } else if (y < 0) {
        y = -y;
        if (x < 0) {
            x = -x;
            if (x > y) {
                smaller = y;
                larger = x;
                baseAngle = -RADIANS_HALF_TURN;
                isAdded = 1;
            } else if (x < y) {
                smaller = x;
                larger = y;
                baseAngle = -RADIANS_QUARTER_TURN;
                isAdded = 0;
            } else {
                return -(RADIANS_HALF_TURN - RADIANS_EIGHTH_TURN);
            }
        } else if (x > 0) {
            if (x < y) {
                smaller = x;
                larger = y;
                baseAngle = -RADIANS_QUARTER_TURN;
                isAdded = 1;
            } else if (x > y) {
                baseAngle = 0;
                smaller = y;
                larger = x;
                isAdded = baseAngle;
            } else {
                return -RADIANS_EIGHTH_TURN;
            }
        } else {
            return -RADIANS_QUARTER_TURN;
        }
    } else {
        return x >= 0 ? 0 : RADIANS_HALF_TURN;
    }
    if (larger == 0) {
        return 0;
    }
    if (isAdded != 0) {
        return (s16) (baseAngle + FX_AtanTable_[FX_Div(smaller, larger) >> 5]);
    }
    return (s16) (baseAngle - FX_AtanTable_[FX_Div(smaller, larger) >> 5]);
}
