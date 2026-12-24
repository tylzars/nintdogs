#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fda08.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/data_02146408.h"

struct SceneHandlers data_02145598 = {0,
                                      'Grp@',
                                      'Item',
                                      (s32(*)()) func_020fee80,
                                      (s32(*)()) func_020fee7c,
                                      (s32(*)()) func_020fee58,
                                      (s32(*)()) func_020fec8c,
                                      (s32(*)()) func_020fec88,
                                      (s32(*)()) func_020fec84,
                                      (s32(*)()) func_020febec,
                                      (s32(*)()) func_020feb34,
                                      (s32(*)()) func_020feafc,
                                      (s32(*)()) func_020fea64};

s32 func_020ff0c8(void) {
    return data_0215a028->mHeapStateRecorded;
}

NNSFndHeapHandle func_020ff0ac(void) {
    struct Console *v1;

    v1 = data_0215a028;
    return v1 ? v1->mHeap : 0;
}

void func_020fee80(struct Unk020fec8c *a0) {
    struct Unk020fec8c *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    u16 *v20;

    v1 = a0;
    v1->mUnk_00 = 0;
    func_020ff1b4(0xa);
    v2 = func_020ff0dc(0xa, "/item_group.bnbl");
    v3 = func_020ff0dc(0xa, "/item_group.bncl");
    v4 = func_020ff0dc(0xa, "/item_group.bnll");
    v5 = func_020ff0dc(0xa, "/item_group_obj.nce.bncd");
    v6 = func_020ff0dc(0xa, "/item_group_obj.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(0xa, "/item_group_bg.NCLR", "/item_group_bg.NCGR", "", "/item_group_bg.NSCR");
    v7 = 0;
    v8 = 0;
    do {
        func_02102c14(2, (u16) (v7 + 0xe), v8);
        v7++;
    } while (v7 < 7);
    func_020ed59c(2, 0, 3);
    func_020f2774();
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0xfa0;
    v16 = 0xe;
    do {
        v17 = v9;
        v18 = 0;
        v19 = func_020f2314(v18, v5, v3, v17, v18);
        v20 = func_020ed624(2, v12, v15, v9);
        func_020f2664(v19, v13);
        func_020f2254(v14, v19, v16);
        if (v20 != 0) {
            func_020f1ba4(v10, v4, v17, v17, v20);
        }
        v9++;
    } while (v9 < 7);
    v1->mUnk_0c = -1;
    func_020f9aec();
    func_020f9614(0);
}

void func_020fee7c(void) {}

void func_020fee58(struct Unk020fec8c *a0) {
    func_020f9614(1);
    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
}

void func_020fec8c(struct Unk020fec8c *a0) {
    struct Console *v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Console *v2;
    s32 v1;

    v1 = a0->mUnk_08;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = data_02159eb4;
            if (v2->mKeepPress == 1) {
                a0->mUnk_08 = 2;
                return;
            }
            if (v2->mSubTouchEnabled == 0) {
                return;
            }
            v3 = gTouchState.mY;
            v4 = gTouchState.mX;
            v5 = func_021027bc(2, v4, v3);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (v5) {
                case 1:
                    a0->mUnk_0c = 0;
                    break;
                case 3:
                    a0->mUnk_0c = 1;
                    break;
                case 4:
                    a0->mUnk_0c = 2;
                    break;
                case 0:
                    a0->mUnk_0c = 3;
                    break;
                case 2:
                    a0->mUnk_0c = 4;
                    break;
                case 5:
                    a0->mUnk_0c = 5;
                    break;
                case 6:
                    a0->mUnk_0c = 6;
                    break;
            }
            if (a0->mUnk_0c == -1) {
                return;
            }
            a0->mUnk_1c18 = v4;
            a0->mUnk_1c1a = v3;
            func_02102c14(2, (u16) (v5 + 0xe), 1);
            func_020f4df0();
            func_020f9614(0);
            a0->mUnk_08 = 1;
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_08 = -1;
            func_020f8928(a0->mUnk_0c, -1);
            return;
        case 2:
            v6 = data_02159eb4;
            if (v6->mKeepPressDone == 1) {
                v6->mActionRequested = 1;
                a0->mUnk_08 = -1;
            }
            return;
    }
}

void func_020fec88(void) {}

void func_020fec84(void) {}

void func_020febec(struct Unk020fec8c *a0) {
    s32 v1;

    a0->mUnk_00 = 0;
    v1 = data_02159eb4->mPrevScene;
    switch (v1) {
        default:
            return;
        case 7:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 0xc:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 3:
            func_02003d80(0x14);
            return;
    }
}

void func_020feb34(struct Unk020fec8c *a0) {
    s32 v1;

    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (a0->mUnk_00 <= 0x14) {
        return;
    }
    v1 = data_02159eb4->mPrevScene;
    switch (v1) {
        case 3:
        case 4:
        case 0xa:
        case 0xe:
            func_020edc34();
            break;
        case 7:
        case 0xc:
            if (func_02101ff4() != 0) {
                func_020edc34();
                func_02101fd8();
            }
            break;
    }
}

void func_020feafc(struct Unk020fec8c *a0) {
    if (data_02159eb4->mNextScene == 3) {
        func_02003c00(0x14);
    }
    a0->mUnk_00 = 0;
}

void func_020fea64(void) {
    struct Console *v1;
    s32 v2;

    v1 = data_02159eb4;
    v2 = v1->mNextScene;
    if (v2 == 3) {
        if (func_02003a34() == 0) {
            return;
        }
        data_02159eb4->mLeaveDone = 1;
        return;
    }
    if (v2 == 4) {
        v1->mLeaveDone = 1;
        return;
    }
    if (v1->mFadeLevel == 0) {
        v1->mLeaveDone = 1;
    }
}

static inline struct Unk020fd7f4 *func_020fe9f4_inline(struct Console *a0) {
    return (struct Unk020fd7f4 *) a0->mSceneWork;
}

void func_020fe9f4(void) {
    struct Console *v1;
    struct Console *v2;
    struct Unk020fd7f4 *v3;

    v1 = data_02159eb4;
    if (v1->mScene != 0x26) {
        return;
    }
    func_020fe9f4_inline(v1)->mUnk_00 = 1;
    v2 = data_02159eb4;
    if (v2->mScene != 0x26) {
        return;
    }
    v3 = func_020fe9f4_inline(v2);
    v3->mUnk_30 = 0;
    data_02145394[0] = 0;
    func_020f1da8(0, v3->mUnk_10, 0);
    func_020fd7f4(v3);
}

s32 func_020fe9d4(void) {
    s32 v1;
    struct Console *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mScene == 0x26) {
        v1 = func_020fe9f4_inline(v2)->mUnk_00;
    }
    return v1;
}

void func_020fe9bc(s32 a0) {
    data_02159eb4->mKeyboardSettings.mUnk_04 = a0;
}

void func_020fe9a4(s32 a0) {
    data_02159eb4->mKeyboardSettings.mUnk_00 = a0;
}

static inline void func_020fe530_inline(struct Unk020fe530Y *a0, s32 a1, u16 *a2, s32 a3, s32 a4) {
    s32 v1;
    RectTableEntry *v2;
    s32 v4;
    s32 v5;
    u32 v6;

    for (v1 = a3; v1 <= a4; v1++) {
        v2 = RectTableGetEntry(a0->mUnk_04, v1);
        v4 = v2->mAxisX.mPosition;
        v5 = v2->mAxisY.mPosition;
        v6 = v2->mWidth;
        if (a2[v1] != 0) {
            func_020f2038(0, a1, v4 + (v6 >> 1) - 0x33, v5 - 0x47, a2[v1], 7);
        }
    }
}

void func_020fe530(struct Unk020fd7f4 *a0) {
    s32 v1;
    struct Unk020fe530Y *v2;
    s32 *v3;

    v1 = a0->mUnk_1c5c.mUnk_00;
    v2 = (struct Unk020fe530Y *) &((struct Unk020edfdc *) data_02159eb4->mLayers)->mUnk_528;
    v3 = &v2->mUnk_24;
    switch (v1) {
        case 0:
            func_020fe530_inline(v2, a0->mUnk_14, data_021467e8, 4, 0x30);
            break;
        case 1:
            func_020fe530_inline(v2, a0->mUnk_14, data_02146708, 4, 0x30);
            break;
        case 2:
            func_020fe530_inline(v2, a0->mUnk_14, data_02146778, 4, 0x30);
            break;
        case 3:
            func_020fe530_inline(v2, a0->mUnk_14, data_02146858, 9, 0x40);
            break;
        case 4:
            func_020fe530_inline(v2, a0->mUnk_14, data_021468dc, 9, 0x40);
            break;
        case 5:
            func_020fe530_inline(v2, a0->mUnk_14, data_02146960, 2, 0x39);
            break;
        case 6:
            func_020fe530_inline(v2, a0->mUnk_14, data_021469e4, 2, 0x39);
            break;
        case 7:
            func_020fe530_inline(v2, a0->mUnk_14, data_02146a68, 2, 0x39);
            break;
    }
    *v3 = 1;
}
