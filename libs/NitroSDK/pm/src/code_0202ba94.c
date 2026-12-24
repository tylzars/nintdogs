#include "code_0202ba94.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02028490.h"
#include "code_0204e4c4.h"
#include "code_0204f784.h"
#include "code_0204f8b0.h"
#include "code_02050aa4.h"
#include "code_02050fb8.h"
#include "code_02051f4c.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_02054b30.h"
#include "itcm/code_01ff8058.h"

// non-matching: size: 4 bytes smaller (0x20 vs 0x24); 4 words differ (first +0x0)
void func_0202bdcc(struct Unk02025bfc *a0) {
    a0->mUnk_93 = 0;
    a0->mUnk_12e = 0;
    a0->mUnk_454 = 0x1000;
    a0->mUnk_450 = 0x1000;
}

void func_0202bdb0(struct Unk0200cf88 *a0) {
    func_02055368(a0);
    a0->mUnk_fa = 0;
}

void func_0202bd94(struct Unk0200cf88 *a0) {
    func_02054eac(a0);
    a0->mUnk_fa = 0;
}

void func_0202bd78(struct Unk0200cf88 *a0) {
    func_02053d08(a0);
    a0->mUnk_fa = 0;
}

void func_0202bd5c(struct Unk0200cf88 *a0) {
    func_02053a80(a0);
    a0->mUnk_fa = 0;
}

void func_0202bd40(struct Unk0200cf88 *a0) {
    func_020530ec(a0);
    a0->mUnk_fa = 0;
}

void func_0202bd24(struct Unk0200cf88 *a0) {
    func_02052e30(a0);
    a0->mUnk_fa = 0;
}

void func_0202bd08(struct Unk0200cf88 *a0) {
    func_0205234c(a0);
    a0->mUnk_fa = 0;
}

void func_0202bcec(struct Unk0200cf88 *a0) {
    func_02052090(a0);
    a0->mUnk_fa = 0;
}

void func_0202bcd0(struct Unk0200cf88 *a0) {
    func_020511a8(a0);
    a0->mUnk_fa = 0;
}

void func_0202bcb4(struct Unk0200cf88 *a0) {
    func_02050bfc(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc98(struct Unk0200cf88 *a0) {
    func_0204ff68(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc7c(struct Unk0202bc7c *a0) {
    func_0204fb34(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc60(struct Unk0200cf88 *a0) {
    func_0204f8b0(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc44(struct Unk0200cf88 *a0) {
    func_0204f784(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc28(struct Unk0202bc28 *a0) {
    func_0204e83c(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc0c(struct Unk0202bc0c *a0) {
    func_0204e818(a0);
    a0->mUnk_fa = 0;
}

void func_0202bbf0(struct Unk0202bbf0 *a0) {
    func_0204e7f4(a0);
    a0->mUnk_fa = 0;
}

void func_0202bbd4(struct Unk0202bbd4 *a0) {
    func_0204e7d0(a0);
    a0->mUnk_fa = 0;
}

// non-matching: size: 8 bytes smaller (0x138 vs 0x140); 31 words differ (first +0x50)
void func_0202ba94(struct Unk0202ba94 *a0) {
    s16 v1;
    struct Unk0202ba94C *v2;
    s16 v3;
    struct Unk0202ba94C *v4;
    struct Unk0202ba94Z b0;

    b0.mUnk_00 = a0->mUnk_490;
    a0->mUnk_260 = a0->mUnk_2a0 - b0.mUnk_00.mUnk_00;
    a0->mUnk_264 = 0;
    a0->mUnk_268 = a0->mUnk_2a8 - b0.mUnk_00.mUnk_08;
    func_01ff8980((struct Unk01ff8980 *) (&a0->mUnk_260));
    a0->mUnk_260 = a0->mUnk_260 >> 3;
    a0->mUnk_264 = 0x668;
    a0->mUnk_268 = a0->mUnk_268 >> 3;
    if (func_02009f28((struct Unk02009f28 *) (&a0->mUnk_260), &a0->mUnk_18c) == 0) {
        v1 = a0->mUnk_9e8->mUnk_1c + 0xfffff448;
        a0->mUnk_d2 = 1;
        if (v1 < 0) {
            v1 = 0;
        }
        v2 = a0->mUnk_9e8;
        if (v1 > 0x2710) {
            v1 = 0x2710;
        }
        v2->mUnk_1c = v1;
        a0->mUnk_ea = 0x411;
        a0->mUnk_fa = 0;
        return;
    }
    v3 = a0->mUnk_9e8->mUnk_1c + 0xfffff448;
    a0->mUnk_d2 = 1;
    if (v3 < 0) {
        v3 = 0;
    }
    v4 = a0->mUnk_9e8;
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    v4->mUnk_1c = v3;
    a0->mUnk_ea = 0x410;
    a0->mUnk_fa = 0;
}
