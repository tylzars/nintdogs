#include "code_020b9384.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200cb28.h"
#include "code_02033bf4.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020bafac.h"
#include "itcm/code_01ffd8f8.h"

void func_020b96fc(struct Unk020b89fc *a0, struct Unk0206ab00 *a1) {
    func_020a7dc0(a1);
}

s32 func_020b96d8(struct Unk020b96d8 *a0) {
    if (a0->mUnk_34 == 0x11 && a0->mUnk_04 < 0xa000) {
        return 1;
    }
    return 0;
}

s32 func_020b96c4(struct Unk020b89fc *a0) {
    return a0->mUnk_34 == 0x12;
}

void func_020b9644(struct Unk020b9644Y *a0, s32 a1) {
    void *v1;

    v1 = func_01ffdb08(a1);
    if (v1 == 0) {
        return;
    }
    if (func_02033edc(v1) != 0) {
        return;
    }
    a0->mUnk_6c = 0;
    a0->mUnk_30 = 4;
    a0->mUnk_3c = a1;
    a0->mUnk_44 = 0;
    a0->mUnk_50 = 0x3c;
    a0->mUnk_54 = a0->mUnk_0c;
    func_020bb8e0((struct Unk020b95e0 *) a0);
}

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 5 words differ (first +0x20)
void func_020b95e0(struct Unk020b95e0Y *a0) {
    if (a0->mUnk_6c == 1) {
        return;
    }
    a0->mUnk_30 = 2;
    a0->mUnk_3c = -1;
    a0->mUnk_44 = 0;
    a0->mUnk_50 = 0x3c;
    a0->mUnk_54 = a0->mUnk_0c;
    func_020bb8e0((struct Unk020b95e0 *) a0);
}

void func_020b95d0(struct Unk020b89fc *a0, s32 a1, struct Unk020b89fc *a2, s32 a3) {
    a0->mUnk_30 = a1;
    a0->mUnk_3c = (s16) a2;
    a0->mUnk_44 = a3;
}

struct Unk020b89fc *func_020b95c4(struct Unk020b89fc *a0) {
    a0->mUnk_4c = 1;
    return a0;
}

void func_020b95a8(struct Unk020b89fc *a0) {
    a0->mUnk_50 = 0x3c;
    a0->mUnk_54 = a0->mUnk_00.mUnk_0c;
}

void func_020b95a0(struct Unk020b95a0 *a0, s32 a1) {
    a0->mUnk_2c = a1;
}

s32 func_020b9480(s32 a0) {
    switch (a0) {
        case 0:
        case 1:
            return 1;
        case 2:
            return 4;
        case 3:
            return 4;
        case 4:
            return 3;
        case 5:
            return 3;
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
            return 3;
        case 0x10:
            return 4;
        case 0x11:
            return 4;
        case 0x12:
            return 4;
        case 0x13:
            return 4;
        case 0x14:
            return 3;
        case 0x15:
            return 4;
        case 0x16:
            return 3;
        case 0x17:
            return 3;
        case 0x18:
            return 3;
        case 0x19:
            return 3;
        case 0x1a:
            return 3;
        case 0x1b:
            return 3;
        case 0x1c:
            return 2;
        default:
            return 0;
    }
}
