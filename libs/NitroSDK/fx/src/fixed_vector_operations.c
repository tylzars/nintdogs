#include "fixed_vector_operations.h"
#include "registers.h"

// Distance between two points, from the square root coprocessor.
s32 VEC_Distance(const Vec3 *firstVec, const Vec3 *secondVec) {
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    s64 squared;

    deltaX = firstVec->x - secondVec->x;
    squared = (s64) deltaX * deltaX;
    deltaY = firstVec->y - secondVec->y;
    squared += (s64) deltaY * deltaY;
    deltaZ = firstVec->z - secondVec->z;
    squared += (s64) deltaZ * deltaZ;
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = squared << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}
