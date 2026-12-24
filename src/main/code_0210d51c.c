#include "main/code_0210d51c.h"
#include "main/code_0210c990.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02029144.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"

void func_0210d51c(struct Unk020a7400 *a0, Vec3 *a1) {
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
    v4 = a0->mUnk_24;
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
