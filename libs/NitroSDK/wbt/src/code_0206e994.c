#include "code_0206e994.h"
#include "code_020652a4.h"
#include "code_0206dc00.h"

// non-matching: size: 36 bytes smaller (0xfc vs 0x120); 14 words differ (first +0x68)
void func_0206ea70(Unk0206dc00F *a0, s32 a1, s32 a2, u16 a3) {
    struct Unk0206ea70Y *v1;
    struct Unk0206ea70Z *v2;
    u32 v3;
    s32 (*v4)();

    v1 = &((struct Unk0206ea70X *) a0)->mUnk_1d4[a2];
    v2 = &((struct Unk0206ea70X *) a0)->mUnk_138;
    if (a1 != 0xd && v1->mUnk_02 == v1->mUnk_03) {
        return;
    }
    v2->mUnk_00 = 0xc;
    v2->mUnk_0a = 1 << a2;
    v1->mUnk_03 = v1->mUnk_02;
    v2->mUnk_0d = v1->mUnk_02;
    v2->mUnk_0e = ((s32) a3);
    switch (a1) {
        case 8:
            v2->mUnk_14 = v1->mUnk_10;
            break;
        case 2:
            *(u16 *) &v2->mUnk_14 = v1->mUnk_0a;
            *(u16 *) ((u8 *) v2 + 0x16) = v1->mUnk_06;
            v2->mUnk_18 = v1->mUnk_04;
            break;
        case 0xa:
            v3 = v1->mUnk_0d;
            if (v3 > 9) {
                v2->mUnk_1d = 0;
            } else {
                v2->mUnk_1d = v3;
                MI_CpuCopy8(v1->mUnk_20, &v2->mUnk_14, v2->mUnk_1d);
            }
            break;
    }
    v2->mUnk_04 = a1;
    v4 = v2->mUnk_10;
    if (v4 == 0) {
        return;
    }
    v4(v2);
}

// non-matching: size: 52 bytes smaller (0xa8 vs 0xdc); 37 words differ (first +0x8)
void func_0206e994(Unk0206dc00F *a0, s32 a1, s32 a2) {
    u16 v1;
    struct Unk0206e994B *v2;
    s32 v3;
    s32 v4;
    s32 (*v5)();

    v1 = 1 << a2;
    v2 = &((struct Unk0206e994 *) a0)->mUnk_1d4[a2];
    ((struct Unk0206e994 *) a0)->mUnk_0a = v1;
    v3 = v2->mUnk_02;
    if (((struct Unk0206e994 *) a0)->mUnk_0c != v3) {
        return;
    }
    ((struct Unk0206e994 *) a0)->mUnk_0d = v3;
    v4 = ((struct Unk0206e994 *) a0)->mUnk_08;
    if ((v4 & v1) != 0) {
        ((struct Unk0206e994 *) a0)->mUnk_08 = v4 & ~v1;
        switch (a1) {
            case 3:
                ((struct Unk0206e994 *) a0)->mUnk_14 = v2->mUnk_0a;
                ((struct Unk0206e994 *) a0)->mUnk_16 = v2->mUnk_06;
                ((struct Unk0206e994 *) a0)->mUnk_18 = v2->mUnk_04;
                break;
        }
        ((struct Unk0206e994 *) a0)->mUnk_04 = a1;
        v5 = ((struct Unk0206e994 *) a0)->mUnk_10;
        if (v5 != 0) {
            v5(((struct Unk0206e994 *) a0));
        }
    }
    if (((struct Unk0206e994 *) a0)->mUnk_08 == 0) {
        ((struct Unk0206e994 *) a0)->mUnk_00 = 0;
    }
}
