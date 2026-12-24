#include "ov003/code_0216fc78.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020142a4.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02028490.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "ov003/code_0216e3b0.h"
#include "ov003/code_02172200.h"

static inline void func_ov003_02170878_inline(struct Unk0200cf88 *a0) {
    struct Unkov003_0216fc78Y *v1;

    if (func_020399a4(a0) != 0) {
        v1 = &((struct Unkov003_0216fc78W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, a0->mUnk_88);
    }
}

static inline void func_ov003_02170878_inline2(struct Unk0200cf88 *a0, s32 a1) {
    u32 v1;

    v1 = a0->mUnk_f4;
    if (v1 >= 0x4f && v1 < 0x63) {
        func_0203e5e8(a0, 0x438);
        return;
    }
    func_0203e5e8(a0, a1);
}

static inline void func_ov003_02170878_inline3(struct Unk0200cf88 *a0) {
    struct Unk02024104B *v1;

    v1 = (struct Unk02024104B *) func_02024104((struct Unkov003_02170478Z *) a0, func_02023770(a0));
    if (!v1) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v1->mUnk_00 + 0xc), v1->mUnk_28);
}

void func_ov003_02170878(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0x64) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_ov003_02170878_inline2(a0, 0xe);
}

void func_ov003_021707a0(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 0);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_021706d0(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 1);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_02170608(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 2);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_02170540(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 3);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_02170478(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 4);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_021703b0(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 5);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_021702e8(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 6);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_02170210(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 7);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_02170140(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 8);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_02170078(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x51, 0x52, 0x53, 0x54, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 9);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_0216ffb0(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x55, 0x56, 0x57, 0x58, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 0xa);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_0216fee8(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x51, 0x52, 0x53, 0x54, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 0xb);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_0216fe20(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 1, 0x55, 0x56, 0x57, 0x58, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 0xc);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_0216fd48(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 0xd);
    func_ov003_02170878_inline3(a0);
}

void func_ov003_0216fc78(struct Unk0200cf88 *a0) {
    if (func_ov003_021728e4(a0, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0xa) == 0) {
        return;
    }
    func_ov003_02170878_inline(a0);
    func_0203e5e8(a0, 0xe);
    func_ov003_02170878_inline3(a0);
}
