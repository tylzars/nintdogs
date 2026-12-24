#include "ov003/code_021985b0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_02034430.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

u16 data_ov003_02198808[10] = {600, 600, 1200, 1200, 1200, 600, 600, 1200, 1200, 0};
u16 data_ov003_0219881c[10] = {0xf0, 0x12c, 0x3c, 0xb4, 0x78, 0xf0, 0xf0, 0xb4, 0xb4, 0};

s32 func_ov003_02198730(struct Unk0200cf88 *a0, struct Unk0202a610 *a1) {
    s32 v2;

    if (func_02034430(a0, a1, 1) != 0) {
        if ((a0->mUnk_b6 & 0x10) != 0) {
            a0->mUnk_b6 &= ~0x10;
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 != 0) {
            func_02027e54((struct Unk02014188 *) a0, 4, 0x32);
        }
    }
    func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 4)) + 0x3ba));
    return 1;
}

s32 func_ov003_021986f8(struct Unk0200cf88 *a0) {
    func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
    return 1;
}

s32 func_ov003_021985b0(struct Unk0200cf88 *a0, struct Unk021249c8 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mUnk_8c.mUnk_04 != 3) {
        return 0;
    }
    v1 = a1->mUnk_8c.mUnk_0a;
    if (v1 == 6) {
        return 0;
    }
    if (v1 == 0x11) {
        return 1;
    }
    if (v1 == 0xe) {
        return 0;
    }
    if (func_020a72bc(a0, a1) == 0) {
        return 0;
    }
    v2 = func_02027eb8(a0, 0);
    v3 = data_02159e7c->mUnk_00;
    v4 = v3 == 0xa ? 1 : v3 == 1;
    if (v4 == 0) {
        v6 = data_ov003_0219881c[a0->mUnk_8d];
        return a2 >= v6;
    }
    if (v2 < 0x7d0) {
        v5 = (0x3e8 - v2) * data_ov003_0219881c[a0->mUnk_8d];
        return a2 >= v5 / 0x3e8;
    }
    return 1;
}
