#include "ov003/code_02171588.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200fd80.h"
#include "code_02028490.h"
#include "code_0202dabc.h"
#include "code_02034b38.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "main/code_020ea53c.h"
#include "ov003/code_0216fc78.h"
#include "ov003/code_02172200.h"

static inline void func_ov003_0217213c_inline(struct Unk0200cf88 *a0) {
    struct Unkov003_0216fc78Y *v1;

    if (func_020399a4(a0) != 0) {
        v1 = &((struct Unkov003_0216fc78W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, a0->mUnk_88);
    }
}

static inline void func_ov003_0217213c_inline2(struct Unk0200cf88 *a0, s32 a1) {
    u32 v1;

    v1 = a0->mUnk_f4;
    if (v1 >= 0x4f && v1 < 0x63) {
        func_0203e5e8(a0, 0x438);
        return;
    }
    func_0203e5e8(a0, a1);
}

static inline s32 func_ov003_0217213c_inline3(struct Unk0200cf88 *a0, s32 a1) {
    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8(a0, a1);
        return 1;
    }
    return 0;
}

void func_ov003_0217213c(struct Unk0200cf88 *a0) {
    if (func_ov003_0217213c_inline3(a0, 9) == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
}

void func_ov003_02172078(struct Unk0200cf88 *a0) {
    if (func_ov003_0217213c_inline3(a0, 0xa) == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
}

void func_ov003_02171fb4(struct Unk0200cf88 *a0) {
    if (func_ov003_0217213c_inline3(a0, 0xb) == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
}

void func_ov003_02171ef0(struct Unk0200cf88 *a0) {
    if (func_ov003_0217213c_inline3(a0, 0xc) == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
}

void func_ov003_02171e2c(struct Unk0200cf88 *a0) {
    if (func_ov003_0217213c_inline3(a0, 0xd) == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
}

void func_ov003_02171d68(struct Unk0200cf88 *a0) {
    if (func_ov003_0217213c_inline3(a0, 0xe) == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
}

void func_ov003_02171cc0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x10, -1, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 0);
}

void func_ov003_02171c18(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x11, 0x27, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 1);
}

void func_ov003_02171b70(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x12, -1, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 2);
}

void func_ov003_02171ac8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x13, -1, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 3);
}

void func_ov003_02171a20(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x14, -1, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 4);
}

void func_ov003_02171978(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x15, -1, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 5);
}

void func_ov003_021718d0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x16, -1, 0);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 6);
}

void func_ov003_02171828(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x17, 0x68, 0xe000);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 7);
}

void func_ov003_02171780(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x18, 0x69, 0x2000);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 8);
}

void func_ov003_021716d8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x19, -1, 0xe000);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 9);
}

void func_ov003_02171630(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x1a, -1, 0x2000);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 0xa);
}

void func_ov003_02171588(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x1b, -1, 0xe000);
    v2 = a0->mUnk_ea;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_ov003_0217213c_inline(a0);
    func_ov003_0217213c_inline2(a0, 0xb);
}
