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
#include "ov003/code_02172200.h"

void func_ov003_02170878(struct Unk0200cf88 *a0) {
    struct Unkov003_02170878Y *v1;
    u32 v2;

    if (func_ov003_021728e4((struct Unkov003_02170478Z *) a0, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0x64) == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        v1 = &((struct Unkov003_02170878X *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    v2 = a0->mUnk_f4;
    if (v2 >= 0x4f && v2 < 0x63) {
        func_0203e5e8(a0, 0x438);
        return;
    }
    func_0203e5e8(a0, 0xe);
}

void func_ov003_021707a0(struct Unkov003_02170478Z *a0) {
    struct Unkov003_021707a0Y *v1;
    struct Unkov003_021707a0X *v2;

    if (func_ov003_021728e4(a0, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_021707a0W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0);
    v2 = (struct Unkov003_021707a0X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_021706d0(struct Unkov003_02170478Z *a0) {
    struct Unkov003_021706d0Y *v1;
    struct Unkov003_021706d0X *v2;

    if (func_ov003_021728e4(a0, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_021706d0W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 1);
    v2 = (struct Unkov003_021706d0X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_02170608(struct Unkov003_02170478Z *a0) {
    struct Unkov003_02170608Y *v1;
    struct Unkov003_02170608X *v2;

    if (func_ov003_021728e4(a0, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_02170608W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 2);
    v2 = (struct Unkov003_02170608X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_02170540(struct Unkov003_02170478Z *a0) {
    struct Unkov003_02170540Y *v1;
    struct Unkov003_02170540X *v2;

    if (func_ov003_021728e4(a0, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_02170540W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 3);
    v2 = (struct Unkov003_02170540X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_02170478(struct Unkov003_02170478Z *a0) {
    struct Unkov003_02170478Y *v1;
    struct Unkov003_02170478X *v2;

    if (func_ov003_021728e4(a0, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_02170478W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 4);
    v2 = (struct Unkov003_02170478X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_021703b0(struct Unkov003_02170478Z *a0) {
    struct Unkov003_021703b0Y *v1;
    struct Unkov003_021703b0X *v2;

    if (func_ov003_021728e4(a0, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_021703b0W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 5);
    v2 = (struct Unkov003_021703b0X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_021702e8(struct Unkov003_02170478Z *a0) {
    struct Unkov003_021702e8Y *v1;
    struct Unkov003_021702e8X *v2;

    if (func_ov003_021728e4(a0, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_021702e8W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 6);
    v2 = (struct Unkov003_021702e8X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_02170210(struct Unkov003_02170478Z *a0) {
    struct Unkov003_02170210Y *v1;
    struct Unkov003_02170210X *v2;

    if (func_ov003_021728e4(a0, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_02170210W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 7);
    v2 = (struct Unkov003_02170210X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_02170140(struct Unkov003_02170478Z *a0) {
    struct Unkov003_02170140Y *v1;
    struct Unkov003_02170140X *v2;

    if (func_ov003_021728e4(a0, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_02170140W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 8);
    v2 = (struct Unkov003_02170140X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_02170078(struct Unkov003_02170478Z *a0) {
    struct Unkov003_02170078Y *v1;
    struct Unkov003_02170078X *v2;

    if (func_ov003_021728e4(a0, 1, 0x51, 0x52, 0x53, 0x54, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_02170078W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 9);
    v2 = (struct Unkov003_02170078X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_0216ffb0(struct Unkov003_02170478Z *a0) {
    struct Unkov003_0216ffb0Y *v1;
    struct Unkov003_0216ffb0X *v2;

    if (func_ov003_021728e4(a0, 1, 0x55, 0x56, 0x57, 0x58, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_0216ffb0W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0xa);
    v2 = (struct Unkov003_0216ffb0X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_0216fee8(struct Unkov003_02170478Z *a0) {
    struct Unkov003_0216fee8Y *v1;
    struct Unkov003_0216fee8X *v2;

    if (func_ov003_021728e4(a0, 1, 0x51, 0x52, 0x53, 0x54, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_0216fee8W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0xb);
    v2 = (struct Unkov003_0216fee8X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_0216fe20(struct Unkov003_02170478Z *a0) {
    struct Unkov003_0216fe20Y *v1;
    struct Unkov003_0216fe20X *v2;

    if (func_ov003_021728e4(a0, 1, 0x55, 0x56, 0x57, 0x58, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_0216fe20W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0xc);
    v2 = (struct Unkov003_0216fe20X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_0216fd48(struct Unkov003_02170478Z *a0) {
    struct Unkov003_0216fd48Y *v1;
    struct Unkov003_0216fd48X *v2;

    if (func_ov003_021728e4(a0, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_0216fd48W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0xd);
    v2 = (struct Unkov003_0216fd48X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}

void func_ov003_0216fc78(struct Unkov003_02170478Z *a0) {
    struct Unkov003_0216fc78Y *v1;
    struct Unkov003_0216fc78X *v2;

    if (func_ov003_021728e4(a0, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0xa) == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) != 0) {
        v1 = &((struct Unkov003_0216fc78W *) func_020a5fcc())->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0xe);
    v2 = (struct Unkov003_0216fc78X *) func_02024104(a0, func_02023770((struct Unk0200cf88 *) a0));
    if (!v2) {
        return;
    }
    func_0202911c((struct Unk02027f7c *) a0, (s16) (v2->mUnk_00 + 0xc), v2->mUnk_28);
}
