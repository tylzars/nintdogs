#include "main/code_020fbab8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "main/code_020c729c.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

u16 *func_020fc670(void) {
    return data_02145394;
}

void func_020fc584(struct Unk020fc584 *a0) {
    s32 v1;
    void *v2;
    void *v3;

    v1 = a0->mUnk_04;
    if (v1 < 2) {
        a0->mUnk_04 = v1 + 1;
        return;
    }
    if (a0->mUnk_86c == 0) {
        return;
    }
    a0->mUnk_86c = 0;
    v2 = func_020ed624(2, 0, 0xc9, 0);
    func_020f2664(a0->mUnk_18, 0);
    if (v2) {
        func_020f1ba4(0, func_02103290(2), a0->mUnk_20, 0, v2);
    }
    v3 = func_020ed624(2, 0, 0xc9, (struct Unk020ed624Y *) 1);
    func_020f2664(a0->mUnk_1c, 0);
    if (v3) {
        func_020f1ba4(0, func_02103290(2), a0->mUnk_22, 1, v3);
    }
    func_020f20fc(0);
}

void func_020fc580(void) {}

void func_020fc574(struct Unk020fc574 *a0) {
    a0->mUnk_04 = 0;
}

void func_020fc568(void) {
    func_020edc34();
}

void func_020fc55c(struct Unk020fc55c *a0) {
    a0->mUnk_04 = 0;
}

struct Unk020edc34 *func_020fc540(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

s32 func_020fc51c(void) {
    return data_02145210[(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1113c.mUnk_00].mUnk_00;
}

s32 func_020fc3f4(struct Unk020fc3f4 *a0, struct Unk0207d42cB **a1, s32 a2) {
    s32 v1;
    FSArchive *v2;
    u8 b0[64];
    u8 b64[64];
    u8 b128[68];

    a0->mUnk_00 = a2;
    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1113c.mUnk_00;
    if (data_02145210[v1].mUnk_00 != 0) {
        func_0205ece8(b0, 0x40, data_02145250, data_02145214[v1].mUnk_00);
    } else {
        func_0205ece8(b0, 0x40, data_02145260, data_02145214[v1].mUnk_00);
    }
    func_020ff29c(b64, 0x40, b0);
    v2 = (FSArchive *) func_020c78f4(a1, data_02145270, b64);
    func_0205ece8(b128, 0x40, data_02145274, b0);
    a0->mUnk_04 = func_0207e0d0(b128);
    func_0205ece8(b128, 0x40, data_02145280, b0);
    a0->mUnk_08 = func_0207e0d0(b128);
    func_0205ece8(b128, 0x40, data_02145290, b0);
    a0->mUnk_0c = func_0207e0d0(b128);
    return ArchiveUnload(v2);
}

// non-matching: frame, regs, order: 55 words differ (first +0x8)
s32 func_020fc0ec(Unk02085d14 *a0, struct Unk02006cb4 *a1, struct Unk020fc0ecV a2) {
    s32 v1;
    struct Unk020fc0ecY *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020fc0ecX *v9;
    s32 v10;
    struct Unk020fc0ecW *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk020fc0ecW b4;
    s32 x1;
    s32 x2;

    v1 = a2.mUnk_0c;
    v2 = GetLayoutEntry(a0, a2.mUnk_08);
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_01;
    v5 = a2.mUnk_00;
    if (v3 == 0) {
        v3 = 0x100;
    }
    *(u16 *) &x1 = v5;
    v6 = func_02085ca0(x1, v3);
    *(u16 *) &x2 = a2.mUnk_04;
    v7 = func_02085c58(x2, v4, &x2);
    if (v6 >= 0x100 || v7 >= 0xc0 || v6 + v3 < 0 || v7 + v4 < 0) {
        return 0;
    }
    v8 = GetLayoutEntryRecordCount(a0, a2.mUnk_08);
    v9 = GetLayoutEntryFirstRecord(a0, a2.mUnk_08);
    v10 = 0;
    if (v8 > 0) {
        v11 = &b4;
        v12 = a2.mUnk_10 << 0xa;
        do {
            v13 = v9->mUnk_04;
            b4.mUnk_00 = v9->mUnk_00;
            b4.mUnk_04 = v13;
            *(u16 *) &b4.mUnk_04 = (*(u16 *) &b4.mUnk_04 & ~0x3ff) | (v9->mUnk_08 + v1);
            *(u16 *) &b4.mUnk_04 = (*(u16 *) &b4.mUnk_04 & ~0xc00) | v12;
            v14 = v11->mUnk_00;
            v11->mUnk_00 = (v14 & 0xfe00ffff) | ((v6 + ((u32) (v14 << 7) >> 0x17)) & 0x1ff) << 0x10;
            *(u8 *) &v11->mUnk_00 = *(u8 *) &b4.mUnk_00 + v7;
            if (a1->mUnk_02 <= 0x78) {
                func_02006c64(a1, (struct Unk02006c64B *) v11);
            }
            v10++;
            v9++;
        } while (v10 < v8);
    }
    return v8;
}

void func_020fbde0(struct Unk020fbde0 *a0, struct Unk020fbde0B *a1, s32 a2) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_06;
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        v2++;
        a1->mUnk_00 = a2;
        a1++;
    } while (v2 < v1);
}

void func_020fbcb0(s32 a0, struct Unk020fbcb0 *a1) {
    s32 v1;

    a1->mUnk_04 = a0;
    v1 = a1->mUnk_04;
    if (v1 < 1) {
        return;
    }
    if (v1 > 4) {
        return;
    }
    switch (v1) {
        case 1:
            func_020ed370(0, data_021450ec, data_021450fc, data_02145110, data_02145124);
            return;
        case 2:
            func_020ed370(0, data_02145138, data_02145148, data_0214515c, data_02145170);
            return;
        case 3:
            func_020ed370(0, data_02145184, data_02145194, data_021451a8, data_021451bc);
            return;
        case 4:
            func_020ed370(0, data_021451d0, data_021451e0, data_021451f0, data_02145200);
            return;
        case 0:
        default:
            return;
    }
}

void func_020fbca0(struct Unk020fbca0 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

void func_020fbc9c(void) {}

void func_020fbc98(void) {}

void func_020fbc94(void) {}

void func_020fbc90(void) {}

void func_020fbc78(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fbc74(void) {}

void func_020fbc5c(void) {
    data_0215a008->mUnk_19c = (struct Unk020edc34 *) 1;
}

// non-matching: regs, sched: 8 words differ (first +0x94)
void func_020fbab8(struct Unk020ff1b4Y *a0, s32 a1) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_020ff0dc(a0, data_02145088);
    v2 = func_020ff0dc(a0, data_02145098);
    v3 = func_020ff0dc(a0, data_021450a8);
    v4 = func_020ff0dc(a0, data_021450bc);
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    v5 = func_020dc900();
    v6 = (u16) data_02159e94->mUnk_56;
    v7 = data_02159e74->mUnk_04->mUnk_02;
    func_020ecdcc((struct Unk020ecc78 *) (a1 + 4), 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) (a1 + 0x2c), 0, 0xa, 0x1b, 2, (u16) (v5 >> 0xc), 0, 0);
    v8 = v7 + 0x3b;
    func_020ecdcc((struct Unk020ecc78 *) (a1 + 0x54), 0, 0xa, 0x20, 2, (u16) (v8 / 0x3c), 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) (a1 + 0x7c), 0, 0xa, 0x23, 3, v6, 1, 0);
}
