#include "ov001/code_0215ae1c.h"
#include "code_0200347c.h"
#include "code_02002e40.h"
#include "code_02005a68.h"
#include "code_0200c0d8.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "graphic_resource_unpack.h"
#include "main/code_020c729c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov001/code_0215b958.h"
#include "ov001/code_0215bb70.h"
#include "screen_data_unpack.h"
#include "uncompress_to_halfwords.h"
#include "vram_transfer_queue.h"

struct Unkov001_0215c2e8 data_ov001_0215c2e8 = {{"disc_", "agility_", "contest_", "trick_", "care_", "net_"}};

u8 data_ov001_0215c300[16] = "training.bnbl";
u8 data_ov001_0215c310[8] = "Sub/";
u8 data_ov001_0215c318[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c32c[16] = "training.bncl";
u8 data_ov001_0215c33c[8] = "Sub/";
u8 data_ov001_0215c344[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c358[24] = "training_obj.nce.bncd";
u8 data_ov001_0215c370[8] = "Sub/";
u8 data_ov001_0215c378[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c38c[16] = "training.bnll";
u8 data_ov001_0215c39c[8] = "Sub/";
u8 data_ov001_0215c3a4[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c3b8[20] = "training_obj.NCLR";
u8 data_ov001_0215c3cc[8] = "Sub/";
u8 data_ov001_0215c3d4[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c3e8[20] = "training_bg.NCLR";
u8 data_ov001_0215c3fc[8] = "Sub/";
u8 data_ov001_0215c404[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c418[20] = "training_bg.NCGR";
u8 data_ov001_0215c42c[8] = "Sub/";
u8 data_ov001_0215c434[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c448[24] = "training_txt_bg.NCGR";
u8 data_ov001_0215c460[8] = "Sub/";
u8 data_ov001_0215c468[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c47c[20] = "training_bg.NSCR";
u8 data_ov001_0215c490[8] = "Sub/";
u8 data_ov001_0215c498[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c4ac[24] = "training_txt_bg.NSCR";
u8 data_ov001_0215c4c4[8] = "Sub/";
u8 data_ov001_0215c4cc[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c4e0[20] = "%s%02d_%02d_LZ.bin";
u8 data_ov001_0215c4f4[8] = "Main/";
u8 data_ov001_0215c4fc[20] = "TrainingBook/%s%s";
u8 data_ov001_0215c510[20] = "%s%02d_%02d.ntfp";
u8 data_ov001_0215c524[8] = "Main/";
u8 data_ov001_0215c52c[20] = "TrainingBook/%s%s";

static inline struct Unk02081174 *func_ov001_0215ae1c_inline(struct Unk0207d42cB **a0, u8 *a1, u8 *a2, u8 *a3) {
    u8 b0[10];
    u8 b1[64];

    if (a1 == 0) {
        a1 = a2;
    }
    func_0205ece8(b0, 0x40, a2);
    func_0205ece8(b1, 0x40, a3, b0, a1);
    return func_020c79a0(a0, b1);
}

void func_ov001_0215ae1c(struct Unk0207d42cB **a0, s32 a1) {
    s32 i;
    s32 j;
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;
    u32 v9;
    u8 b52[64];
    NNSG2dPaletteData *b28;
    NNSG2dPaletteData *b32;
    struct Unk0214cf5cB *b36;
    struct Unk0214cf5cB *b40;
    struct Unkov001_0215ae1cZ *b44;
    struct Unkov001_0215ae1cZ *b48;

    data_ov001_0215c540 = func_020038a8((s32 *) a0, 0xc1e4);
    data_ov001_0215c540->mUnk_c1e0 = a0;
    if (a1 == 0x65) {
        data_ov001_0215c540->mUnk_00 = 0;
    } else if (a1 == 0x66) {
        data_ov001_0215c540->mUnk_00 = 1;
    } else if (a1 == 0x67) {
        data_ov001_0215c540->mUnk_00 = 2;
    } else if (a1 == 0x68) {
        data_ov001_0215c540->mUnk_00 = 3;
    } else if (a1 == 0x69) {
        data_ov001_0215c540->mUnk_00 = 4;
    } else if (a1 == 0x6a) {
        data_ov001_0215c540->mUnk_00 = 5;
    }
    data_ov001_0215c540->mUnk_08 = 0;
    data_ov001_0215c540->mUnk_02 = 0;
    data_ov001_0215c540->mUnk_04 = data_ov001_0215c540->mUnk_02;
    data_ov001_0215c540->mUnk_0c = 0;
    data_ov001_0215c540->mUnk_10 = data_ov001_0215c540->mUnk_0c;
    data_ov001_0215c540->mUnk_14 = 0;
    data_ov001_0215c540->mUnk_18 = -1;
    data_ov001_0215c540->mUnk_1c = 0;
    data_ov001_0215c540->mUnk_20 = 0x10000;
    data_ov001_0215c540->mUnk_24 = -0x28000;
    if (data_ov001_0215c540->mUnk_0c < data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00] - 1) {
        data_ov001_0215c540->mUnk_28 = 0;
    } else {
        data_ov001_0215c540->mUnk_28 = 0x28000;
    }
    data_ov001_0215c540->mUnk_2c = 0;
    data_ov001_0215c540->mUnk_30 = 0;
    for (i = 0; i < 16; i++) {
        data_ov001_0215c540->mUnk_c034[i].mUnk_00 = 1;
        data_ov001_0215c540->mUnk_c034[i].mUnk_04 = 2;
        data_ov001_0215c540->mUnk_c034[i].mUnk_06 = 0;
        data_ov001_0215c540->mUnk_c034[i].mUnk_08 = 0;
        data_ov001_0215c540->mUnk_c034[i].mUnk_0a = 0;
        data_ov001_0215c540->mUnk_c034[i].mUnk_0c = 0;
    }
    func_ov001_0215ba74();
    data_ov001_0215c540->mUnk_c15c = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c300,
                                                                data_ov001_0215c310, data_ov001_0215c318);
    data_ov001_0215c540->mUnk_c160 = (s32) func_ov001_0215ae1c_inline(
        data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c32c, data_ov001_0215c33c, data_ov001_0215c344);
    data_ov001_0215c540->mUnk_c164 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c358,
                                                                data_ov001_0215c370, data_ov001_0215c378);
    data_ov001_0215c540->mUnk_c168 = (struct Unk02085ce8 *) func_ov001_0215ae1c_inline(
        data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c38c, data_ov001_0215c39c, data_ov001_0215c3a4);
    v1 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c3b8, data_ov001_0215c3cc,
                                    data_ov001_0215c3d4);
    v2 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c3e8, data_ov001_0215c3fc,
                                    data_ov001_0215c404);
    v3 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c418, data_ov001_0215c42c,
                                    data_ov001_0215c434);
    v4 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c448, data_ov001_0215c460,
                                    data_ov001_0215c468);
    v5 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c47c, data_ov001_0215c490,
                                    data_ov001_0215c498);
    v6 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, data_ov001_0215c4ac, data_ov001_0215c4c4,
                                    data_ov001_0215c4cc);
    func_020739e8(v1, (s32 *) &b28);
    func_020739e8(v2, (s32 *) &b32);
    func_02073978(v3, &b36);
    func_02073978(v4, &b40);
    NNS_G2dGetUnpackedScreenData(v5, (NNSG2dBinaryBlockHeader **) &b44);
    NNS_G2dGetUnpackedScreenData(v6, (NNSG2dBinaryBlockHeader **) &b48);
    v9 = GetLayoutObjDataSize(data_ov001_0215c540->mUnk_c164);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(data_ov001_0215c540->mUnk_c164), v9);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, b44->mUnk_0c, b44->mUnk_08);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, b48->mUnk_0c, b48->mUnk_08);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, b36->mUnk_14, b36->mUnk_10);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, b28->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, b32->mRawData, 0x1c0);
    func_ov001_0215bb70();
    for (i = 0; i < 14; i++) {
        data_ov001_0215c540->mUnk_c16c[i] = 0;
        data_ov001_0215c540->mUnk_c1a4[i] = 0;
    }
    for (i = 0; i < data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00]; i++) {
        for (j = 0; j < data_ov001_0215c1f0[data_ov001_0215c540->mUnk_00][i]; j++) {
            if ((data_ov001_0215c540->mUnk_c16c + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j] == 0) {
                (data_ov001_0215c540->mUnk_c16c + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j] =
                    (s32 *) func_02003850((s32 *) data_ov001_0215c540->mUnk_c1e0, 0x10000, 4);
            }
        }
    }
    for (i = 0; i < ((const u8 *) data_ov001_0215c1dc)[data_ov001_0215c540->mUnk_00]; i++) {
        for (j = 0; j < data_ov001_0215c1f0[data_ov001_0215c540->mUnk_00][i]; j++) {
            if ((data_ov001_0215c540->mUnk_c1a4 + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j] == 0) {
                struct Unkov001_0215c2e8 b116 = data_ov001_0215c2e8;

                func_0205ece8(b52, 0x40, data_ov001_0215c4e0, b116.mUnk_00[data_ov001_0215c540->mUnk_00],
                              data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i] + 1, j + 1);
                NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) data_ov001_0215c540->mUnk_c1e0, 0x4e544248);
                UncompressToHalfwords(
                    func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, b52, data_ov001_0215c4f4,
                                               data_ov001_0215c4fc),
                    (data_ov001_0215c540->mUnk_c16c + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j]);
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) data_ov001_0215c540->mUnk_c1e0, 0x4e544248);
                func_0205ece8(b52, 0x40, data_ov001_0215c510, b116.mUnk_00[data_ov001_0215c540->mUnk_00],
                              data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i] + 1, j + 1);
                (data_ov001_0215c540->mUnk_c1a4 + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j] =
                    (s32) func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, b52, data_ov001_0215c524,
                                                     data_ov001_0215c52c);
            }
        }
    }
    data_ov001_0215c540->mUnk_c134 = 0;
    data_ov001_0215c540->mUnk_c138 = data_ov001_0215c540->mUnk_c134;
    data_ov001_0215c540->mUnk_c13c = 0;
    data_ov001_0215c540->mUnk_c140 = 0;
    for (i = 0; i < 2; i++) {
        (&data_ov001_0215c540->mUnk_c144)[i] = 0;
        (&data_ov001_0215c540->mUnk_c14c)[i] = 0;
        (&data_ov001_0215c540->mUnk_c154)[i] = -1;
    }
    data_ov001_0215c540->mUnk_c1dc = 0;
    NNS_GfdRegisterNewVramTransferTask(
        0xc, 0, (data_ov001_0215c540->mUnk_c16c + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][0])[0], 0xc000);
    NNS_GfdRegisterNewVramTransferTask(
        0xf, 0, (void *) (data_ov001_0215c540->mUnk_c1a4 + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][0])[0],
        0x100);
    func_020f9aec();
}
