#include "main/code_020f66a4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f4f70.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f7694.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

struct SceneHandlers data_02144d1c = {0,
                                      'ing@',
                                      'Open',
                                      (s32(*)()) func_020f6bec,
                                      (s32(*)()) func_020f6acc,
                                      (s32(*)()) func_020f6ac8,
                                      (s32(*)()) func_020f6ac4,
                                      (s32(*)()) func_020f6ac0,
                                      (s32(*)()) func_020f6abc,
                                      (s32(*)()) func_020f6ab8,
                                      (s32(*)()) func_020f6a80,
                                      (s32(*)()) func_020f6a7c,
                                      (s32(*)()) func_020f6a4c};

void func_020f6bec(struct Unk020f6becZ *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    data_02159eb4->mUnk_483c = 0;
    v1 = func_020ff0dc(0, "/opening_d.bnbl");
    v2 = func_020ff0dc(0, "/opening_d.bncl");
    v3 = func_020ff0dc(0, "/opening_d.nce.bncd");
    v4 = func_020ff0dc(0, "/opening_d.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    func_020ed458(0, "/opening_u.NCLR", "/opening_u.NCGR", "", "/opening_u.NSCR");
}

void func_020f6acc(struct Unk020f6becZ *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    switch (v1) {
        case 0:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 == 0x4b) {
                a0->mUnk_0c = -0x1000;
                a0->mUnk_00 = 0;
                a0->mUnk_10 = 1;
            }
            break;
        case 1:
            a0->mUnk_0c = a0->mUnk_0c + 0x80;
            a0->mUnk_08 = a0->mUnk_08 + a0->mUnk_0c;
            if (a0->mUnk_0c > 0) {
                a0->mUnk_10 = 2;
                a0->mUnk_0c = 0;
            }
            break;
        case 2:
            a0->mUnk_0c = a0->mUnk_0c + 0x800;
            a0->mUnk_08 = a0->mUnk_08 + a0->mUnk_0c;
            if (a0->mUnk_08 > 0) {
                if (a0->mUnk_04 != 0) {
                    a0->mUnk_0c = 0;
                    a0->mUnk_08 = 0;
                    a0->mUnk_04 = 0;
                    a0->mUnk_10 = 0;
                } else {
                    a0->mUnk_0c = -0x3000;
                    a0->mUnk_08 = 0;
                    a0->mUnk_04 = a0->mUnk_04 + 1;
                }
            }
            break;
    }
    func_02102df4(0, 0, 0, a0->mUnk_08 << 4 >> 0x10);
}

void func_020f6ac8(void) {}

void func_020f6ac4(void) {}

void func_020f6ac0(void) {}

void func_020f6abc(void) {}

void func_020f6ab8(void) {}

void func_020f6a80(struct Unk020f6becZ *a0) {
    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (a0->mUnk_00 <= 0x10) {
        return;
    }
    func_020edc34();
}

void func_020f6a7c(void) {}

void func_020f6a4c(struct Unk020f6becZ *a0) {
    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (a0->mUnk_00 > 0x10) {
        data_02159eb4->mLeaveDone = 1;
    }
}

struct Unk020f66a4 *func_020f69fc(struct Unk020f66a4 *a0) {
    u32 v1;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_0c = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_14 = v1;
    a0->mUnk_18 = v1;
    a0->mUnk_1c = v1;
    a0->mUnk_20 = v1;
    a0->mUnk_24 = v1;
    a0->mUnk_34 = v1;
    *(s16 *) &a0->mUnk_38 = -1;
    do {
        a0->mUnk_28[v1] = -1;
        v1++;
    } while (v1 < 3);
    return a0;
}

void func_020f69e0(struct Unk020f66a4 *a0) {
    func_020f69fc(a0);
    func_020f6cd8();
}

void func_020f6908(struct Unk020cbf5c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020a5dcc();
    switch (v1) {
        default:
            return;
        case 7:
            v2 = a0->mUnk_16;
            switch (v2) {
                default:
                    return;
                case 0:
                    func_020a5960(0);
                    return;
                case 1:
                    func_020a5960(1);
                    return;
            }
            break;
        case 0xa:
            v3 = a0->mUnk_16;
            switch (v3) {
                default:
                    return;
                case 0:
                    func_020a5940();
                    return;
                case 1:
                    func_020a5920();
                    return;
            }
            break;
        case 0xe:
            v4 = a0->mUnk_16;
            switch (v4) {
                default:
                    return;
                case 0:
                    func_020a587c(1);
                    return;
                case 2:
                    func_020a587c(0);
                    return;
            }
            break;
    }
}

void func_020f67d8(struct Unk020f66a4 *a0, struct Unk020cbf5c *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_02;
    switch (v1) {
        case 2:
        case 3:
            func_020fa340();
            break;
        case 4:
            v2 = a1->mUnk_12;
            switch (v2) {
                case 1:
                    a0->mUnk_1c = 1;
                    break;
                case 3:
                    a0->mUnk_1c = 2;
                    break;
                case 4:
                    a0->mUnk_1c = 1;
                    break;
                default:
                    a0->mUnk_1c = 0;
                    break;
            }
            func_020fa2b0(a0->mUnk_1c);
            break;
        case 6:
            a0->mUnk_10 = 1;
            break;
        case 8:
            a0->mUnk_14 = 1;
            break;
        case 9:
            func_0208fd08(a1->mUnk_1c);
            break;
        case 0xa:
            func_0208de24(a1->mUnk_1c);
            break;
        case 0xb:
            a0->mUnk_18 = 1;
            break;
        case 1:
            func_020f7b94();
            break;
        case 0xc:
            func_020f6908(a1);
            break;
    }
    if (a1->mUnk_00 != 3) {
        return;
    }
    if (func_020f9ba8() == 0) {
        return;
    }
    a1->mUnk_44 = 1;
    func_020f9bd4(0);
}

void func_020f66a4(struct Unk020f66a4 *a0) {
    struct Console *v1;
    struct Unk020cbf5c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = data_02159eb4;
    v2 = &v1->mMessageWindow;
    if (a0->mUnk_00 == 0) {
        return;
    }
    v3 = v2->mUnk_00;
    v7 = v3 == 3 ? 1 : 0;
    v4 = gTouchState.mFlags;
    v5 = v2->mUnk_08;
    v6 = (v4 & 2) != 0;
    if ((v5 & 2) == 0 && v6 != 0 && !v7) {
        func_020ccdc8(v2);
    }
    if (func_020cbf5c(v2) != 0) {
        func_020f2850(0, 4, 2, 2, 1, 3, data_02159eb4->mMessageWindow.mUnk_5a, v2->mUnk_14, v2->mUnk_58, 0);
        func_020f4f18(a0->mUnk_1c);
    }
    func_020f67d8(a0, v2);
    if (v2->mUnk_00 == 2) {
        a0->mUnk_0c = 1;
        a0->mUnk_34 = 0;
        a0->mUnk_00 = 0;
    } else {
        a0->mUnk_34 = 0;
    }
}
