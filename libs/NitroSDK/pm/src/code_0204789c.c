#include "code_0204789c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020168e0.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02048360.h"

void func_02048350(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 0);
}

void func_020482ec(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 0, v3);
}

void func_0204828c(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024fe0(a0, (s32) (((s64) v1 * 0x66 + 0x800) >> 12));
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048228(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024fe0(a0, -(s32) (((s64) v1 * 0x66 + 0x800) >> 12));
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_020481c4(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_0204815c(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048138(void *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048114(void *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_020480f0(void *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_020480cc(void *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048060(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202532c(a0, (s32) (((s64) v1 * 0x6d + 0x800) >> 12));
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02048050(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 1);
}

void func_02048040(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 1);
}

void func_02047fdc(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 1, v3);
}

void func_02047f78(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_02048360(a0, 1, func_0203535c(a0));
}

void func_02047f10(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_02048360(a0, 1, func_0203535c(a0));
}

void func_02047eac(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 1, v3);
}

void func_02047e48(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 1, v3);
}

void func_02047de4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 1, v3);
}

void func_02047d80(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 1, v3);
}

void func_02047cc0(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0x11, 0x25, (s32) (((s64) v1 * 0x5c + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2c, 0x46, (s32) (((s64) v2 * 0x76 + 0x800) >> 12));
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02047cb0(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 4);
}

void func_02047c0c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x16, (s32) (((s64) v1 * 0x5d + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x17, 0x2c, (s32) (((s64) v2 * 0xba + 0x800) >> 12));
    }
    func_020485c4(a0, 7);
}

void func_02047b60(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x16, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x17, 0x2c, -(s32) (((s64) v2 * 0xba + 0x800) >> 12));
    }
    func_020485c4(a0, 8);
}

void func_02047b50(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 4);
}

void func_02047aec(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 4, v3);
}

void func_02047a88(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 4, v3);
}

void func_02047a24(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 4, v3);
}

void func_020479c0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 4, v3);
}

void func_0204795c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 4, v3);
}

void func_0204789c(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0x1a, 0x2e, (s32) (((s64) v1 * 0x5c + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x35, 0x4f, (s32) (((s64) v2 * 0x76 + 0x800) >> 12));
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}
