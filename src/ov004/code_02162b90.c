#include "ov004/code_02162b90.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_020142a4.h"

void func_ov004_021637cc(struct DogObject *a0) {
    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa18(a0);
}

void func_ov004_02163698(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02163548(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    if (func_02035424(a0, 0x12) != 0) {
        func_020390b8(a0, 0x100);
    }
    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_021633f8(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    if (func_02035424(a0, 0x12) != 0) {
        func_020390b8(a0, 0xff00);
    }
    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_021632c4(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02163190(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02163040(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    if (func_02035424(a0, 0x16) != 0) {
        func_020390b8(a0, 0xc0);
    }
    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02162eec(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    if (func_02035424(a0, 0x16) != 0) {
        func_020390b8(a0, 0xff40);
    }
    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02162db8(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162db8Z b0;

    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    if (func_02035450(a0, 0xc) != 0 && func_02035424(a0, 0x12) != 0) {
        v1 = gDogManager;
        v2 = v1->mRandomSeed * 0x10dcd + 1;
        v1->mRandomSeed = v2;
        if ((u16) ((u32) ((u16) v2 * 0xb4) >> 0x10) == 0) {
            func_0202afa0(a0, &b0.mUnk_00);
            return;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5ac(a0, 0, 0x138);
    func_0202fa18(a0);
}

void func_ov004_02162ca4(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162b90X b0;

    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    func_02039128(a0);
    VEC_Add(&a0->mPos, &b0.mUnk_00, &a0->mFaceTargetPos);
    func_02037130(a0, 0x300);
    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    func_0203e5e8(a0, (s16) ((u16) ((u32) ((u16) v2 * 3) >> 0x10) + 0x499));
}

void func_ov004_02162b90(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    struct Unkov004_02162b90X b0;

    a0->mUnk_484 = 0;
    a0->mPos.x = a0->mPos.x - a0->mUnk_484;
    a0->mUnk_3f0[0].x = a0->mUnk_3f0[0].x - a0->mUnk_484;
    a0->mUnk_3f0[1].x = a0->mUnk_3f0[1].x - a0->mUnk_484;
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(a0->mUnk_484);
    }
    b0.mUnk_00 = a0->mUnk_490;
    func_02039128(a0);
    VEC_Add(&a0->mPos, &b0.mUnk_00, &a0->mFaceTargetPos);
    func_02037130(a0, 0x300);
    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    func_0203e5e8(a0, (s16) ((u16) ((u32) ((u16) v2 * 3) >> 0x10) + 0x499));
}
