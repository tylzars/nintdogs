#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200fd80.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02022438.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202ba94.h"
#include "code_0202dabc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020298c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "code_02074848.h"

s32 func_ov003_0218758c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v3;

    v1 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v1);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v3 = func_0202c2b8(a0, a1) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, a1, a2, 0) != 0;
    if (v3 != 0) {
        return 1;
    }
    if (a3 != 0) {
        if (func_0202df7c(a0) != 0) {
            func_0203e5e8(a0, (s16) (a1 + 0xec));
            return 1;
        }
        if (a0->mUnk_8b == 2) {
            switch (a1) {
                case 5:
                    func_0203e5e8(a0, 0x37c);
                    break;
                case 6:
                    func_0203e5e8(a0, 0x37d);
                    break;
                case 7:
                    func_0203e5e8(a0, 0x37e);
                    break;
                case 8:
                    func_0203e5e8(a0, 0x37f);
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                default:
                    func_0203e5e8(a0, 0x380);
                    break;
            }
        } else {
            func_0203e5e8(a0, (s16) (a1 + 0xec));
            return 1;
        }
    }
    return 0;
}

void func_ov003_02187564(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02187540(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 1, 0x1f, v1);
}

void func_ov003_02187534(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02187510(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_021874ec(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_021874c8(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_021874a4(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02187480(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_0218745c(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x3c;
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_02187418(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_021873ec(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_02035264(a0, 1));
}

void func_ov003_021873e0(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021873a0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02187360(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}
