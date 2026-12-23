#pragma once

#include "types.h"

#define DOT4_Q12(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird, leftFourth, rightFourth)   \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      (s64) (leftFourth) * (rightFourth)) >>                                                                           \
     12)

// Four rows of four words.
typedef struct MtxFx44 {
    /* 00 */ Vec4 mRows[4];
} MtxFx44;

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Concat44(const MtxFx44 *lhs, const MtxFx44 *rhs, MtxFx44 *product);

#ifdef __cplusplus
}
#endif
