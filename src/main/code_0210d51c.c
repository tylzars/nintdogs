#include "main/code_0210d51c.h"
#include "main/code_0210c990.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"

void func_0210d51c(struct Unk021249c8 *a0, Vec3 *a1) {
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unk0210d178B *v2;
    Vec3 *v1;

    v1 = &a0->mUnk_b0.mUnk_0c;
    v2 = a0->mUnk_214;
    VEC_Add(v1, a1, v1);
    a0->mUnk_b0.mUnk_00.x = a0->mUnk_b0.mUnk_00.x + a1->x;
    a0->mUnk_b0.mUnk_00.z = a0->mUnk_b0.mUnk_00.z + a1->z;
    v3 = a0->mUnk_b0.mUnk_00.z;
    v4 = a0->mUnk_00.mUnk_24.x;
    v5 = a0->mUnk_b0.mUnk_00.x;
    if (v3 <= 0) {
        v3 = -v3;
    }
    if (v5 <= 0) {
        v5 = -v5;
    }
    v6 = v5 + v3;
    v7 = (s32) (((s64) v6 * v4 + 0x800) >> 12);
    if (v2->mUnk_14 != 0) {
        return;
    }
    func_0208b948(&a0->mUnk_190, 1, (s32) (((s64) v7 * v4 + 0x800) >> 12));
}
