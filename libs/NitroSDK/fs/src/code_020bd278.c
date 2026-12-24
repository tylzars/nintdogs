#include "code_020bd278.h"
#include "code_020bc788.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020aa73c.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b300c.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"

s32 data_021402c8 = 0x52;
s32 data_021402c4 = 0x19a;
s32 data_021402cc = 0x800;

void func_020bd278(struct Unk020bd200 *a0, struct Unk020b8774B *a1) {
    void *v1;
    s32 v2;
    s32 v6;
    void *v8;
    void *v10;
    struct Unk020b8774B b8;
    Vec3 b48;
    struct Unk020b31c4 b60;

    a0->mUnk_5c = (u16) func_020b29bc(-1);
    v1 = func_01ffdb08(a0->mUnk_5c);
    func_020b34c8(&b8, a0->mUnk_5c);
    func_02027540(v1, (struct Unk0206ab00 *) &b48);
    v2 = VEC_Mag(&b48);
    v6 = data_021402c8 + MUL_FIXED12_ROUNDED_S64(v2, data_021402c4);
    if (v6 > data_021402cc) {
        v6 = data_021402cc;
    }
    v8 = &a0->mUnk_08;
    func_020ba16c(v8, v8, (struct Unk020b31c4 *) &b8, v6, v6, 0x400);
    if (a0->mUnk_58 == 0) {
        *a1 = a0->mUnk_08;
    } else if (a0->mUnk_58 == 1) {
        func_020b33ac(&b60.mUnk_00, a0->mUnk_5c);
        v10 = &a0->mUnk_30;
        func_020ba16c(v10, v10, &b60, 0x1000, 0x1000, 0x20);
        *a1 = a0->mUnk_30;
    }
}
