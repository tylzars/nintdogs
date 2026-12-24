#include "main/code_0210e47c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"

s32 func_0210e47c(Vec3 *a0, s32 a1, s32 a2, Vec3 *a3) {
    struct Unk020b1becB *v1;
    u8 b4[16];

    v1 = (struct Unk020b1becB *) b4;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    return func_020b1bec(a0, a1, a2, a3, v1);
}
