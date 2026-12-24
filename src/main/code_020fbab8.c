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
#include "main/code_020fadd4.h"
#include "main/code_0209e17c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

u8 data_02145088[16] = "/dc_point.bnbl";
u8 data_02145098[16] = "/dc_point.bncl";
u8 data_021450a8[20] = "/dc_point.nce.bncd";
u8 data_021450bc[16] = "/dc_point.NCLR";
u8 data_021450ec[16] = "/dc_end.NCLR";
u8 data_021450fc[20] = "/dc_end_1st.NCGR";
u8 data_02145110[20] = "/dc_end_1st_1.NSCR";
u8 data_02145124[20] = "/dc_end_1st_2.NSCR";
u8 data_02145138[16] = "/dc_end.NCLR";
u8 data_02145148[20] = "/dc_end_2nd.NCGR";
u8 data_0214515c[20] = "/dc_end_2nd_1.NSCR";
u8 data_02145170[20] = "/dc_end_2nd_2.NSCR";
u8 data_02145184[16] = "/dc_end.NCLR";
u8 data_02145194[20] = "/dc_end_3rd.NCGR";
u8 data_021451a8[20] = "/dc_end_3rd_1.NSCR";
u8 data_021451bc[20] = "/dc_end_3rd_2.NSCR";
u8 data_021451d0[16] = "/dc_end.NCLR";
u8 data_021451e0[16] = "/dc_end_4.NCGR";
u8 data_021451f0[16] = "/dc_end_4.NSCR";
u8 data_02145200[16] = "/dc_end_4.NSCR";
struct Unk02145210 data_02145210[8] = {{1, 0}, {1, 1}, {1, 2}, {1, 3}, {1, 4}, {0, 0}, {0, 1}, {0, 2}};
u8 data_02145250[16] = "clock3D_a%02d";
u8 data_02145260[16] = "clock3D_d%02d";
u8 data_02145270[4] = "ogC";
u8 data_02145274[12] = "ogC:%s.bncl";
u8 data_02145280[16] = "ogC:%s.nce.bncd";
u8 data_02145290[12] = "ogC:%s.NCLR";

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
    v1->mUnk_868 = 1;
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
        func_0205ece8(b0, 0x40, data_02145250, data_02145210[v1].mUnk_04);
    } else {
        func_0205ece8(b0, 0x40, data_02145260, data_02145210[v1].mUnk_04);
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

void func_020fc27c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020070b0B *v5;
    u16 v3;
    u16 v2;
    u32 v1;
    u16 v4;

    v1 = (((u32) data_0214d750->mUnk_2c.mUnk_00 % 12) << 16) / 12;
    v5 = &data_0214d750->mUnk_2c;
    v3 = (((u32) v5->mUnk_08 << 16) / 60);
    v2 = (((u32) v5->mUnk_04 << 16) / 60);
    v4 = v2 / 12 + v1;
    if (a1 != 0xffff) {
        func_0210309c(a0, a1, -0x20, -0x20, 0x1000, 0x1000, v4, 0x1f, 1);
    }
    if (a2 != 0xffff) {
        func_0210309c(a0, a2, -0x20, -0x20, 0x1000, 0x1000, v2, 0x1e, 1);
    }
    if (a3 != 0xffff) {
        func_0210309c(a0, a3, -0x20, -0x20, 0x1000, 0x1000, v3, 0x1d, 1);
    }
}

s32 func_020fc0ec(Unk02085d14 *a0, struct Unk02006cb4 *a1, Unk02085e80 a2, Unk02085e80 a3, s32 a4, s32 a5, s32 a6,
                  s32 a7) {
    s32 v3;
    s32 v10;
    s32 v8;
    struct Unk020fc0ecY *v2;
    struct Unk020fc0ecW b4;
    s32 v6;
    s32 v4;
    s32 v7;
    struct Unk02102d24W *v9;

    v2 = GetLayoutEntry(a0, a4);
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_01;
    if (v3 == 0) {
        v3 = 0x100;
    }
    v6 = func_02085ca0(a2, v3);
    v7 = func_02085c58(a3, v4);
    if (v6 >= 0x100 || v7 >= 0xc0 || v6 + v3 < 0 || v7 + v4 < 0) {
        return 0;
    }
    v8 = GetLayoutEntryRecordCount(a0, a4);
    v9 = GetLayoutEntryFirstRecord(a0, a4);
    for (v10 = 0; v10 < v8; v10++, v9++) {
        b4 = *(struct Unk020fc0ecW *) v9;
        b4.mUnk_04 = (b4.mUnk_04 & ~0x3ff) | (v9->mUnk_08 + a5);
        b4.mUnk_04 = (b4.mUnk_04 & ~0xc00) | a6 << 0xa;
        b4.mUnk_02 += v6;
        b4.mUnk_00 += v7;
        if (a1->mUnk_02 <= 0x78) {
            func_02006c64(a1, (struct Unk02006c64B *) &b4);
        }
    }
    return v8;
}

s32 func_020fbf44(void *a0, s32 a1, void *a2, void *a3, s32 a4) {
    s32 v3;
    Unk02085e80 b0;
    s32 v2;
    struct Unk020fbf44B *v5;
    struct Unk020fbe04B *v4;
    s32 v1;
    struct Unk020fbf44B *v6;
    Unk02085e80 b2;

    v6 = a3;
    v1 = 0;
    if (a1 != 0) {
        v2 = ((struct Unk020fbde0 *) a1)->mUnk_06;
        v4 = &((struct Unk020fbde0 *) a1)->mUnk_08[v2 - 1];
        for (v3 = 0; v3 < v2; v3++, v4--) {
            b0 = v4->mUnk_00;
            b2 = v4->mUnk_02;
            if (v6 != 0) {
                v5 = &v6[v2 - 1 - v3];
                if (v5->mUnk_00 == 0) {
                    continue;
                }
                b0.mUnk_00 += v5->mUnk_06 + v5->mUnk_0a;
                b2.mUnk_00 += v5->mUnk_08 + v5->mUnk_0c;
                v1 += func_020fc0ec(a0, a2, b0, b2, v4->mUnk_04, a4, v5->mUnk_04, 1);
            } else {
                v1 += func_020fc0ec(a0, a2, b0, b2, v4->mUnk_04, a4, 0, 1);
            }
        }
    }
    return v1;
}

s32 func_020fbe04(Unk02085d14 *a0, s32 a1, void *a2, void *a3, s32 a4, s32 a5) {
    s32 v1;
    struct Unk020fbe04B *v2;
    struct Unk020fbf44B *v3;
    Unk02085e80 b0;
    Unk02085e80 b2;

    v1 = 0;
    if (a1 != 0) {
        v2 = ((struct Unk020fbde0 *) a1)->mUnk_08;
        b0 = v2[a5].mUnk_00;
        b2 = v2[a5].mUnk_02;
        v3 = a3;
        if (v3 != 0) {
            if (v3->mUnk_00 != 0) {
                b0.mUnk_00 = v3->mUnk_06 + v3->mUnk_0a;
                b2.mUnk_00 = v3->mUnk_08 + v3->mUnk_0c;
                v1 += func_020fc0ec(a0, a2, b0, b2, v2[a5].mUnk_04, a4, v3->mUnk_04, 1);
            }
        } else {
            v1 += func_020fc0ec(a0, a2, b0, b2, v2[a5].mUnk_04, a4, v1, 1);
        }
    }
    return v1;
}

void func_020fbde0(struct Unk020fbde0 *a0, struct Unk020fbf44B *a1, s32 a2) {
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
    data_0215a008->mUnk_19c = 1;
}

void func_020fbab8(s32 a0, struct Unk020fb66c *a1) {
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
    v7 = data_02159e74->mUnk_04->mUnk_02;
    v6 = (u16) data_02159e94->mUnk_56;
    func_020ecdcc(&a1->mUnk_04, 0, 0, 0x17, 2, 0xa, 1, 0);
    func_020ecdcc(&a1->mUnk_2c, 0, 0xa, 0x1b, 2, (u16) (v5 >> 0xc), 0, 0);
    v8 = v7 + 0x3b;
    func_020ecdcc(&a1->mUnk_54, 0, 0xa, 0x20, 2, (u16) (v8 / 0x3c), 1, 0);
    func_020ecdcc(&a1->mUnk_7c, 0, 0xa, 0x23, 3, v6, 1, 0);
}
