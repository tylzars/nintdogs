#include "fixed_arctangent.h"
#include "fixed_divide_and_inverse.h"
#include "arctangent_index_of_ratio.h"

s32 FX_Div(s32 numer, s32 denom);

u16 FX_Atan2Idx(s32 y, s32 x) {
    s32 smaller;
    s32 baseAngle;
    s32 isAdded;
    s32 absY;

    if (y > 0) {
        if (x > 0) {
            if (x > y) {
                smaller = y;
                baseAngle = 0;
                isAdded = 1;
            } else if (x < y) {
                smaller = x;
                x = y;
                baseAngle = ANGLE_QUARTER_TURN;
                isAdded = 0;
            } else {
                return ANGLE_EIGHTH_TURN;
            }
        } else if (x < 0) {
            x = -x;
            if (x < y) {
                smaller = x;
                x = y;
                baseAngle = ANGLE_QUARTER_TURN;
                isAdded = 1;
            } else if (x > y) {
                smaller = y;
                baseAngle = ANGLE_HALF_TURN;
                isAdded = 0;
            } else {
                return ANGLE_HALF_TURN - ANGLE_EIGHTH_TURN;
            }
        } else {
            return ANGLE_QUARTER_TURN;
        }
    } else if (y < 0) {
        absY = -y;
        if (x < 0) {
            x = -x;
            if (x > absY) {
                baseAngle = -ANGLE_HALF_TURN;
                smaller = absY;
                isAdded = 1;
            } else if (x < absY) {
                smaller = x;
                x = absY;
                baseAngle = -ANGLE_QUARTER_TURN;
                isAdded = 0;
            } else {
                return ANGLE_HALF_TURN + ANGLE_EIGHTH_TURN;
            }
        } else if (x > 0) {
            if (x < absY) {
                smaller = x;
                x = absY;
                baseAngle = -ANGLE_QUARTER_TURN;
                isAdded = 1;
            } else if (x > absY) {
                baseAngle = 0;
                smaller = absY;
                isAdded = 0;
            } else {
                return ANGLE_FULL_TURN - ANGLE_EIGHTH_TURN;
            }
        } else {
            return ANGLE_MINUS_QUARTER_TURN;
        }
    } else {
        if (x >= 0) {
            return 0;
        }
        return ANGLE_HALF_TURN;
    }
    if (x == 0) {
        return 0;
    }
    if (isAdded != 0) {
        return baseAngle + FX_AtanIdxTable_[FX_Div(smaller, x) >> 5];
    }
    return baseAngle - FX_AtanIdxTable_[FX_Div(smaller, x) >> 5];
}
