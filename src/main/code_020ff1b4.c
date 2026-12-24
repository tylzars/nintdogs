#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02044898.h"
#include "code_02085d14.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "code_02041bfc.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209dc90.h"
#include "main/code_020a2428.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_02100dd8.h"
#include "code_02002e40.h"
#include "code_02006724.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_0207e124.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"
#include "main/data_02145ac8.h"

struct Unk0215a028 *data_0215a028;

struct Unk020fbe04B *data_0215a02c;

s32 func_020ff8a0(s32 a0) {
    s32 v1;

    v1 = 0;
    switch (a0) {
        case 0:
            v1 = 1;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 3;
            break;
        case 3:
            v1 = 4;
            break;
        case 4:
            v1 = 5;
            break;
        case 5:
            v1 = 6;
            break;
        case 6:
            v1 = 7;
            break;
    }
    return v1;
}

char *func_020ff880(s32 a0, s32 a1) {
    char *v1;
    struct Unk021482b8 *v2;

    v1 = 0;
    v2 = func_020ff59c(a0, a1);
    if (v2) {
        v1 = v2->mUnk_00.mUnk_08;
    }
    return v1;
}

struct Unk02102d24W *func_020ff788(s32 a0, s32 a1, s32 a2, char *a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02102d24W *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    u8 b16[64];
    u8 b80[64];
    u8 b144[68];

    v1 = 0;
    func_0205ece8(b16, 0x40, "/%s.bncl");
    func_0205ece8(b80, 0x40, "/%s.nce.bncd", a3);
    func_0205ece8(b144, 0x40, "/%s.nclr", a3);
    v2 = func_020ff0dc(a0, b16);
    v3 = func_020ff0dc(a0, b80);
    v4 = func_020ff0dc(a0, b144);
    if (v2 != 0 && v3 != 0 && v4 != 0) {
        func_020ff5e8(a1, a2, a4, v2, v3, func_02006b68(v4), (u16) a5, (u16) a6);
        v1 = (struct Unk02102d24W *) 1;
    }
    return v1;
}

struct Unk02102d24W *func_020ff75c(s32 a0, s32 a1, s32 a2, char *a3, s32 a4) {
    return func_020ff788(a0, a1, a2, a3, a4, 0, 0);
}

struct Unk02102d24W *func_020ff5e8(s32 a0, s32 a1, s32 a2, NNSG2dBinaryFileHeader *a3, Unk02085d14 *a4,
                                   struct Unk0214cf5cB *a5, u16 a6, s32 a7) {
    struct Unk020ff5e8Y *v4;
    struct Unk02102c34X *v1;
    s32 v3;
    struct Unk020ff5e8Y *v2;
    struct Unk020fbe04B *v5;
    s32 v12;
    s32 v10;
    s32 v11;
    s32 v9;
    s32 v6;
    s32 v7;
    struct Unk020ff5e8Z *v8;
    struct Unk020fbe04B *v14;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    v2 = v1->mUnk_48;
    v3 = 0;
    do {
        v4 = v2;
        if (v2->mUnk_00 == 0) {
            break;
        }
        v3++;
        v2++;
    } while (v3 < 0x12);
    v5 = &((struct Unk020fbde0 *) a3)->mUnk_08[a6];
    data_0215a02c = v5;
    v6 = v5->mUnk_04;
    v4->mUnk_00 = 1;
    v7 = (s32) GetLayoutObjData(a4);
    v4->mUnk_04 = v7 + (((struct Unk02102d24W *) GetLayoutEntryFirstRecord(a4, v6))->mUnk_08 << 7);
    v4->mUnk_08 = a3;
    v4->mUnk_0c = a4;
    v4->mUnk_10 = (s32) a5->mUnk_0c + (a7 << 5);
    data_0215a02c = v5;
    v8 = GetLayoutEntry(a4, v5->mUnk_04);
    v9 = v8->mUnk_00[2];
    v11 = (s32) a4 + a4->mUnk_0c;
    v10 = 0;
    for (v12 = 0; v12 < v9; v12++) {
        v10 += ((struct Unk020ff5e8W *) v11)[v8->mUnk_00[1] + v12].mUnk_0a;
    }
    v4->mUnk_14 = v10 << 7;
    v4->mUnk_1c = a2;
    v14 = &v1->mUnk_08->mUnk_08[a1];
    data_0215a02c = v14;
    v4->mUnk_18 = ((struct Unk02102d24W *) GetLayoutEntryFirstRecord(v1->mUnk_0c, v14->mUnk_04))->mUnk_08;
    return func_02102d24(a0, a1, a2);
}

struct Unk021482b8 *func_020ff59c(s32 a0, s32 a1) {
    struct Unk021482b8 *v1;

    v1 = data_021482b8;
    if (v1->mUnk_00.mUnk_04 == -1) {
        goto done;
    }
    do {
        if (v1->mUnk_00.mUnk_02 == a1 && v1->mUnk_00.mUnk_00 == a0) {
            return v1;
        }
        v1++;
    } while (v1->mUnk_00.mUnk_04 != -1);
done:
    return 0;
}

static inline struct Unk021482b8 *func_020ff59c_inline(s32 a0, s32 a1) {
    struct Unk021482b8 *v1;

    v1 = data_021482b8;
    if (v1->mUnk_00.mUnk_04 != -1) {
        do {
            if (v1->mUnk_00.mUnk_02 == a1 && v1->mUnk_00.mUnk_00 == a0) {
                return v1;
            }
            v1++;
        } while (v1->mUnk_00.mUnk_04 != -1);
    }
    return 0;
}

void func_020ff4d4(void) {
    struct Unk021482b8 *v1;
    s16 v2;
    struct Unk020ff4d4Y *v3;
    struct Unk021482b8 *v5;

    v1 = data_021482b8;
    switch (v1->mUnk_00.mUnk_04) {
        case -1:
            break;
        default:
            do {
                v1->mUnk_00.mUnk_0c = 0;
                v1++;
            } while (v1->mUnk_00.mUnk_04 != -1);
            break;
    }
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = func_020dcbd0(v2);
        if (v3->mUnk_00 != -1) {
            v5 = func_020ff59c_inline(v3->mUnk_02, v3->mUnk_00);
            if (v5) {
                v5->mUnk_00.mUnk_0c = v3->mUnk_03;
            }
        }
    }
}

s32 func_020ff42c(s32 a0, void *a1, u16 a2) {
    struct Unk021482b8 *v1;
    u16 v2;
    struct Unk021482b8 *v3;

    v3 = a1;
    v1 = data_021482b8;
    v2 = 0;
    func_020ff4d4();
    while (v1->mUnk_00.mUnk_04 != -1 && a2 - 1 > 0) {
        if (v1->mUnk_00.mUnk_04 == a0 && v1->mUnk_00.mUnk_0c != 0) {
            *v3 = *v1;
            v3++;
            a2--;
            v2++;
        }
        v1++;
    }
    v3->mUnk_00.mUnk_04 = -1;
    return v2;
}

void func_020ff3ac(struct Unk0215a028 *a0, struct Unk0207d42cB **a1) {
    s32 v2;
    s32 v3;
    volatile u16 b0;

    b0 = 0;
    data_0215a028 = a0;
    MIi_CpuClear16(b0, a0, 0xa8);
    v2 = 0x19000;
    v3 = data_02159eb4->mUnk_a8;
    if (v3 != 9) {
        if (v3 == 0xa) {
            v2 = 0x1b800;
        }
    } else {
        v2 = 0x40000;
    }
    data_0215a028->mUnk_04 = func_020034f0((s32 *) a1, v2);
}

s32 func_020ff358(void) {
    struct Unk0215a028 *v1;
    s32 v2;
    struct Unk0215a028 *v3;

    v1 = data_0215a028;
    v2 = v1->mUnk_00;
    if (v2) {
        return v2;
    }
    NNS_FndRecordStateForFrmHeap(v1->mUnk_04, 0x434e535f);
    v3 = data_0215a028;
    v3->mUnk_00 = 1;
    return (s32) v3;
}

void func_020ff2b4(void) {
    struct Unk0215a028 *v1;
    s32 v3;
    struct Unk020ff2b4 *v2;
    volatile u16 b0;

    v1 = data_0215a028;
    if (!v1->mUnk_00) {
        return;
    }
    v2 = &v1->mUnk_08;
    v3 = 0;
    do {
        if (v2->mUnk_08 != 0) {
            ArchiveUnload(v2->mUnk_0c);
            b0 = 0;
            MIi_CpuClear16(b0, v2, 0x10);
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    NNS_FndFreeByStateToFrmHeap(data_0215a028->mUnk_04, 0x434e535f);
    data_0215a028->mUnk_00 = 0;
}

void func_020ff29c(u8 *a0, s32 a1, u8 *a2) {
    func_0205ece8(a0, a1, "/2D/%s.narc", a2);
}

void *func_020ff1b4(s32 a0) {
    s32 v2;
    struct Unk020ff1b4X *v1;
    s32 v3;
    struct Unk020ff2b4 *v4;
    s32 v5;
    u8 *v6;
    FSArchive *v7;
    u8 b0[68];

    v1 = data_02146044;
    for (v2 = 0; v2 < 0x49; v2++, v1++) {
        if (a0 == v1->mUnk_00) {
            func_0205ece8(b0, 0x40, "/2D/%s.narc", v1->mUnk_04);
            break;
        }
    }
    v4 = &data_0215a028->mUnk_08;
    for (v3 = 0; v3 < 0xa; v3++, v4++) {
        v5 = v4->mUnk_00;
        if (v5 == a0) {
            return (void *) v5;
        }
        v6 = v4->mUnk_08;
        if (!v6) {
            v4->mUnk_08 = data_021456a4[v3];
            v7 = func_020c78f4(data_0215a028->mUnk_04, v4->mUnk_08, b0);
            v4->mUnk_04 = ((struct Unk020ff1b4Y *) v7)->mUnk_50->mUnk_08;
            v4->mUnk_00 = a0;
            v4->mUnk_0c = v7;
            return v7;
        }
    }
    return v6;
}
