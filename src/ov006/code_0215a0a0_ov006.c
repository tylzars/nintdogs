#include "ov006/code_0215a0a0_ov006.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "main/code_02037130.h"
#include "ov006/code_0215d798.h"
#include "ov006/code_0215e870.h"

static inline u16 func_ov006_0215a0a0_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov006_0215a8b4(void *a0) {
    func_ov006_0215dc14(a0, 3, 0x4ee, 1, 0, 1);
}

void func_ov006_0215a63c(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    struct Unk02036164B *v1;
    Vec3 *v2;

    v1 = func_02036164(a0);
    if (v1 != 0) {
        v2 = (Vec3 *) &v0->mUnk_3b4;
        *v2 = *(Vec3 *) &v1->mUnk_08;
        *(Vec3 *) &v0->mUnk_26c = *v2;
        func_0203910c(a0);
        func_02037130(a0, 0x392);
    }
    *(Vec3 *) &data_0214da84->mUnk_74 = *(Vec3 *) &v0->mUnk_2a0;
    if (v0->mUnk_f0 == 9) {
        func_ov006_0215f3e4(a0);
        func_02029248(a0);
        return;
    }
    if (v0->mUnk_a0 == 0) {
        switch (func_ov006_0215a0a0_inline(4)) {
            case 0:
                func_0203e5e8(a0, 0x4d9);
                return;
            case 1:
                func_0203e5e8(a0, 0x4da);
                return;
            case 2:
                func_0203e5e8(a0, 0x4db);
                return;
            case 3:
                func_0203e5e8(a0, 0x4dc);
                return;
        }
    } else {
        if (v0->mUnk_fc <= 0x12c) {
            return;
        }
        func_02035fd8(a0);
        func_02035fcc(a0, (s16) (func_ov006_0215a0a0_inline((u16) data_0214da7c->mUnk_20[11].mUnk_02) + 0xd));
        if (func_02036164(a0) != 0) {
            switch (func_ov006_0215a0a0_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x4d5);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4d6);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4d7);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4d8);
                    return;
            }
        }
        func_ov006_0215f3e4(a0);
    }
}

void func_ov006_0215a630(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a624(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a618(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a60c(void *a0) {
    func_ov006_0215a63c(a0);
}

void func_ov006_0215a3b0(void *a0, s32 a1, s32 a2) {
    struct Unk0200cf88 *v0 = a0;

    func_02035978(a0, 0);
    *(Vec3 *) &data_0214da84->mUnk_74 = *(Vec3 *) &v0->mUnk_2a0;
    if (v0->mUnk_f0 == 9) {
        func_ov006_0215f3e4(a0);
        func_02029248(a0);
        return;
    }
    if (a1 != 0 && v0->mUnk_fc > 0x3c) {
        switch (func_ov006_0215a0a0_inline(4)) {
            case 0:
                func_0203e5e8(a0, 0x4d9);
                return;
            case 1:
                func_0203e5e8(a0, 0x4da);
                return;
            case 2:
                func_0203e5e8(a0, 0x4db);
                return;
            case 3:
                func_0203e5e8(a0, 0x4dc);
                return;
        }
    } else {
        if (a2 == 0) {
            return;
        }
        if (v0->mUnk_fc <= 0x3c) {
            return;
        }
        func_02035fd8(a0);
        func_02035fcc(a0, (s16) (func_ov006_0215a0a0_inline((u16) data_0214da7c->mUnk_20[11].mUnk_02) + 0xd));
        if (func_02036164(a0) != 0) {
            switch (func_ov006_0215a0a0_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x4d5);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4d6);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4d7);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4d8);
                    return;
            }
        }
        func_ov006_0215f3e4(a0);
    }
}

void func_ov006_0215a320(void *a0) {
    func_ov006_0215a3b0(a0, func_ov006_0215a0a0_inline(0xc8) == 0, func_ov006_0215a0a0_inline(0xc8) == 0);
}

void func_ov006_0215a290(void *a0) {
    func_ov006_0215a3b0(a0, func_ov006_0215a0a0_inline(0xc8) == 0, func_ov006_0215a0a0_inline(0xc8) == 0);
}

void func_ov006_0215a130(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v8;

    v1 = 0;
    v2 = func_02028114(a0);
    if (func_0202507c(a0, 0x4d, 0x60, ((s64) v2 * 0x81 + 0x800) >> 12) != 0 ||
        func_0202507c(a0, 0x74, 0x87, ((s64) func_02028114(a0) * 0x81 + 0x800) >> 12) != 0) {
        v1 = 1;
    }
    v4 = 0;
    v5 = v1 == 0;
    if (v5 != 0) {
        if (func_ov006_0215a0a0_inline(0xc8) == 0) {
            v4 = 1;
        }
    }
    v8 = 0;
    if (v5 != 0) {
        if (func_ov006_0215a0a0_inline(0xc8) == 0) {
            v8 = 1;
        }
    }
    func_ov006_0215a3b0(a0, v8, v4);
}

void func_ov006_0215a0a0(void *a0) {
    func_ov006_0215a3b0(a0, func_ov006_0215a0a0_inline(0xc8) == 0, func_ov006_0215a0a0_inline(0xc8) == 0);
}
