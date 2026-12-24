#include "ov001/code_0215ae1c.h"
#include "code_02085c58.h"
#include "code_0206cbc4.h"
#include "code_020142a4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "vram_transfer_queue.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "graphic_resource_unpack.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020f8f04.h"
#include "screen_data_unpack.h"
#include "uncompress_to_halfwords.h"

static inline void func_ov001_0215bb70_inline(struct Unk020f240cX *a0, struct Unk020f240cX *a1,
                                              struct Unk02085ce8B *a2) {
    a0->mUnk_00 = a2->mUnk_00;
    a0->mUnk_00_c = a2->mUnk_00_c;
    a0->mUnk_00_e = a2->mUnk_00_e;
    a1->mUnk_00 = a2->mUnk_02;
    a1->mUnk_00_c = a2->mUnk_02_c;
    a1->mUnk_00_e = a2->mUnk_02_e;
}

static inline void func_ov001_0215bb70_inline2(struct Unk020f240cX *a0, s32 a1) {
    a0->mUnk_00 -= a1 / 2;
}

void func_ov001_0215bb70(void) {
    struct Unk020f240cX v5;
    struct Unk020f240cX v6;
    volatile u16 v4;
    s32 b2[5];
    struct Unkov001_0215c2d8 v1 = {NULL, 0xc00100, 0, NULL};
    u16 b0[2][3];
    struct Unk02085ce8B *v2;
    u16 *v3;
    struct Unk02085e88 *v7;

    v1.mUnk_00 = &data_ov001_0215c540->mUnk_34;
    v1.mUnk_0c = data_02159e5c;
    v4 = 0;
    MIi_CpuClear16(v4, v1.mUnk_00, 0x6000);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 0);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    v7 = data_02159e5c;
    v3 = func_020cbbe8(data_02159e30->mUnk_2c,
                       data_ov001_0215c540->mUnk_00 * 100 + 0x2af8 + data_ov001_0215c540->mUnk_0c * 5, 0);
    func_020cacf0(b2, v7, &v1, v5, v6, v2->mUnk_04, v2->mUnk_05, v3, (u8) v2->mUnk_06, 0);
    func_020ecffc(data_ov001_0215c1dc[data_ov001_0215c540->mUnk_00], (struct Unk020ecffc *) b0[0]);
    func_020ecffc(data_ov001_0215c540->mUnk_0c + 1, (struct Unk020ecffc *) b0[1]);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 1);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    func_020cac88((struct Unk020cb784Z *) b2, data_02159e5c, (struct Unk02086374 *) &v1, *(struct Unk020861a4Z *) &v5,
                  *(struct Unk020861a4Z *) &v6, v2->mUnk_04, v2->mUnk_05, b0[0], (u8) v2->mUnk_06, 0, 6);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 2);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    func_020cac88((struct Unk020cb784Z *) b2, data_02159e5c, (struct Unk02086374 *) &v1, *(struct Unk020861a4Z *) &v5,
                  *(struct Unk020861a4Z *) &v6, v2->mUnk_04, v2->mUnk_05, b0[1], (u8) v2->mUnk_06, 0, 6);
    v2 = func_02085ce8(data_ov001_0215c540->mUnk_c168, 3);
    func_ov001_0215bb70_inline(&v5, &v6, v2);
    v6.mUnk_00_c = 0;
    v6.mUnk_00_e = 0;
    v3 = func_020cbbe8(data_02159e30->mUnk_2c,
                       data_ov001_0215c540->mUnk_00 * 100 + 0x2af8 + data_ov001_0215c540->mUnk_0c * 5, (u16 *) 1);
    func_ov001_0215bb70_inline2(&v6, func_020cb514(data_02159e5c, v3, v2->mUnk_05));
    func_020cacf0(b2, data_02159e5c, &v1, v5, v6, v2->mUnk_04, v2->mUnk_05, v3, 1, 0);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, &data_ov001_0215c540->mUnk_34, 0x6000);
}

struct Unkov001_0215ba74 *func_ov001_0215ba74(void) {
    struct Unkov001_0215c540 *v1;
    struct Unkov001_0215c540 *v2;
    struct Unkov001_0215c540 *v3;
    struct Unkov001_0215c540 *v4;
    struct Unkov001_0215c540 *v5;
    struct Unkov001_0215c540 *v6;
    struct Unkov001_0215ba74 *v7;

    v1 = data_ov001_0215c540;
    if (v1->mUnk_2c != 0) {
        v1->mUnk_c100.mUnk_04 = 0;
        data_ov001_0215c540->mUnk_c124 = 1;
    } else {
        v1->mUnk_c100.mUnk_04 = 1;
        data_ov001_0215c540->mUnk_c124 = 0;
    }
    v2 = data_ov001_0215c540;
    if (v2->mUnk_30 != 0) {
        v2->mUnk_c0f4 = 0;
        data_ov001_0215c540->mUnk_c100.mUnk_14 = 1;
    } else {
        v2->mUnk_c0f4 = 1;
        data_ov001_0215c540->mUnk_c100.mUnk_14 = 0;
    }
    v3 = data_ov001_0215c540;
    v3->mUnk_c100.mUnk_0e = v3->mUnk_24 >> 0xc;
    v4 = data_ov001_0215c540;
    v4->mUnk_c12e = v4->mUnk_24 >> 0xc;
    v5 = data_ov001_0215c540;
    v5->mUnk_c0fe = v5->mUnk_28 >> 0xc;
    v6 = data_ov001_0215c540;
    v7 = &v6->mUnk_c100;
    v7->mUnk_1e = v6->mUnk_28 >> 0xc;
    return v7;
}

void func_ov001_0215b958(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov001_0215c540 *v5;
    struct Unkov001_0215c540 *v6;

    v1 = 0;
    v2 = 0;
    do {
        v3 = 0;
        do {
            v5 = data_ov001_0215c540;
            if (v5->mUnk_00 == v1) {
                v5->mUnk_c034[((u8(*)[2]) data_ov001_0215c1e4)[(u32) v1][v3]].mUnk_00 = 1;
                v6 = data_ov001_0215c540;
                if (v6->mUnk_02 == 3) {
                    if (v3 == 0) {
                        v6->mUnk_c034[((u8(*)[2]) data_ov001_0215c1e4)[(u32) v1][v3]].mUnk_0a = v6->mUnk_1c >> 0xc;
                    } else if (v6->mUnk_18 == 0) {
                        v6->mUnk_c034[((u8(*)[2]) data_ov001_0215c1e4)[(u32) v1][v3]].mUnk_0a =
                            (v6->mUnk_1c >> 0xc) - 0x100;
                    } else {
                        v6->mUnk_c034[((u8(*)[2]) data_ov001_0215c1e4)[(u32) v1][v3]].mUnk_0a =
                            (v6->mUnk_1c >> 0xc) + 0x100;
                    }
                } else {
                    v6->mUnk_c034[((u8(*)[2]) data_ov001_0215c1e4)[(u32) v1][v3]].mUnk_0a = v6->mUnk_1c >> 0xc;
                }
            } else {
                v5->mUnk_c034[((u8(*)[2]) data_ov001_0215c1e4)[(u32) v1][v3]].mUnk_00 = v2;
            }
            v3++;
        } while (v3 < 2);
        v1++;
    } while (v1 < 6);
}

const u8 data_ov001_0215c1e4[12] = {1, 7, 0, 6, 2, 8, 3, 9, 5, 11, 4, 10};

static inline void *func_ov001_0215ae1c_inline(struct Unk0207d42cB **a0, char *a1) {
    u8 b0[10];
    u8 b1[64];

    func_0205ece8(b0, 0x40, "Sub/");
    func_0205ece8(b1, 0x40, "TrainingBook/%s%s", b0, a1);
    return func_020c79a0(a0, b1);
}

static inline void *func_ov001_0215ae1c_inline2(struct Unk0207d42cB **a0, char *a1, char *a2) {
    u8 b0[10];
    u8 b1[64];

    func_0205ece8(b0, 0x40, a2);
    func_0205ece8(b1, 0x40, "TrainingBook/%s%s", b0, a1);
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
    char b52[64];
    NNSG2dPaletteData *b28;
    NNSG2dPaletteData *b32;
    struct Unk0214cf5cB *b36;
    struct Unk0214cf5cB *b40;
    struct Unkov001_0215ae1cZ *b44;
    struct Unkov001_0215ae1cZ *b48;

    data_ov001_0215c540 = func_020038a8(a0, 0xc1e4);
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
    data_ov001_0215c540->mUnk_c15c = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training.bnbl");
    data_ov001_0215c540->mUnk_c160 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training.bncl");
    data_ov001_0215c540->mUnk_c164 =
        func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_obj.nce.bncd");
    data_ov001_0215c540->mUnk_c168 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training.bnll");
    v1 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_obj.NCLR");
    v2 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_bg.NCLR");
    v3 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_bg.NCGR");
    v4 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_txt_bg.NCGR");
    v5 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_bg.NSCR");
    v6 = func_ov001_0215ae1c_inline(data_ov001_0215c540->mUnk_c1e0, "training_txt_bg.NSCR");
    func_020739e8(v1, &b28);
    func_020739e8(v2, &b32);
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
                    (s32 *) func_02003850(data_ov001_0215c540->mUnk_c1e0, 0x10000, 4);
            }
        }
    }
    for (i = 0; i < ((const u8 *) data_ov001_0215c1dc)[data_ov001_0215c540->mUnk_00]; i++) {
        for (j = 0; j < data_ov001_0215c1f0[data_ov001_0215c540->mUnk_00][i]; j++) {
            if ((data_ov001_0215c540->mUnk_c1a4 + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j] == 0) {
                struct Unkov001_0215c2e8 b116 = {{"disc_", "agility_", "contest_", "trick_", "care_", "net_"}};

                func_0205ece8(b52, 0x40, "%s%02d_%02d_LZ.bin", b116.mUnk_00[data_ov001_0215c540->mUnk_00],
                              data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i] + 1, j + 1);
                NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) data_ov001_0215c540->mUnk_c1e0, 0x4e544248);
                UncompressToHalfwords(
                    func_ov001_0215ae1c_inline2(data_ov001_0215c540->mUnk_c1e0, b52, "Main/"),
                    (data_ov001_0215c540->mUnk_c16c + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j]);
                NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) data_ov001_0215c540->mUnk_c1e0, 0x4e544248);
                func_0205ece8(b52, 0x40, "%s%02d_%02d.ntfp", b116.mUnk_00[data_ov001_0215c540->mUnk_00],
                              data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i] + 1, j + 1);
                (data_ov001_0215c540->mUnk_c1a4 + data_ov001_0215c244[data_ov001_0215c540->mUnk_00][i])[j] =
                    (s32) func_ov001_0215ae1c_inline2(data_ov001_0215c540->mUnk_c1e0, b52, "Main/");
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

const u8 data_ov001_0215c1dc[6] = {4, 9, 6, 12, 14, 9};
const u8 data_ov001_0215c1f0[6][14] = {
    {1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0},
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
};
const u8 data_ov001_0215c244[6][14] = {
    {0, 1, 2, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, {0, 1, 2, 2, 3, 4, 5, 6, 7, 0, 0, 0, 0, 0},
    {0, 1, 1, 2, 3, 4, 0, 0, 0, 0, 0, 0, 0, 0}, {0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 8, 0, 0, 0},
    {0, 0, 1, 2, 2, 3, 3, 4, 5, 5, 5, 6, 6, 7}, {0, 0, 1, 1, 2, 2, 2, 2, 3, 0, 0, 0, 0, 0},
};
struct Unkov001_0215c540 *data_ov001_0215c540;
