#include "code_02067d44.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

void func_02067d44(s32 a0, struct Unk0206ab00 *a1, struct Unk0206ab00 *a2, struct Unk0206ab00 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00.x;
    a3->mUnk_00.x = a2->mUnk_00.x + (s32) ((s64) a0 * v1 >> 12);
    v2 = a1->mUnk_00.y;
    a3->mUnk_00.y = a2->mUnk_00.y + (s32) ((s64) a0 * v2 >> 12);
    v3 = a1->mUnk_00.z;
    a3->mUnk_00.z = a2->mUnk_00.z + (s32) ((s64) a0 * v3 >> 12);
}
