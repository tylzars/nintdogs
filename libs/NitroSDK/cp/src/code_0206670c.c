#include "code_0206670c.h"

#pragma thumb on

void func_02066718(struct Unk0206a3dc *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = a2;
    a0->mUnk_04 = a1;
    a0->mUnk_08 = -a1;
    a0->mUnk_0c = a2;
}

// non-matching: order: str r1 vs stmia r0!; the str of r2 at +0x2 vs +0x4; str r1 twice vs movs r2 and stmia r0!
void func_0206670c(struct Unk0206a3dc *a0, s32 a1, s32 a2) {
    s32 *v1;

    v1 = &a0->mUnk_00;
    *v1++ = a1;
    v1[2] = a2;
    v1[0] = 0;
    v1[1] = 0;
}

#pragma thumb off
