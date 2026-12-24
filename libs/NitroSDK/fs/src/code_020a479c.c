#include "main/code_020d21e4.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_020a3908.h"
#include "code_0209d0ac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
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
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d21e4.h"
#include "main/code_020ed8a0.h"
#include "registers.h"

u16 data_0213e5f8[4] = {0xc, 0, 6, 0};

void func_020a4fbc(struct Unk020a4f9c *a0) {
    s32 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 *v10;
    struct Unk020cf000 *v11;
    s32 v12;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v22;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    u16 b24[4];

    v1 = &a0->mUnk_1d18;
    func_020ff1b4(0x43);
    v2 = func_020ff0dc(0x43, "/friendList.bnbl");
    v3 = func_020ff0dc(0x43, "/friendList.bncl");
    v4 = func_020ff0dc(0x43, "/friendList.bnll");
    v5 = func_020ff0dc(0x43, "/fs_friendList_obj.nce.bncd");
    v6 = func_020ff0dc(0x43, "/fs_friendList_obj.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458(0x43, "/fs_friendList_bg.NCLR", "/fs_friendList_bg.NCGR", "/fs_friendList_scroll_bg.NSCR",
                  "/fs_option_bg.NSCR");
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020f2774();
    v7 = 0;
    v8 = 0;
    do {
        func_020f2314(v8, v5, v3, v7 + 0xc, v8);
        v7++;
    } while (v7 < 6);
    v9 = 0;
    a0->mUnk_68 = v9;
    v10 = &a0->mUnk_68;
    do {
        v11 = func_020cd9cc((s16) v9);
        if (v11->mUnk_00.mUnk_00.mUnk_00 != 0 || v11->mUnk_00.mUnk_00.mUnk_04 != 0) {
            v12 = a0->mUnk_68;
            *v10 = *v10 + 1;
            a0->mUnk_8c[v12] = v9;
        }
        v9++;
    } while (v9 < 0x32);
    if (data_02159eb4->mPrevScene != 0x14) {
        *v1 = 0;
    }
    v14 = *(const u16 *) &data_0213e5f8[0];
    v15 = *(const u16 *) &data_0213e5f8[1];
    v16 = *(const u16 *) &data_0213e5f8[2];
    {
        struct Unk0209ff1cY b32 = {0x12, 0, 0x4d, 0x95};

        b24[0] = v14;
        b24[1] = v15;
        b24[2] = v16;
        func_0209ff1c(&a0->mUnk_00, func_020a5334, &b32, b24, 3, 6, 0x28, a0->mUnk_68, *v1);
    }
    v7 = 0;
    a0->mUnk_74 = -0x80;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (a0->mUnk_68 > v7) {
            a0->mUnk_7c[v7] = -0x100 - v7 * 0x40;
        } else {
            a0->mUnk_7c[v7] = v18;
        }
        v22 = a0->mUnk_7c[v7];
        func_02102df4(2, (u16) (v7 + 0xd), v22, v19);
        func_02102df4(2, (u16) (v7 + 1), v22, v20);
        func_02102df4(2, (u16) (v7 + 7), v22, v21);
        v7++;
    } while (v7 < 4);
    v23 = 0;
    v24 = 0;
    do {
        func_02102df4(2, (u16) (v23 + 0x12), 0x100, v24);
        v23++;
    } while (v23 < 9);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    v25 = a0->mUnk_68;
    v26 = -1;
    if (v25 == 1) {
        v26 = 0x47;
    } else if (v25 == 2) {
        v26 = 0x48;
    } else if (v25 == 3) {
        v26 = 0x49;
    } else if (v25 >= 4) {
        v26 = 0x4a;
    }
    if (v26 <= 0) {
        return;
    }
    func_0208ff8c(v26);
}

void func_020a4fb8(void) {}

void func_020a4f9c(struct Unk020a4f9c *a0) {
    a0->mUnk_70 = 0;
    a0->mUnk_78 = 0;
    a0->mUnk_6c = -1;
    a0->mUnk_f0 = 0;
}

static inline void func_020a4964_inline(s16 a0) {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02102df4(2, (u16) (v1 + 0x12), a0, 0);
    }
}

void func_020a4964(struct Unk020a4f9c *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    struct Console *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v37;
    s32 v38;
    s32 v39;

    v1 = a0->mUnk_f0;
    v2 = &a0->mUnk_1d18;
    switch (v1) {
        case 0:
            v3 = a0->mUnk_70 << 4;
            a0->mUnk_78 = v3 / 0x10;
            v4 = (0x10 - a0->mUnk_70) * 0x60;
            a0->mUnk_74 = -0x20 - v4 / 0x10;
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 == 0x10) {
                a0->mUnk_70 = 0;
                a0->mUnk_f0 = 1;
            }
            return;
        case 1:
            v37 = 0;
            v6 = 0;
            v38 = 1;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 1;
            do {
                v14 = a0->mUnk_7c[v6];
                v15 = 0;
                if (v14 < 0) {
                    a0->mUnk_7c[v6] = v14 + 0x10;
                } else {
                    a0->mUnk_7c[v6] = v8;
                }
                v16 = a0->mUnk_7c[v6];
                if (v16 < -0x100) {
                    v16 = -0x100;
                }
                v17 = v16;
                func_02102df4(2, (u16) (v6 + 0xd), v17, v15);
                func_02102df4(2, (u16) (v6 + 1), v17, v10);
                func_02102df4(2, (u16) (v6 + 7), v17, v11);
                if (v17 == 0) {
                    v18 = v13;
                } else {
                    v18 = v12;
                }
                v6++;
                v38 &= v18;
                if (v37 > v17) {
                    v37 = v17;
                }
            } while (v6 < 4);
            func_020a4964_inline(-v37 / 8);
            if (v38 == 0) {
                return;
            }
            func_020f9614(1);
            a0->mUnk_f0 = 2;
            return;
        case 2:
            func_0209fea8(&a0->mUnk_00);
            v23 = data_02159eb4;
            if (v23->mKeepPress == 1) {
                a0->mUnk_f0 = 5;
                return;
            }
            if (v23->mSubTouchEnabled == 0) {
                return;
            }
            v24 = func_021027bc(2, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (v24) {
                case 3:
                    a0->mUnk_6c = 0;
                    break;
                case 4:
                    a0->mUnk_6c = 1;
                    break;
                case 5:
                    a0->mUnk_6c = 2;
                    break;
                case 6:
                    a0->mUnk_6c = 3;
                    break;
            }
            v25 = a0->mUnk_6c;
            if (v25 >= 0 && func_0209fe74(&a0->mUnk_00, v25) >= 0) {
                v26 = func_0209fe48(&a0->mUnk_00, a0->mUnk_6c);
                func_02102d24(2, (u16) (v26 + 6), 2);
                func_02102df4(2, (u16) (v26 + 0xc), 2, 2);
                func_02102df4(2, (u16) (u32) (v26 + 6), 2, 2);
                func_0208ff8c(2);
                *v2 = a0->mUnk_00.mUnk_48;
                a0->mUnk_f0 = 3;
                return;
            }
            a0->mUnk_6c = -1;
            return;
        case 3:
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 <= 0xa) {
                return;
            }
            v27 = func_0209fe48(&a0->mUnk_00, a0->mUnk_6c);
            func_020f9614(0);
            func_02102d24(2, (u16) (v27 + 6), 1);
            func_02102df4(2, (u16) (v27 + 0xc), 0, 0);
            func_02102df4(2, (u16) (u32) (v27 + 6), 0, 0);
            a0->mUnk_70 = 0;
            a0->mUnk_f0 = 4;
            return;
        case 4:
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 <= 0xa) {
                return;
            }
            func_020f9614(0);
            func_020f9800();
            a0->mUnk_70 = 0;
            a0->mUnk_f0 = 6;
            return;
        case 5:
            if (data_02159eb4->mKeepPressDone != 1) {
                return;
            }
            func_020f9614(0);
            func_020f9800();
            a0->mUnk_f0 = 6;
            return;
        case 6:
            v6 = 0;
            a0->mUnk_7c[0] = a0->mUnk_7c[0] - 0x10;
            v29 = a0->mUnk_7c[0];
            v30 = 0;
            v31 = 0;
            v32 = 0;
            do {
                func_02102df4(2, (u16) (v6 + 0xc), v29, v30);
                func_02102df4(2, (u16) v6, v29, v31);
                func_02102df4(2, (u16) (v6 + 6), v29, v32);
                v6++;
            } while (v6 < 6);
            func_020a4964_inline(-v29 / 8);
            if (a0->mUnk_7c[0] == -0x100) {
                a0->mUnk_70 = 0;
                a0->mUnk_f0 = 7;
            }
            return;
        case 7:
            v37 = 0x10 - a0->mUnk_70 << 4;
            a0->mUnk_78 = v37 / 0x10;
            v38 = a0->mUnk_70 * 0x60;
            a0->mUnk_74 = -0x20 - v38 / 0x10;
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 != 0x10) {
                return;
            }
            v39 = a0->mUnk_6c;
            if (v39 >= 0) {
                func_020f88b8(a0->mUnk_8c[func_0209fe74(&a0->mUnk_00, v39)]);
                return;
            }
            func_020f88f4();
            return;
        default:
            return;
    }
}

struct SceneHandlers data_0213e610 = {0,
                                      'List',
                                      'Frnd',
                                      func_020a4fbc,
                                      func_020a4fb8,
                                      func_020a4f9c,
                                      func_020a4964,
                                      func_020a47d0,
                                      (s32(*)()) func_020a47cc,
                                      func_020a47c8,
                                      func_020a47bc,
                                      func_020a47b8,
                                      func_020a479c};

static inline void func_020a47d0_inline(vu16 *a0, s32 a1, BOOL a2) {
    u32 v1;

    v1 = (*a0 & ~0x3f) | a1;
    if (a2) {
        v1 |= 0x20;
    }
    *a0 = v1;
}

void func_020a47d0(struct Unk020a4f9c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (data_02159eb4->mState == 2) {
        func_020ed280(2, 2, 1);
        v1 = a0->mUnk_f0;
        if (v1 == 0 || v1 == 7) {
            v3 = a0->mUnk_74;
            func_020a47d0_inline(&reg_G2S_DB_WININ, 6, 1);
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x14;
            reg_G2S_DB_WIN0H = 0xff;
            reg_G2S_DB_WIN0V = (-v3 << 8) & 0xff00 | 0xc4;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            v4 = a0->mUnk_78;
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, v4, 0x10 - v4);
        } else {
            v2 = func_0209fe30(&a0->mUnk_00) % 0x50;
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            reg_G2S_DB_BLDCNT = 0;
            v3 = -0x20 - v2;
        }
    } else {
        v3 = 0;
        func_020ed280(2, 2, v3);
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
        reg_G2S_DB_BLDCNT = v3;
    }
    reg_G2S_DB_BG1OFS = 0x1ff0000 & (v3 << 0x10);
}

void func_020a47cc(void) {}

void func_020a47c8(void) {}

void func_020a47bc(void) {
    func_020edc34();
}

void func_020a47b8(void) {}

void func_020a479c(void) {
    data_02159eb4->mLeaveDone = 1;
}
