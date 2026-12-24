#include "code_0206e994.h"
#include "code_020652a4.h"
#include "code_0206dc00.h"

void func_0206ea70(Unk0206dc00F *a0, s32 a1, s32 a2, u16 a3) {
    Unk0206dc00D *v1;
    Unk0206dc00E *v2;
    u32 v3;
    void (*v4)(Unk0206dc00E *a);

    v1 = &a0->mUnk_1d4[a2];
    v2 = &a0->mUnk_138;
    if (a1 != 0xd && v1->mUnk_02 == v1->mUnk_03) {
        return;
    }
    v2->mUnk_00 = 0xc;
    v2->mUnk_0a = 1 << a2;
    v1->mUnk_03 = v1->mUnk_02;
    v2->mUnk_0d = v1->mUnk_02;
    v2->mUnk_0e = a3;
    switch (a1) {
        case 8:
            v2->mUnk_14.a.mUnk_14 = v1->mUnk_10;
            break;
        case 2:
            v2->mUnk_14.b.mUnk_14 = v1->mUnk_0a;
            v2->mUnk_14.b.mUnk_16 = v1->mUnk_06;
            v2->mUnk_14.b.mUnk_18 = v1->mUnk_04;
            break;
        case 0xa:
            v3 = v1->mUnk_0d;
            if (v3 > 9) {
                v2->mUnk_14.c.mUnk_1d = 0;
            } else {
                v2->mUnk_14.c.mUnk_1d = v3;
                MI_CpuCopy8(v1->mUnk_20, v2->mUnk_14.c.mUnk_14, v2->mUnk_14.c.mUnk_1d);
            }
            break;
        case 12:
        case 14:
            break;
    }
    v2->mUnk_04 = a1;
    v4 = v2->mUnk_10.mUnk_cb;
    if (v4 == 0) {
        return;
    }
    v4(v2);
}

void func_0206e994(Unk0206dc00F *a0, s32 a1, s32 a2) {
    u16 v1;
    Unk0206dc00D *v2;
    s32 v3;
    s32 v4;
    void (*v5)(Unk0206dc00E *a);

    v2 = &a0->mUnk_1d4[a2];
    v1 = 1 << a2;
    a0->mUnk_00.mUnk_0a = v1;
    v3 = v2->mUnk_02;
    if (a0->mUnk_00.mUnk_0c != v3) {
        return;
    }
    a0->mUnk_00.mUnk_0d = v3;
    v4 = a0->mUnk_00.mUnk_08;
    if ((v4 & v1) != 0) {
        a0->mUnk_00.mUnk_08 = v4 & ~v1;
        switch (a1) {
            case 3:
                a0->mUnk_00.mUnk_14.b.mUnk_14 = v2->mUnk_0a;
                a0->mUnk_00.mUnk_14.b.mUnk_16 = v2->mUnk_06;
                a0->mUnk_00.mUnk_14.b.mUnk_18 = v2->mUnk_04;
                break;
            case 0:
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                break;
        }
        a0->mUnk_00.mUnk_04 = a1;
        v5 = a0->mUnk_00.mUnk_10.mUnk_cb;
        if (v5 != 0) {
            v5(&a0->mUnk_00);
        }
    }
    if (a0->mUnk_00.mUnk_08 == 0) {
        a0->mUnk_00.mUnk_00 = 0;
    }
}
