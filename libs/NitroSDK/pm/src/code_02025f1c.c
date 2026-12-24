#include "code_02025f1c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0201e354.h"
#include "code_02025254.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

void func_02026bdc(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x1c0;
    a0->mUnk_24c = 0x99c;
}

void func_02026bc0(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0;
    a0->mUnk_24c = 0xe6a;
}

void func_02026b9c(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x99c;
}

void func_02026b78(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x668;
}

void func_02026b58(struct Unk02026b58 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x668;
}

void func_02026af8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x1b + 0x800) >> 12);
    a0->mUnk_244 = 0x100;
    a0->mUnk_24c = 0xe6a;
}

void func_02026a9c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0xba + 0x800) >> 12);
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0xcd0;
}

void func_02026984(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        default:
            if (v2 == 2) {
                a0->mUnk_240 = (s32) (((s64) v1 * 0xcd + 0x800) >> 12);
                a0->mUnk_244 = 0x280;
            }
            break;
        case 1:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x118 + 0x800) >> 12);
            a0->mUnk_244 = 0x300;
            break;
        case 0:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x1b3 + 0x800) >> 12);
            a0->mUnk_244 = 0x380;
            break;
    }
    a0->mUnk_24c = 0xcd0;
}

void func_02026928(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0xcd + 0x800) >> 12);
    a0->mUnk_244 = 0x280;
    a0->mUnk_24c = 0xcd0;
}

void func_020268cc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x118 + 0x800) >> 12);
    a0->mUnk_244 = 0x300;
    a0->mUnk_24c = 0xcd0;
}

void func_0202686c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x1b3 + 0x800) >> 12);
    a0->mUnk_244 = 0x380;
    a0->mUnk_24c = 0xcd0;
}

void func_02026810(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0xcd + 0x800) >> 12);
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0xcd0;
}

void func_020267f0(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0x180;
    a0->mUnk_244 = 0x300;
    a0->mUnk_24c = 0x668;
}

void func_020267cc(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0x80;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x668;
}

void func_020267a8(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0x80;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0x668;
}

void func_0202674c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x6d + 0x800) >> 12);
    a0->mUnk_244 = 0x1c0;
    a0->mUnk_24c = 0xcd0;
}

void func_020266e8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x56 + 0x800) >> 12);
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0xb36;
}

void func_02026688(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x56 + 0x800) >> 12);
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0xb36;
}

void func_02026628(struct Unk0201e570 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x39 + 0x800) >> 12);
    a0->mUnk_244 = 0xa0;
    a0->mUnk_24c = 0xb36;
}

void func_020265c8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * 0x72 + 0x800) >> 12);
    a0->mUnk_244 = 0xa0;
    a0->mUnk_24c = 0x668;
}

void func_02026568(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * -0x4a + 0x800) >> 12);
    a0->mUnk_244 = 0x1c0;
    a0->mUnk_24c = 0xe6a;
}

void func_02026504(struct Unk0200e890 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    a0->mUnk_240 = (s32) (((s64) v1 * -0x4c + 0x800) >> 12);
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0xb36;
}

void func_020264e4(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x90;
    a0->mUnk_24c = 0x99c;
}

void func_020264c4(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x120;
    a0->mUnk_24c = 0x99c;
}

void func_020264a0(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x111;
    a0->mUnk_24c = 0xb36;
}

void func_02026484(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x1c0;
    a0->mUnk_24c = 0xcd0;
}

void func_02026468(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0xcd0;
}

void func_0202644c(struct Unk0200cf88 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0xcd0;
}

void func_02026348(struct Unk02025964 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        case 0:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x118 + 0x800) >> 12);
            break;
        case 1:
            a0->mUnk_240 = (s32) ((((s64) v1 << 8) + 0x800) >> 12);
            break;
        case 2:
            a0->mUnk_240 = (s32) (((s64) v1 * 0xf0 + 0x800) >> 12);
            break;
    }
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_0202614c(struct Unk02025964 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 3) {
        v4 = a0->mUnk_9e8->mUnk_0c;
        v5 = v4 < 0xccd ? 0 : v4 <= 0x119a ? 1 : 2;
        switch (v5) {
            case 0:
                a0->mUnk_240 = (s32) (((s64) v4 * 0x2d0 + 0x800) >> 12);
                break;
            case 1:
                a0->mUnk_240 = (s32) ((((s64) v4 << 9) + 0x800) >> 12);
                break;
            case 2:
                a0->mUnk_240 = (s32) (((s64) v4 * 0x180 + 0x800) >> 12);
                break;
        }
    } else {
        v2 = a0->mUnk_9e8->mUnk_0c;
        v3 = v2 < 0xccd ? 0 : v2 <= 0x119a ? 1 : 2;
        switch (v3) {
            case 0:
                a0->mUnk_240 = (s32) (((s64) v2 * 0x1f0 + 0x800) >> 12);
                break;
            case 1:
                a0->mUnk_240 = (s32) (((s64) v2 * 0x160 + 0x800) >> 12);
                break;
            case 2:
                a0->mUnk_240 = (s32) ((((s64) v2 << 8) + 0x800) >> 12);
                break;
        }
    }
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0x99c;
}

void func_02026048(struct Unk02025f3c *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        case 0:
            a0->mUnk_240 = (s32) ((((s64) v1 << 7) + 0x800) >> 12);
            break;
        case 1:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x70 + 0x800) >> 12);
            break;
        case 2:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x60 + 0x800) >> 12);
            break;
    }
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0x668;
}

void func_02025f3c(struct Unk02025f3c *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        case 0:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x174 + 0x800) >> 12);
            break;
        case 1:
            a0->mUnk_240 = (s32) (((s64) v1 * 0x108 + 0x800) >> 12);
            break;
        case 2:
            a0->mUnk_240 = (s32) (((s64) v1 * 0xc0 + 0x800) >> 12);
            break;
    }
    a0->mUnk_244 = 0x180;
    a0->mUnk_24c = 0x668;
}

void func_02025f1c(struct Unk02025964 *a0) {
    a0->mUnk_240 = 0;
    a0->mUnk_244 = 0x200;
    a0->mUnk_24c = 0xe6a;
}
