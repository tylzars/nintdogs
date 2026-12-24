#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020a2428.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"

u16 data_0213e4dc[4] = {0x16, 9, 0xf, 0};

u16 *func_020a4704(s32 a0, s32 a1) {
    void *v4;
    void *v3;
    struct Unk020a4704Z *v2;
    struct Unk020a4704Y *v1;

    v1 = (struct Unk020a4704Y *) data_02159eb4;
    v2 = &v1->mUnk_c4;
    v3 = func_01ffdb08((s16) v1->mUnk_1dd4);
    v4 = 0;
    switch (a0) {
        case 0x30002:
            if (v3 != 0) {
                v4 = func_020280e4(v3);
            }
            break;
        case 0x3000d:
            v4 = (void *) ((u8 *) func_02024104(v3, v2->mUnk_68[func_0209fe74(&v2->mUnk_00, v2->mUnk_8c)]) + 0x12);
            break;
    }
    return v4;
}

void func_020a4680(s32 a0, s32 a1) {
    struct Unk020a4704Y *v1;
    enum { func_020a4680_enum } v3;
    void *v4;
    u8 *v2;

    v1 = (struct Unk020a4704Y *) data_02159eb4;
    v3 = (s32) &v1->mUnk_c4;
    v4 = func_01ffdb08((s16) v1->mUnk_1dd4);
    v2 = func_02024104(v4, ((struct Unk020a4704Z *) v3)->mUnk_68[a1]);
    func_020f1d00(0, a0 + 0x16);
    func_020f1ba4(0, data_02159eb4->mLayers[2].mLabelLayout, a0 + 0x16, a0 + 1, (void *) (v2 + 0x12));
}

void func_020a42e4(struct Unk020a3e2c *a0) {
    s32 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v12;
    s32 *v13;
    u16 v15;
    u16 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u16 b20[4];

    v1 = a0->mUnk_1d10;
    func_020ff1b4(0x42);
    v2 = func_020ff0dc(0x42, "/trickList.bnbl");
    v3 = func_020ff0dc(0x42, "/trickList.bncl");
    v4 = func_020ff0dc(0x42, "/trickList.bnll");
    v5 = func_020ff0dc(0x42, "/fs_trickList_obj.nce.bncd");
    v6 = func_020ff0dc(0x42, "/fs_trickList_obj.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458(0x42, "/fs_trickList_bg.NCLR", "/fs_trickList_bg.NCGR", "/fs_trickList_mask_bg.NSCR",
                  "/fs_trickList_scroll_bg.NSCR");
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x15, 1);
    func_020ed59c(2, 0, 2);
    func_020f2774();
    func_020f2314(0, v5, v3, 0x15, 0);
    func_020f1d00(0, 0x15);
    func_020f18dc(0, v4, 0x15, 0, data_02159e30->mUnk_0c, 0xf6e, 0, func_020a4704);
    v7 = 0;
    v8 = 0;
    do {
        func_020f2314(v8, v5, v3, v7 + 0x16, v8);
        v7++;
    } while (v7 < 6);
    v9 = func_01ffdb08((s16) v1[0]);
    v10 = 0;
    do {
        a0->mUnk_68[v10] = -1;
        v10++;
    } while (v10 < 0xf);
    v12 = 0;
    a0->mUnk_88 = v12;
    v13 = &a0->mUnk_88;
    do {
        if (func_02023778(v9, (s16) v12) == 2 && *(u16 *) func_02024104(v9, (s16) (s32) v12) != 1) {
            a0->mUnk_68[a0->mUnk_88] = v12;
            (*v13)++;
        }
        v12++;
    } while (v12 < 0x14);
    v1[1] = 0;
    v15 = *(const u16 *) &data_0213e4dc[0];
    v16 = *(const u16 *) &data_0213e4dc[1];
    v17 = *(const u16 *) &data_0213e4dc[2];
    {
        struct Unk0209ff1cY b28 = {0, 0, 0x4d, 0x95};

        b20[0] = v15;
        b20[1] = v16;
        b20[2] = v17;
        func_0209ff1c(&a0->mUnk_00, func_020a4680, &b28, b20, 3, 6, 0x28, a0->mUnk_88, v1[1]);
    }
    if (func_020449c4((s16) v1[0]) != 0) {
        v18 = 0;
        v19 = 0;
        do {
            func_02102c14(2, (u16) (v18 + 9), v19);
            v18++;
        } while (v18 < 6);
        a0->mUnk_94 = 6;
        v20 = 1;
    } else {
        v20 = 0;
        a0->mUnk_94 = v20;
    }
    func_020d2c64(2, 0xf6f, v20, func_020a4704, 1);
    func_020f9614(0);
}

struct SceneHandlers data_0213e4f4 = {0,
                                      'st--',
                                      'TrcL',
                                      func_020a42e4,
                                      func_020a42e0,
                                      func_020a42c0,
                                      func_020a3e2c,
                                      func_020a3dcc,
                                      (s32(*)()) func_020a3dc8,
                                      func_020a3db8,
                                      func_020a3d8c,
                                      func_020a3d6c,
                                      func_020a3d38};

void func_020a42e0(void) {}

void func_020a42c0(struct Unk020a3e2c *a0) {
    func_020f9614(1);
    a0->mUnk_90 = 0;
}

void func_020a3e2c(struct Unk020a3e2c *a0) {
    s32 v1;
    s32 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_94;
    v2 = a0->mUnk_1d10;
    switch (v1) {
        case 0:
            func_0209fea8(&a0->mUnk_00);
            if (data_02159e64->mUnk_a4 != 0) {
                func_020d2c64(2, 0xf6f, 0, func_020a4704, 1);
            }
            if (data_02159eb4->mKeepPress == 1) {
                a0->mUnk_94 = 3;
                return;
            }
            if (data_02159eb4->mSubTouchEnabled == 0) {
                return;
            }
            v4 = func_021027bc(2, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            a0->mUnk_8c = -1;
            switch (v4) {
                case 3:
                    a0->mUnk_8c = 0;
                    break;
                case 4:
                    a0->mUnk_8c = 1;
                    break;
                case 5:
                    a0->mUnk_8c = 2;
                    break;
                case 6:
                    a0->mUnk_8c = 3;
                    break;
            }
            v5 = a0->mUnk_8c;
            if (v5 >= 0 && func_0209fe74(&a0->mUnk_00, v5) >= 0) {
                v6 = func_0209fe48(&a0->mUnk_00, a0->mUnk_8c);
                func_02102d24(2, (u16) (v6 + 0xf), 2);
                func_02102df4(2, (u16) (v6 + 0x16), 2, 2);
                func_02102df4(2, (u16) (u32) (v6 + 0xf), 2, 2);
                func_0208ff8c(2);
                func_020f9614(0);
                a0->mUnk_94 = 1;
                return;
            }
            a0->mUnk_8c = -1;
            return;
        case 1:
            (a0->mUnk_90)++;
            if (a0->mUnk_90 <= 0xa) {
                return;
            }
            v7 = func_0209fe48(&a0->mUnk_00, a0->mUnk_8c);
            func_02102d24(2, (u16) (v7 + 0xf), 1);
            func_02102df4(2, (u16) (v7 + 0x16), 0, 0);
            func_02102df4(2, (u16) (u32) (v7 + 0xf), 0, 0);
            a0->mUnk_90 = 0;
            a0->mUnk_94 = 2;
            return;
        case 2:
            (a0->mUnk_90)++;
            if (a0->mUnk_90 <= 0xa) {
                return;
            }
            func_020d2c64(2, 0xf70, 0, func_020a4704, 0);
            a0->mUnk_90 = 0;
            a0->mUnk_94 = 4;
            return;
        case 3:
            if (data_02159eb4->mKeepPressDone != 1) {
                return;
            }
            func_020f888c(*v2);
            return;
        case 4:
            v8 = data_02159e64->mUnk_9a;
            switch (v8) {
                default:
                    return;
                case 0:
                    func_020d2c64(2, 0xf71, 0, func_020a4704, 0);
                    a0->mUnk_94 = 5;
                    return;
                case 1:
                    func_020f9614(1);
                    a0->mUnk_94 = 0;
                    return;
            }
            break;
        case 5:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            func_020f9614(1);
            v9 = func_0209fe74(&a0->mUnk_00, a0->mUnk_8c);
            func_020240d0((struct DogObject *) func_01ffdb08((s16) a0->mUnk_1d10[0]), a0->mUnk_68[v9]);
            if (v9 < a0->mUnk_88 - 1) {
                do {
                    v10 = v9 + 1;
                    a0->mUnk_68[v9] = a0->mUnk_68[v10];
                    v9 = v10;
                } while (v10 < a0->mUnk_88 - 1);
            }
            a0->mUnk_68[v9] = -1;
            (a0->mUnk_88)--;
            func_0209fc40(&a0->mUnk_00, a0->mUnk_88);
            a0->mUnk_94 = 0;
            return;
        case 6:
            func_0209fea8(&a0->mUnk_00);
            if (data_02159eb4->mKeepPressDone != 1) {
                return;
            }
            func_020f888c(*v2);
            return;
        default:
            return;
    }
}

void func_020a3dcc(struct Unk020a3e2c *a0) {
    s32 v1;

    v1 = func_0209fe30(&a0->mUnk_00);
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (-0x20 - v1 % 0x50 << 0x10);
}

void func_020a3dc8(void) {}

void func_020a3db8(void) {
    func_02003d80(0x14);
}

void func_020a3d8c(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020a3d6c(void) {
    func_020d2c38();
    func_02003c00(0x14);
}

void func_020a3d38(void) {
    if (func_02003a34()) {
        data_02159eb4->mLeaveDone = 1;
    }
}

static inline struct Unk020a2428 *func_020a3cac_inline(struct Console *a0) {
    return (struct Unk020a2428 *) a0->mSceneWork;
}

u16 *func_020a3cac(s32 a0, s32 a1) {
    struct Unk020a2428 *v1;
    u16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_020a3cac_inline(data_02159eb4);
    v2 = 0;
    if (a0 != 0x30002) {
        return v2;
    }
    v3 = v1->mUnk_1c;
    switch (v3) {
        default:
            return v2;
        case 0:
            return v1->mUnk_ec[v1->mUnk_0c].mUnk_00;
        case 1:
            return v1->mUnk_11c[v1->mUnk_10].mUnk_00;
        case 2:
            v4 = v1->mUnk_0c;
            if (v4 >= 0) {
                return v1->mUnk_ec[v4].mUnk_00;
            }
            v5 = v1->mUnk_10;
            if (v5 >= 0) {
                v2 = v1->mUnk_11c[v5].mUnk_00;
            }
            return v2;
    }
}

u16 *func_020a3c68(s32 a0, s32 a1) {
    struct Unk020a2428 *v1;
    u16 *v2;

    v1 = func_020a3cac_inline(data_02159eb4);
    v2 = 0;
    if (a0 == 0x30002) {
        v2 = a1 == 0 ? v1->mUnk_ec[v1->mUnk_0c].mUnk_00 : v1->mUnk_11c[v1->mUnk_10].mUnk_00;
    }
    return v2;
}

s32 func_020a3c0c(struct Unk020a2428 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    switch (a1) {
        default:
            if (a1 == 2) {
                a0->mUnk_0c = 2;
                v1 = 1;
            }
            break;
        case 0:
            a0->mUnk_0c = v1;
            v1 = 1;
            break;
        case 1:
            v1 = 1;
            a0->mUnk_0c = v1;
            break;
    }
    if (a0->mUnk_0c >= a0->mUnk_04) {
        v1 = 0;
        a0->mUnk_0c = -1;
    }
    return v1;
}

s32 func_020a3b78(struct Unk020a2428 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    switch (a1) {
        case 3:
            a0->mUnk_10 = v1;
            v1 = 1;
            break;
        case 4:
            v1 = 1;
            a0->mUnk_10 = v1;
            break;
        case 5:
            a0->mUnk_10 = 2;
            v1 = 1;
            break;
        case 6:
            a0->mUnk_10 = 3;
            v1 = 1;
            break;
        case 7:
            a0->mUnk_10 = 4;
            v1 = 1;
            break;
    }
    if (a0->mUnk_10 >= a0->mUnk_08) {
        v1 = 0;
        a0->mUnk_10 = -1;
    }
    return v1;
}

static inline struct CellLayer *func_020a3908_inline(s32 a0) {
    return &data_02159eb4->mLayers[a0];
}

void func_020a3908(struct Unk020a2428 *a0) {
    struct Unk020a2428 *v0 = a0;
    Unk02085d14 *v1;
    struct Unk020fbde0 *v2;
    struct Unk02085ce8 *v3;
    struct CellLayer *v4;
    s32 i;

    v4 = func_020a3908_inline(2);
    v1 = v4->mImages;
    v2 = v4->mCellLayout;
    v3 = (struct Unk02085ce8 *) v4->mLabelLayout;
    for (i = 0; i < v0->mUnk_04; i++) {
        struct Unk020cf098 *v6;
        s32 v5;
        s32 b0 = 0;
        s32 b1 = 0;
        s32 b2 = 0;

        v6 = func_0209a238(i);
        v5 = 0;
        if (v6) {
            func_020f2314(0, v1, v2, v0->mUnk_4c[i].mUnk_04, 0);
            func_020f1d00(b0, v0->mUnk_4c[i].mUnk_04);
            func_020f1ba4(b1, v3, v0->mUnk_4c[i].mUnk_04, v0->mUnk_4c[i].mUnk_06, v6->mUnk_78);
            if (v0->mUnk_1c == 1) {
                v5 = 2;
            }
            func_020c6a7c(func_020ff0ac(), v6->mUnk_00, v6->mUnk_02, &v0->mUnk_8c[i]);
            func_020ff5e8(2, v0->mUnk_4c[i].mUnk_02, func_02102cd0(2, v0->mUnk_4c[i].mUnk_02), v0->mUnk_8c[i].mUnk_00,
                          v0->mUnk_8c[i].mUnk_04, v0->mUnk_8c[i].mUnk_08, b2, v5);
        }
    }
    for (i = 0; i < v0->mUnk_08; i++) {
        struct Unk020cf098 *v7;
        s32 v5;
        s32 b4 = 0;
        s32 b5 = 0;
        s32 b6 = 0;

        v7 = func_0209a128(i);
        v5 = 0;
        if (v7) {
            s32 j = i + 3;

            func_020f2314(0, v1, v2, v0->mUnk_4c[j].mUnk_04, 0);
            func_020f1d00(b4, v0->mUnk_4c[j].mUnk_04);
            func_020f1ba4(b5, v3, v0->mUnk_4c[j].mUnk_04, v0->mUnk_4c[j].mUnk_06, v7->mUnk_78);
            if (v0->mUnk_1c == 0) {
                v5 = 2;
            }
            func_020c6a7c(func_020ff0ac(), v7->mUnk_00, v7->mUnk_02, &v0->mUnk_b0[i]);
            func_020ff5e8(2, v0->mUnk_4c[j].mUnk_02, func_02102cd0(2, v0->mUnk_4c[j].mUnk_02), v0->mUnk_b0[i].mUnk_00,
                          v0->mUnk_b0[i].mUnk_04, v0->mUnk_b0[i].mUnk_08, b6, v5);
        }
    }
}
