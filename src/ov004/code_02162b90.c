#include "ov004/code_02162b90.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0202a610.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"

void func_ov004_021637cc(struct Unk02025bfc *a0) {
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa18(a0);
}

void func_ov004_02163698(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_02163698Z b0;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02163548(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_02163548Z b0;

    if (func_02035424(a0, 0x12) != 0) {
        func_020390b8((s32) a0, 0x100);
    }
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_021633f8(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_021633f8Z b0;

    if (func_02035424(a0, 0x12) != 0) {
        func_020390b8((s32) a0, 0xff00);
    }
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_021632c4(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_021632c4Z b0;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02163190(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_02163190Z b0;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02163040(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_02163040Z b0;

    if (func_02035424(a0, 0x16) != 0) {
        func_020390b8((s32) a0, 0xc0);
    }
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02162eec(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_02162eecZ b0;

    if (func_02035424(a0, 0x16) != 0) {
        func_020390b8((s32) a0, 0xff40);
    }
    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02162db8(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = data_0214da84;
        v2 = v1->mUnk_00 * 0x10dcd + 1;
        v1->mUnk_00 = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, (struct Unk0206ab00 *) (&b0));
            return;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02162ca4(struct Unkov004_02162ca4Y *a0) {
    s32 *v1;
    s32 v2;
    struct Unkov004_02162ca4X b0;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    func_02039128((struct Unk02024f08 *) a0);
    VEC_Add((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) (&b0), (Vec3 *) a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = (s32 *) data_0214da84;
    v2 = *v1 * 0x10dcd + 1;
    *v1 = v2;
    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) ((u16) ((u32) ((u16) v2 * 3) >> 0x10) + 0x499));
}

void func_ov004_02162b90(struct Unkov004_02162b90Y *a0) {
    s32 *v1;
    s32 v2;
    struct Unkov004_02162b90X b0;

    a0->mUnk_484 = 0;
    a0->mUnk_2a0 = a0->mUnk_2a0 - a0->mUnk_484;
    a0->mUnk_3f0 = a0->mUnk_3f0 - a0->mUnk_484;
    a0->mUnk_3fc = a0->mUnk_3fc - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    func_02039128((struct Unk02024f08 *) a0);
    VEC_Add((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) (&b0), (Vec3 *) a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = (s32 *) data_0214da84;
    v2 = *v1 * 0x10dcd + 1;
    *v1 = v2;
    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) ((u16) ((u32) ((u16) v2 * 3) >> 0x10) + 0x499));
}
