#include "main/code_02117310.h"
#include "main/code_0211789c.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_0206b374.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "main/code_02115084.h"
#include "main/code_02115c1c.h"
#include "main/code_02116be0.h"
#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "screen_data_unpack.h"
#include "main/code_020fbab8.h"
#include "code_02074848.h"
#include "main/data_021317a8.h"

static inline s32 func_02117310_inline(const struct Unk02116be0 *a0) {
    return a0->mUnk_38;
}

static inline s32 func_02117310_inline2(const struct Unk02116be0 *a0) {
    return a0->mUnk_3c;
}

void func_02117310(struct ItemObject *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk02116be0 *v1;
    struct Unk02116be0 *v22;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    enum { func_02117310_enum } v23;
    struct Unk020fbde0 *v8;
    struct Unk02085d14B *v9;
    struct Unk020fbde0 *v12;
    struct Unk02085d14B *v13;
    s32 v14;
    struct Unk020fbde0 *v15;
    struct Unk02085d14B *v16;
    struct Unk020fbe04B *v24;
    struct Unk020fbe04B *v25;
    enum { func_02117310_enum2 } v26;
    enum { func_02117310_enum3 } v27;
    s32 v17;
    s32 v18;
    u16 v19;
    s32 v20;
    s32 v21;
    char b4[68];

    a0->mEnterStateCallback = (s32(*)()) func_02116ec4;
    a0->mUpdateStateCallback = (s32(*)()) func_02115e58;
    a0->mRemoveCallback = (s32(*)()) func_02116ec8;
    a0->mPreDrawCallback = (s32(*)()) func_02115e04;
    a0->mDisplayCallback = (s32(*)()) func_02115c1c;
    a0->mSoundCallback = (s32(*)()) func_02115c08;
    a0->mWork = func_020038a8(a1, 0x158);
    v1 = a0->mWork;
    func_0205ece8(b4, 0x40, "%s:record.bnbl", a0->mArcName);
    v1->mUnk_60 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record.bncl", a0->mArcName);
    v1->mUnk_64 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record_obj.nce.bncd", a0->mArcName);
    v1->mUnk_68 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record_obj.NCLR", a0->mArcName);
    v1->mUnk_6c = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record.NCGR", a0->mArcName);
    v1->mUnk_70 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record_base.NCGR", a0->mArcName);
    v1->mUnk_74 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record.NCLR", a0->mArcName);
    v1->mUnk_78 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record.NSCR", a0->mArcName);
    v1->mUnk_7c = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:record_bar.NSCR", a0->mArcName);
    v1->mUnk_80 = ArchiveFileGetAddress(b4);
    func_0205ece8(b4, 0x40, "%s:bg_record_base.NSCR", a0->mArcName);
    v1->mUnk_84 = ArchiveFileGetAddress(b4);
    func_020739e8(v1->mUnk_6c, &v1->mUnk_88);
    func_02073978(v1->mUnk_70, &v1->mUnk_8c);
    func_02073978(v1->mUnk_74, &v1->mUnk_90);
    func_020739e8(v1->mUnk_78, &v1->mUnk_94);
    NNS_G2dGetUnpackedScreenData(v1->mUnk_7c, (NNSG2dBinaryBlockHeader **) &v1->mUnk_98);
    NNS_G2dGetUnpackedScreenData(v1->mUnk_80, (NNSG2dBinaryBlockHeader **) &v1->mUnk_9c);
    NNS_G2dGetUnpackedScreenData(v1->mUnk_84, (NNSG2dBinaryBlockHeader **) &v1->mUnk_a0);
    v22 = v1;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v22->mUnk_a4[v2].mUnk_00 = 1;
        if ((u32) (v2 - 1) <= 1) {
            v22->mUnk_a4[v2].mUnk_00 = v3;
        }
        if (a0->mStatus.mKind == 0x64) {
            if (v2 == 9 || (u32) (v2 - 5) <= 1) {
                v22->mUnk_a4[v2].mUnk_00 = v5;
            }
        } else if ((u32) (v2 - 3) <= 7) {
            v22->mUnk_a4[v2].mUnk_00 = v4;
        }
        v22->mUnk_a4[v2].mUnk_06 = v6;
        v22->mUnk_a4[v2].mUnk_08 = v6;
        v22->mUnk_a4[v2].mUnk_0a = v6;
        v22->mUnk_a4[v2].mUnk_0c = v6;
        v22->mUnk_a4[v2].mUnk_04 = 1;
        v2++;
    } while (v2 < 0xb);
    v8 = v1->mUnk_64;
    v23 = (s32) v8->mUnk_08;
    v9 = GetLayoutEntry(v1->mUnk_68, v6);
    v1->mUnk_40 = v9->mUnk_00;
    v1->mUnk_44 = v9->mUnk_01;
    v1->mUnk_38 = GetLayoutAxisStartX(v8->mUnk_08[0].mUnk_00, v1->mUnk_40);
    v1->mUnk_3c = GetLayoutAxisStartX(((struct Unk020fbe04B *) v23)->mUnk_02, v1->mUnk_44);
    v1->mUnk_38 = func_02117310_inline(v1) + v1->mUnk_40 / 2;
    v1->mUnk_3c = func_02117310_inline2(v1) + v1->mUnk_44 / 2;
    v12 = v1->mUnk_64;
    v24 = v12->mUnk_08;
    v26 = (s32) &v24[1];
    v13 = GetLayoutEntry(v1->mUnk_68, 1);
    v14 = v13->mUnk_01;
    GetLayoutAxisStartX(v24[1].mUnk_00, v13->mUnk_00);
    v1->mUnk_34 = GetLayoutAxisStartX(((struct Unk020fbe04B *) v26)->mUnk_02, v14) + v14 / 2 - v1->mUnk_3c;
    v15 = v1->mUnk_64;
    v25 = v15->mUnk_08;
    v27 = (s32) &v25[2];
    v16 = GetLayoutEntry(v1->mUnk_68, 2);
    v17 = v16->mUnk_01;
    GetLayoutAxisStartX(v25[2].mUnk_00, v16->mUnk_00);
    v1->mUnk_30 = GetLayoutAxisStartX(((struct Unk020fbe04B *) v27)->mUnk_02, v17) + v17 / 2 - v1->mUnk_3c;
    v1->mUnk_54 = 1;
    v1->mUnk_154 = 0;
    v1->mUnk_06 = 0x7f;
    v1->mUnk_08 = func_0208c660(a0->mStatus.mKind);
    v18 = data_02154350.mUnk_3c >> 8;
    if (v18 > 0) {
        v1->mUnk_18 = 1;
        v19 = v18 * 0x11c7 / v1->mUnk_08 + 0xeef;
        if (v19 > 0x20b6) {
            v19 = 0x20b6;
        }
        v1->mUnk_1c = v19;
        v20 = data_02154350.mUnk_32 + 0x100 << 0xa;
        v1->mUnk_0e = v20 / 0x100;
        v21 = v1->mUnk_30 - v1->mUnk_34 >> 1;
        v1->mUnk_2c = v21 * -data_02154350.mUnk_32 / 100;
        v1->mUnk_a4[0].mUnk_0c = v1->mUnk_2c;
    } else {
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
        v1->mUnk_0e = 0x400;
        v1->mUnk_2c = 0;
    }
    v1->mUnk_00 = 0;
    v1->mUnk_02 = v1->mUnk_00;
    v1->mUnk_04 = a2;
    v1->mUnk_0c = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_5c = 0;
    v1->mUnk_50 = 0;
    v1->mUnk_58 = 0;
    v1->mUnk_20 = data_021317a8.mUnk_00 - data_021317ac.mUnk_02;
    v1->mUnk_24 = data_021317a8.mUnk_01 - data_021317ac.mUnk_03;
    if (a0->mStatus.mKind != 0x64) {
        return;
    }
    func_020d2c64(2, 0xdac, 1, 0, 1);
}
