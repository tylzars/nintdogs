#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02068744.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_020fbab8.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02145a40.h"

void func_02103614(s32 a0) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, &data_02159eb4->mUnk_1dec[a0], sizeof(struct Unk02102c34X));
}

void func_02103540(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;
    u16 v2;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_08 = 0;
        v1->mUnk_00 = 0;
        v1->mUnk_20 = 0;
        v1->mUnk_22 = 0;
        return;
    }
    v1->mUnk_08 = (struct Unk020fbde0 *) a1;
    v1->mUnk_00 = 1;
    v1->mUnk_20 = v1->mUnk_08->mUnk_06;
    v1->mUnk_22 = func_02102f08(v1);
    for (v2 = 0; v2 < (u32) v1->mUnk_20; v2++) {
        data_02159eb4->mUnk_283c[a0][v2].mUnk_00 = 1;
    }
}

void func_0210350c(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_04 = 0;
    } else {
        v1->mUnk_04 = (struct RectTable *) a1;
    }
}

void func_021034d8(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_18 = 0;
    } else {
        v1->mUnk_18 = (struct Unk02085ce8 *) a1;
    }
}

static inline s32 func_0210334c_inline(s32 a0, struct Unk0210334cW *a1) {
    return (a1->mUnk_04 & ~0xf000) | a0;
}

void func_0210334c(s32 a0, Unk02085d14 *a1) {
    struct Unk02102c34X *v1;
    u16 v2;
    struct Unk02102c34X *v3;
    struct Unk02102c34X *v5;
    s32 v7;
    s32 v6;
    u32 v4;
    struct Unk0210334cW *v8;
    s32 v9;
    s32 v10;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_0c = 0;
        v1->mUnk_14 = 0;
        v1->mUnk_1c = 0;
        v1->mUnk_00 = 0;
        return;
    }
    v1->mUnk_0c = a1;
    v1->mUnk_14 = GetLayoutObjData(a1);
    v1->mUnk_1c = GetLayoutObjDataSize(a1);
    v1->mUnk_00 = 1;
    if (a0 != 1 && a0 != 3) {
        return;
    }
    for (v2 = 0; v2 < v1->mUnk_20; v2++) {
        v3 = &data_02159eb4->mUnk_1dec[a0];
        v4 = (u32) (((struct Unk0210334cW *) GetLayoutEntryFirstRecord(v3->mUnk_0c, v3->mUnk_08->mUnk_08[v2].mUnk_04))
                        ->mUnk_04
                    << 0x10) >>
             0x1c;
        if (v4 <= 1) {
            v5 = &data_02159eb4->mUnk_1dec[a0];
            v6 = v5->mUnk_08->mUnk_08[v2].mUnk_04;
            v7 = GetLayoutEntryRecordCount(v5->mUnk_0c, v6);
            v3 = &data_02159eb4->mUnk_1dec[a0];
            v8 = GetLayoutEntryFirstRecord(v3->mUnk_0c, v6);
            v9 = 0;
            if (v7 > 0) {
                v10 = (v4 + 0xe) & 0xf;
                v10 <<= 0xc;
                do {
                    v9++;
                    v8->mUnk_04 = func_0210334c_inline(v10, v8);
                    v8++;
                } while (v9 < v7);
            }
        }
    }
}

s32 func_021032f0(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 != 0) {
        v1->mUnk_10 = func_02006b68(a1)->mRawData;
        v1->mUnk_00 = 1;
        return 1;
    }
    v1->mUnk_10 = 0;
    v1->mUnk_00 = 0;
    return 0;
}

struct Unk020f240cT *func_021032d0(s32 a0) {
    return (struct Unk020f240cT *) data_02159eb4->mUnk_1dec[a0].mUnk_08;
}

Unk02085d14 *func_021032b0(s32 a0) {
    return data_02159eb4->mUnk_1dec[a0].mUnk_0c;
}

struct Unk02085ce8 *func_02103290(s32 a0) {
    return data_02159eb4->mUnk_1dec[a0].mUnk_18;
}

s32 func_02103268(s32 a0, s32 a1) {
    return data_02159eb4->mUnk_1dec[a0].mUnk_08->mUnk_08[a1].mUnk_04;
}

void func_02103240(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mUnk_1dec[a0].mUnk_08->mUnk_08[a1].mUnk_04 = a2;
}
