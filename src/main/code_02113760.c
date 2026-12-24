#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068744.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "code_02085d7c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02112af0.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void func_02113e44(struct ItemObject *a0, s32 *a1) {
    struct Unk02113760B *v1;
    s32 v2;
    s32 v3;
    char b0[68];

    func_020a7924(a0, 0x4f);
    a0->mEnterStateCallback = (s32(*)()) func_02113e04;
    a0->mUpdateStateCallback = (s32(*)()) func_02113840;
    a0->mRemoveCallback = (s32(*)()) func_02113e40;
    a0->mPreDrawCallback = (s32(*)()) func_021137ec;
    a0->mDisplayCallback = (s32(*)()) func_02113760;
    a0->mSoundCallback = (s32(*)()) func_0211374c;
    a0->mWork = func_020038a8(a1, 0x2bc);
    v1 = (struct Unk02113760B *) a0->mWork;
    func_0205ece8(b0, 0x40, "%s:piano.bnbl", a0->mArcName);
    v1->mUnk_0c = ArchiveFileGetAddress(b0);
    func_0205ece8(b0, 0x40, "%s:piano.bncl", a0->mArcName);
    v1->mUnk_10 = ArchiveFileGetAddress(b0);
    func_0205ece8(b0, 0x40, "%s:piano.nce.bncd", a0->mArcName);
    v1->mUnk_14 = ArchiveFileGetAddress(b0);
    func_0205ece8(b0, 0x40, "%s:piano.NCLR", a0->mArcName);
    v1->mUnk_18 = ArchiveFileGetAddress(b0);
    func_0205ece8(b0, 0x40, "%s:bg_piano.NCGR", a0->mArcName);
    v1->mUnk_1c = ArchiveFileGetAddress(b0);
    func_0205ece8(b0, 0x40, "%s:bg_piano.NCLR", a0->mArcName);
    v1->mUnk_20 = ArchiveFileGetAddress(b0);
    func_0205ece8(b0, 0x40, "%s:bg_piano.NSCR", a0->mArcName);
    v1->mUnk_24 = ArchiveFileGetAddress(b0);
    func_020739e8(v1->mUnk_18, (NNSG2dPaletteData **) &v1->mUnk_28);
    func_02073978(v1->mUnk_1c, &v1->mUnk_2c);
    func_020739e8(v1->mUnk_20, (NNSG2dPaletteData **) &v1->mUnk_30);
    NNS_G2dGetUnpackedScreenData(v1->mUnk_24, (NNSG2dBinaryBlockHeader **) &v1->mUnk_34);
    v3 = 0;
    for (v2 = 0; v2 < 0x28; v2++) {
        v1->mUnk_38[v2].mUnk_00 = 1;
        v1->mUnk_38[v2].mUnk_06 = v3;
        v1->mUnk_38[v2].mUnk_08 = v3;
        v1->mUnk_38[v2].mUnk_0a = v3;
        v1->mUnk_38[v2].mUnk_0c = v3;
        v1->mUnk_38[v2].mUnk_04 = 1;
    }
    v1->mUnk_2b8 = v3;
    v1->mUnk_00 = v3;
    func_0208aa98((s16) v1->mUnk_00);
    v1->mUnk_08 = -1;
}

void func_02113e40(void) {}

void func_02113e04(struct ItemObject *a0) {
    s32 v1;
    struct Unk02113760B *v2;

    v1 = a0->mStatus.mState;
    switch (v1) {
        default:
            break;
        case 0:
            break;
        case 1:
            break;
        case 3:
            break;
        case 2:
            v2 = a0->mWork;
            v2->mUnk_04 = -1;
            v2->mUnk_09 = 0x14;
            break;
    }
}

void func_02113938(struct ItemObject *a0) {
    struct Unk02113760B *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0203b934_108 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v15;
    s32 v14;
    s32 v16;
    s32 v17;

    func_02044980(a0->mStatus.mUnk_10);
    v1 = a0->mWork;
    v2 = 0;
    a0->mMotion.mPos = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    do {
        v1->mUnk_38[v2].mUnk_00 = 1;
        v2++;
    } while (v2 < 0x28);
    v1->mUnk_38[36].mUnk_00 = 0;
    v1->mUnk_38[37].mUnk_00 = 0;
    v1->mUnk_38[38].mUnk_00 = 0;
    v1->mUnk_38[39].mUnk_00 = 0;
    v4 = (s8) v1->mUnk_08 + 1;
    switch (v4) {
        case 0:
            v1->mUnk_38[36].mUnk_00 = 1;
            break;
        case 1:
            v1->mUnk_38[37].mUnk_00 = 1;
            break;
        case 2:
            v1->mUnk_38[38].mUnk_00 = 1;
            break;
        case 3:
            v1->mUnk_38[39].mUnk_00 = 1;
            break;
    }
    v5 = v1->mUnk_00;
    switch (v5) {
        case 0:
            v1->mUnk_38[31].mUnk_00 = 0;
            break;
        case 1:
            v1->mUnk_38[32].mUnk_00 = 0;
            break;
        case 2:
            v1->mUnk_38[33].mUnk_00 = 0;
            break;
        case 3:
            v1->mUnk_38[34].mUnk_00 = 0;
            break;
        case 4:
            v1->mUnk_38[35].mUnk_00 = 0;
            break;
    }
    v6 = v1->mUnk_09;
    if (v6 != 0) {
        v1->mUnk_09 = v6 - 1;
        return;
    }
    v7 = data_02159e94;
    if ((v7->mUnk_82.mUnk_02 & 1) == 0) {
        return;
    }
    v8 = RectTableFindContaining(v1->mUnk_0c, (s16) v7->mUnk_86 + 0x80, 0x60 - (s16) v7->mUnk_88);
    if (v8 == -1) {
        return;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        v9 = v8 - 0x15;
        switch (v9) {
            case 0:
                v1->mUnk_00 = 0;
                func_0208aa98((s16) v1->mUnk_00);
                return;
            case 1:
                v1->mUnk_00 = 1;
                func_0208aa98((s16) v1->mUnk_00);
                return;
            case 2:
                v1->mUnk_00 = 2;
                func_0208aa98((s16) v1->mUnk_00);
                return;
            case 3:
                v1->mUnk_00 = 3;
                func_0208aa98((s16) v1->mUnk_00);
                return;
            case 4:
                v1->mUnk_00 = 4;
                func_0208aa98((s16) v1->mUnk_00);
                return;
            default:
                if (v8 == 0x1a) {
                    v16 = 0;
                    v17 = (s8) v1->mUnk_08 + 1;
                    if (v17 < 3) {
                        do {
                            if (func_01ffdb08((s16) v17) != 0 && func_02033edc(func_01ffdb08((s16) (s32) v17)) == 0) {
                                v1->mUnk_08 = v17;
                                v16 = 1;
                                v17 = 3;
                                func_0208ff8c(0x4f);
                            }
                            v17++;
                        } while (v17 < 3);
                    }
                    if (v16 != 0) {
                        return;
                    }
                    v1->mUnk_08 = -1;
                    func_0208ff8c(0x50);
                    return;
                }
                break;
        }
    }
    v10 = -1;
    switch (v8) {
        case 0:
        case 8:
            v10 = 0;
            break;
        case 1:
        case 9:
            v10 = 1;
            break;
        case 2:
        case 0xa:
            v10 = 2;
            break;
        case 3:
        case 0xb:
            v10 = 3;
            break;
        case 4:
        case 0xc:
            v10 = 4;
            break;
        case 5:
        case 0xd:
            v10 = 5;
            break;
        case 6:
        case 0xe:
            v10 = 6;
            break;
        case 7:
        case 0xf:
            v10 = 7;
            break;
        case 0x10:
            v10 = 8;
            break;
        case 0x11:
            v10 = 9;
            break;
        case 0x12:
            v10 = 0xa;
            break;
        case 0x13:
            v10 = 0xb;
            break;
        case 0x14:
            v10 = 0xc;
            break;
    }
    if (v10 == -1) {
        return;
    }
    {
        s32 b52[39] = {0x30, 0x32, 0x34, 0x35, 0x37, 0x39, 0x3b, 0x3c, 0x31, 0x33, 0x36, 0x38, 0x3a,
                       0x3d, 0x3f, 0x41, 0x42, 0x44, 0x46, 0x48, 0x49, 0x3e, 0x40, 0x43, 0x45, 0x47,
                       0x4a, 0x4c, 0x4e, 0x4f, 0x51, 0x53, 0x55, 0x56, 0x4b, 0x4d, 0x50, 0x52, 0x54};
        s32 b0[13] = {8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x15, 0x16, 0x17, 0x18, 0x19};

        v15 = 0xd;
        v14 = data_0214d5fc.mUnk_02;
        if ((u16) (v14 & 0x80) != 0 || (u16) (v14 & 2) != 0) {
            v15 -= 0xd;
        }
        if ((u16) (v14 & 0x40) != 0 || (u16) (v14 & 0x400) != 0) {
            v15 += 0xd;
        }
        func_0208b5c4((struct SoundEmitter *) &a0->mSound, b52[v10 + v15]);
        v1->mUnk_38[b0[v10]].mUnk_00 = 0;
        v1->mUnk_04 = v8;
        a0->mStatus.mMoveLevel = 0x1f40000;
    }
}

void func_02113840(struct ItemObject *a0) {
    s32 v1;
    struct Unk02113760B *v2;
    s32 v3;
    struct Unk02113840W *v4;
    struct Unk0214cf5cB *v5;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            if (func_020f9c7c() == 0) {
                return;
            }
            v2 = a0->mWork;
            func_020afbf4(a0);
            v3 = GetLayoutObjDataSize(v2->mUnk_14);
            NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(v2->mUnk_14), v3);
            v4 = v2->mUnk_34;
            NNS_GfdRegisterNewVramTransferTask(0x19, 0, v4->mUnk_0c, v4->mUnk_08);
            v5 = v2->mUnk_2c;
            NNS_GfdRegisterNewVramTransferTask(0x15, 0, v5->mUnk_14, v5->mUnk_10);
            NNS_GfdRegisterNewVramTransferTask(0x1e, 0, v2->mUnk_28->mUnk_0c, 0x1c0);
            NNS_GfdRegisterNewVramTransferTask(0x1f, 0, v2->mUnk_30->mUnk_0c, 0x1c0);
            v2->mUnk_2b8 = 1;
            return;
        case 3:
            func_02113938(a0);
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

void func_021137ec(struct ItemObject *a0) {
    struct Unk02113760B *v1;

    if (a0->mStatus.mState != 3) {
        return;
    }
    v1 = a0->mWork;
    func_020fbf44(v1->mUnk_14, v1->mUnk_10, data_02159e74->mUnk_10, &v1->mUnk_38, 0);
}

void func_02113760(struct ItemObject *a0) {
    struct Unk02113760B *v1;

    v1 = a0->mWork;
    if (v1->mUnk_2b8 == 0) {
        return;
    }
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x1200;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    reg_G2S_DB_BLDCNT = 0;
    v1->mUnk_2b8 = 0;
}
