#include "code_0204d5d4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02045414.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"

// non-matching: size: 8 bytes smaller (0x5b4 vs 0x5bc); 52 words differ (first +0x30)
void func_0204d744(struct Unk0202644c *a0, void *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 *v7;
    s32 v8;
    s32 *v9;
    s32 v10;
    u16 v11;
    s32 *v12;
    s32 v13;
    u16 v14;
    s32 v15;
    s32 *v16;
    s32 v17;
    struct Unk0204d744Y b0;

    if (a1 == 0) {
        return;
    }
    v1 = a0->mUnk_464;
    switch (v1) {
        case 2:
            break;
        default:
            return;
        case 0:
            func_02027658(a1, (struct Unk02027658 *) (&b0));
            func_02027644(a1, (struct Unk02027644X *) a0->mUnk_3b4);
            v2 = a0->mUnk_2a0;
            v3 = b0.mUnk_00 - v2;
            v4 = b0.mUnk_08 - a0->mUnk_2a8;
            v5 = a0->mUnk_18c;
            v6 = a0->mUnk_194;
            if ((s32) (((s64) v3 * v5 + 0x800) >> 12) + (s32) (((s64) v4 * v6 + 0x800) >> 12) > 0) {
                a0->mUnk_26c = v2 + (v3 << 1) - v4;
                a0->mUnk_270 = a0->mUnk_2a4;
                a0->mUnk_274 = v3 + (a0->mUnk_2a8 + (v4 << 1));
            } else {
                a0->mUnk_26c = v4 + (v2 + (v3 << 1));
                a0->mUnk_270 = a0->mUnk_2a4;
                a0->mUnk_274 = a0->mUnk_2a8 + (v4 << 1) - v3;
            }
            func_0203910c((s32) a0);
            func_02037130((struct Unk02037130 *) a0, 0x304);
            func_02037ed0((struct Unk02037ed0 *) a0);
            v7 = (s32 *) data_0214da84;
            v8 = *v7 * 0x10dcd + 1;
            *v7 = v8;
            if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) != 0 && func_020325d0(a0) == 0) {
                return;
            }
            if ((s32) (((s64) v3 * v3 + 0x800) >> 12) + (s32) (((s64) v4 * v4 + 0x800) >> 12) >
                func_02028114(a0) * 0x19) {
                a0->mUnk_464 = 1;
                func_0203e5ac(a0, 0, 0x11f);
            } else {
                a0->mUnk_464 = 2;
                func_0203e5ac(a0, 0, 0x11e);
            }
            a0->mUnk_93 = 0;
            func_0202644c(a0);
            func_02025538((struct Unk02025bfc *) a0);
            if (a0->mUnk_8b == 2) {
                v9 = (s32 *) data_0214da84;
                v10 = *v9 * 0x10dcd + 1;
                v11 = (u32) ((u16) v10 * 6) >> 0x10;
                *v9 = v10;
                switch (v11) {
                    case 0:
                        func_0203e5ac(a0, 1, 0x3a);
                        return;
                    case 1:
                        func_0203e5ac(a0, 1, 0x3b);
                        return;
                    case 2:
                        func_0203e5ac(a0, 1, 0x3c);
                        return;
                    case 3:
                        func_0203e5ac(a0, 1, 0x3d);
                        return;
                    case 4:
                        func_0203e5ac(a0, 1, 0x3e);
                        return;
                    case 5:
                        func_0203e5ac(a0, 1, 0x3f);
                        return;
                    default:
                        return;
                }
            } else {
                v12 = (s32 *) data_0214da84;
                v13 = *v12 * 0x10dcd + 1;
                v14 = (u32) ((u16) v13 * 6) >> 0x10;
                *v12 = v13;
                switch (v14) {
                    case 0:
                        func_0203e5ac(a0, 1, 0x3a);
                        return;
                    case 1:
                        func_0203e5ac(a0, 1, 0x3d);
                        return;
                    case 2:
                        func_0203e5ac(a0, 1, 0x3e);
                        return;
                    case 3:
                        func_0203e5ac(a0, 1, 0x3f);
                        return;
                    case 4:
                        func_0203e5ac(a0, 1, 0x40);
                        return;
                    case 5:
                        func_0203e5ac(a0, 1, 0x41);
                        return;
                    default:
                        return;
                }
            }
            break;
        case 1:
            v15 = func_02028114(a0);
            func_0202507c((struct Unk02025bfc *) a0, 0x10, 0x26, (s32) (((s64) v15 * 0x117 + 0x800) >> 12));
            break;
    }
    func_02027658(a1, (struct Unk02027658 *) (&a0->mUnk_26c));
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5ac(a0, 0, 0x13);
        func_0203e5ac(a0, 1, 0);
        func_02026a9c((struct Unk02025bfc *) a0);
        func_02025ba0((struct Unk02025bfc *) a0);
        a0->mUnk_93 = 7;
        a0->mUnk_464 = 0;
    }
    if (a2 == 0) {
        return;
    }
    if (func_02035450((struct Unk02012dc8 *) a0, 0xa) == 0) {
        return;
    }
    if (func_0203278c((struct Unk0200cf88 *) a0, func_020276f8(a1)) == 0) {
        return;
    }
    v16 = (s32 *) data_0214da84;
    v17 = *v16 * 0x10dcd + 1;
    *v16 = v17;
    if ((u16) ((u32) ((u16) v17 * 0xa) >> 0x10) != 0) {
        return;
    }
    func_0202706c(a1, 5);
    func_02027484(a1, (struct Unk02027484X *) (&a0->mUnk_2a0));
}

void func_0204d5d4(struct Unk0204d5d4 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0204d5d4B *v2;
    struct Unk0204d5d4B *v3;
    struct Unk0204d5d4B *v4;
    struct Unk0204d5d4B *v5;
    struct Unk0204d5d4B *v6;
    struct Unk0204d5d4B *v7;
    struct Unk0214da84 *v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    if (!a1) {
        return;
    }
    v1 = a0->mUnk_464;
    switch (v1) {
        case 0:
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_3b4));
            v2 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) 0x6000, (struct Unk0206ab00 *) a0->mUnk_18c,
                          (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
            break;
        case 1:
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_3b4));
            v3 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x6000), (struct Unk0206ab00 *) a0->mUnk_18c,
                          (struct Unk020285d8B *) v3, (struct Unk020285d8B *) v3);
            break;
        case 2:
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_3b4));
            v4 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x3000), &a0->mUnk_198, (struct Unk020285d8B *) v4,
                          (struct Unk020285d8B *) v4);
            v5 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) 0x6000, (struct Unk0206ab00 *) a0->mUnk_18c,
                          (struct Unk020285d8B *) v5, (struct Unk020285d8B *) v5);
            break;
        case 3:
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_3b4));
            v6 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x3000), &a0->mUnk_198, (struct Unk020285d8B *) v6,
                          (struct Unk020285d8B *) v6);
            v7 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x6000), (struct Unk0206ab00 *) a0->mUnk_18c,
                          (struct Unk020285d8B *) v7, (struct Unk020285d8B *) v7);
            break;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x3c) >> 0x10) != 0) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    a0->mUnk_464 = (u16) ((u32) (v11 << 0x10) >> 0x1e);
}
