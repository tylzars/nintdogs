#include "code_02082690.h"
#include "code_02080f80.h"

void func_020827f8(void) {}

struct func_02082690_struct {
    u16 mUnk_00;
    u16 mUnk_02;
};

void func_02082690(struct Unk02082690Y *a0, struct Unk02082690Z **a1, struct Unk02082690X *a2) {
    struct Unk02082690Z *v1;

    a0->mUnk_18 = a1;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = a2->mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = a2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = a2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_34 = 0;
    a0->mUnk_30 = a0->mUnk_34;
    a0->mUnk_2c = a0->mUnk_30;
    a0->mUnk_38 = 0;
    a0->mUnk_3a = 0;
    v1 = *a0->mUnk_18;
    *(struct func_02082690_struct *) &a0->mUnk_3c = *(struct func_02082690_struct *) &v1->mUnk_1c;
    a0->mUnk_40 = v1->mUnk_20;
    a0->mUnk_42 = 0;
    a0->mUnk_44 = (*a0->mUnk_18)->mUnk_14;
    a0->mUnk_48 = (*a0->mUnk_18)->mUnk_18;
    a0->mUnk_4c = (*a0->mUnk_18)->mUnk_24;
    a0->mUnk_50 = (*a0->mUnk_18)->mUnk_28;
    a0->mUnk_54 = (*a0->mUnk_18)->mUnk_2c;
    a0->mUnk_58 = (*a0->mUnk_18)->mUnk_3a;
    a0->mUnk_5a = 0x7fff;
    a0->mUnk_5c = (*a0->mUnk_18)->mUnk_40;
    a0->mUnk_5d = (*a0->mUnk_18)->mUnk_41;
    a0->mUnk_5e = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = a0->mUnk_04;
    a0->mUnk_10 = 0;
    a0->mUnk_08 = a0->mUnk_10;
    a0->mUnk_14 = 0;
    a0->mUnk_0c = a0->mUnk_14;
    a0->mUnk_6c = 0;
    a0->mUnk_70 = 0;
    a0->mUnk_74 = 0;
}
