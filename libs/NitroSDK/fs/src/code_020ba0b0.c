#include "code_020ba0b0.h"
#include "code_020b970c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02067ef8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b2a54.h"
#include "code_020b23f4.h"
#include "code_020b7674.h"
#include "code_020b81d8.h"
#include "code_020ba364.h"
#include "code_020bafac.h"
#include "itcm/code_01ff8058.h"
#include "scan_text_random.h"

static inline s32 func_020ba16c_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= data_02124d24) {
        return func_02006a20(a0, a0);
    }
    return 0;
}

void func_020ba16c(struct Unk020b8774B *a0, struct Unk020b8774B *a1, struct Unk020b31c4 *a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_00.x = a1->mUnk_00.x + (s32) (((s64) a3 * (a2->mUnk_00.mUnk_00.x - a1->mUnk_00.x) + 0x800) >> 12);
    a0->mUnk_00.y = a1->mUnk_00.y + (s32) (((s64) a3 * (a2->mUnk_00.mUnk_00.y - a1->mUnk_00.y) + 0x800) >> 12);
    a0->mUnk_00.z = a1->mUnk_00.z + (s32) (((s64) a3 * (a2->mUnk_00.mUnk_00.z - a1->mUnk_00.z) + 0x800) >> 12);
    a0->mUnk_0c.x = a1->mUnk_0c.x + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_0c.x - a1->mUnk_0c.x) + 0x800) >> 12);
    a0->mUnk_0c.y = a1->mUnk_0c.y + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_0c.y - a1->mUnk_0c.y) + 0x800) >> 12);
    a0->mUnk_0c.z = a1->mUnk_0c.z + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_0c.z - a1->mUnk_0c.z) + 0x800) >> 12);
    a0->mUnk_18.x = a1->mUnk_18.x + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_18.x - a1->mUnk_18.x) + 0x800) >> 12);
    a0->mUnk_18.y = a1->mUnk_18.y + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_18.y - a1->mUnk_18.y) + 0x800) >> 12);
    a0->mUnk_18.z = a1->mUnk_18.z + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_18.z - a1->mUnk_18.z) + 0x800) >> 12);
    if (func_020ba16c_inline(&a0->mUnk_18) == 0) {
        a0->mUnk_18 = a2->mUnk_00.mUnk_18;
    }
    a0->mUnk_24 = func_020b8384(a1->mUnk_24, a2->mUnk_00.mUnk_24, a5, 23);
}

s32 func_020ba164(void *a0, s32 a1) {
    return a1;
}

void func_020ba108(struct Unk0215563c *a0, struct Unk020b8774B *a1) {
    func_020b780c(a1, &a0->mUnk_00, a0->mUnk_1c, a0->mUnk_18, a0->mUnk_1a);
    a1->mUnk_0c = a0->mUnk_00;
    a1->mUnk_18 = a0->mUnk_0c;
    a1->mUnk_24 = a0->mUnk_20;
}

void func_020ba0b0(struct Unk020b8774B *a0, struct Unk020ba0b0W *a1) {
    func_020b777c(&a0->mUnk_00, &a0->mUnk_0c, &a1->mUnk_18.mUnk_04, &a1->mUnk_18, &a1->mUnk_18.mUnk_02);
    a1->mUnk_00 = a0->mUnk_0c;
    a1->mUnk_0c = a0->mUnk_18;
    a1->mUnk_20 = a0->mUnk_24;
}
