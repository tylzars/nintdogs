#include "main/code_020ff1b4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0201ca60.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_0207e124.h"
#include "code_02085d14.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "code_0209f9c0.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_0209e17c.h"
#include "main/code_020c729c.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"

// non-matching: pool, regs, order: 42 words differ (first +0xbc)
void func_020ffb1c(struct Unk020ffb1cZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0209fe30((struct Unk0209dc18 *) a0->mUnk_2c);
    v2 = -0x20 - v1 % 0x60;
    if (data_02159eb4->mUnk_ac == 3) {
        v2 = 0;
    }
    *(volatile s32 *) 0x4001018 = 0x1ff0000 & (v2 << 0x10);
    if (a0->mUnk_24 != 0) {
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x704;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        a0->mUnk_24 = 0;
    }
    *(volatile s32 *) 0x400101c = -a0->mUnk_1c & 0x1ff;
    v3 = a0->mUnk_28;
    switch (v3) {
        case 4:
        case 5:
        case 6:
            break;
        case 7:
            *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
    reg_G2S_DB_WIN0H = (a0->mUnk_1c + 0xff) & 0xff;
    reg_G2S_DB_WIN0V = 0x20b0;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
}

// non-matching: size: 16 bytes smaller (0x54 vs 0x64); 10 words differ (first +0x8)
void func_020ffab8(struct Unk020ffab8Z *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (data_02159eb4->mUnk_ac != 2) {
        return;
    }
    v2 = a0->mUnk_28;
    if (v2 == 4 || v2 == 5 || v2 == 6) {
        v1 = 1;
    }
    func_020ed280(2, 8, v1);
}

void func_020ffa70(struct Unk020ffa70Z *a0) {
    if (data_02159eb4->mUnk_bc != 0xb) {
        return;
    }
    func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
}

void func_020ff994(struct Unk020ff994Z *a0) {
    if (data_02159eb4->mUnk_bc == 0xb && func_02101ff4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
    func_020ed2fc((struct Unk020ff1b4Y *) 0xe, data_021457b0, 3);
    func_02103658(3, data_02159eb4->mUnk_2354, 0, 0x800);
    a0->mUnk_1c = -0xff;
    a0->mUnk_24 = 1;
    a0->mUnk_20 = func_020f1f90(0, 3, data_02159eb4->mUnk_2354, 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void func_020ff950(struct Unk020ff950 *a0) {
    s32 v1;

    a0->mUnk_1c = 0;
    func_020ed2fc((struct Unk020ff1b4Y *) 0xe, data_02145790, 2);
    for (v1 = 0; v1 < 3; v1++) {
        func_02041e98((s8) v1);
    }
}

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 7 words differ (first +0x0)
void func_020ff908(void) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 != 0xb) {
        v1->mUnk_4868 = 1;
        return;
    }
    if (v1->mUnk_11160 == 0) {
        v1->mUnk_4868 = 1;
    }
}

struct Unk020ff1b4Y *func_020ff8a0(s32 a0) {
    struct Unk020ff1b4Y *v1;

    v1 = 0;
    switch (a0) {
        case 0:
            v1 = (struct Unk020ff1b4Y *) 1;
            break;
        case 1:
            v1 = (struct Unk020ff1b4Y *) 2;
            break;
        case 2:
            v1 = (struct Unk020ff1b4Y *) 3;
            break;
        case 3:
            v1 = (struct Unk020ff1b4Y *) 4;
            break;
        case 4:
            v1 = (struct Unk020ff1b4Y *) 5;
            break;
        case 5:
            v1 = (struct Unk020ff1b4Y *) 6;
            break;
        case 6:
            v1 = (struct Unk020ff1b4Y *) 7;
            break;
    }
    return v1;
}

s32 func_020ff880(s32 a0, s32 a1) {
    s32 v1;
    struct Unk021482b8 *v2;

    v1 = 0;
    v2 = func_020ff59c(a0, a1);
    if (v2) {
        v1 = v2->mUnk_00.mUnk_08;
    }
    return v1;
}

struct Unk02102d24W *func_020ff788(struct Unk020ff1b4Y *a0, u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02102d24W *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    u8 b16[64];
    u8 b80[64];
    u8 b144[68];

    v1 = 0;
    func_0205ece8(b16, 0x40, data_021456ec);
    func_0205ece8(b80, 0x40, data_021456f8, a3);
    func_0205ece8(b144, 0x40, data_02145708, a3);
    v2 = func_020ff0dc(a0, b16);
    v3 = func_020ff0dc(a0, b80);
    v4 = func_020ff0dc(a0, b144);
    if (v2 != 0 && v3 != 0 && v4 != 0) {
        func_020ff5e8(a1, a2, a4, v2, v3, func_02006b68(v4), (u16) a5, (u16) a6);
        v1 = (struct Unk02102d24W *) 1;
    }
    return v1;
}

struct Unk02102d24W *func_020ff75c(struct Unk020ff1b4Y *a0, u16 *a1, s32 a2, s32 a3, s32 a4) {
    return func_020ff788(a0, a1, a2, a3, a4, 0, 0);
}

// non-matching: size: 4 bytes larger (0x178 vs 0x174); 42 words differ (first +0x8)
struct Unk02102d24W *func_020ff5e8(u16 *a0, s32 a1, s32 a2, NNSG2dBinaryFileHeader *a3, Unk02085d14 *a4,
                                   struct Unk0214cf5cB *a5, s32 a6, s32 a7) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = (s32) a0 * 0x294 + (*(s32 *) ((u8 *) &data_02159eb4) + 0x1dec);
    v2 = v1 + 0x48;
    v3 = 0;
    do {
        v4 = v2;
        if (*(s32 *) ((u8 *) v2) == 0) {
            break;
        }
        v3++;
        v2 += 0x20;
    } while (v3 < 0x12);
    v5 = (s32) a3 + 8 + (a6 << 3);
    *(s32 *) ((u8 *) data_0215a02c) = v5;
    v6 = *(s32 *) ((u8 *) v5 + 4);
    *(s32 *) ((u8 *) v4) = 1;
    v7 = (s32) GetLayoutObjData(a4);
    *(s32 *) ((u8 *) v4 + 4) = v7 + (*(u16 *) ((u8 *) GetLayoutEntryFirstRecord(a4, v6) + 8) << 7);
    *(s32 *) ((u8 *) v4 + 8) = (s32) a3;
    *(s32 *) ((u8 *) v4 + 0xc) = (s32) a4;
    *(s32 *) ((u8 *) v4 + 0x10) = *(s32 *) ((u8 *) a5 + 0xc) + (a7 << 5);
    *(s32 *) ((u8 *) data_0215a02c) = v5;
    v8 = GetLayoutEntry(a4, *(s32 *) ((u8 *) v5 + 4));
    v9 = *(u16 *) ((u8 *) v8 + 4);
    v10 = 0;
    v11 = (s32) a4 + *(s32 *) ((u8 *) a4 + 0xc);
    v12 = 0;
    if (v9 > 0) {
        v13 = *(u16 *) ((u8 *) v8 + 2);
        do {
            v12++;
            v10 += *(u16 *) ((u8 *) v11 + v13 * 0xc + 0xa);
            v13++;
        } while (v12 < v9);
    }
    *(s32 *) ((u8 *) v4 + 0x14) = v10 << 7;
    *(s32 *) ((u8 *) v4 + 0x1c) = a2;
    v14 = *(s32 *) ((u8 *) v1 + 8) + 8 + (a1 << 3);
    *(s32 *) ((u8 *) data_0215a02c) = v14;
    *(s32 *) ((u8 *) v4 + 0x18) =
        *(u16 *) ((u8 *) GetLayoutEntryFirstRecord((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0xc)),
                                                   *(s32 *) ((u8 *) v14 + 4)) +
                  8);
    return func_02102d24((s32) a0, a1, a2);
}

// non-matching: size: 8 bytes larger (0x54 vs 0x4c); 8 words differ (first +0x0)
struct Unk021482b8 *func_020ff59c(s32 a0, s32 a1) {
    struct Unk021482b8 *v1;

    v1 = data_021482b8;
    if (v1->mUnk_00.mUnk_04 == -1) {
        return 0;
    }
    do {
        if (v1->mUnk_00.mUnk_02 == a1 && v1->mUnk_00.mUnk_00 == a0) {
            return v1;
        }
        v1++;
    } while (v1->mUnk_00.mUnk_04 != -1);
    return 0;
}

// non-matching: size, frame: 12 bytes larger (0xd4 vs 0xc8); 33 words differ (first +0x0)
void func_020ff4d4(void) {
    struct Unk020ff4d4Z *v1;
    s16 v2;
    struct Unk020ff4d4Y *v3;
    s32 v4;
    struct Unk020ff4d4Z *v5;
    s32 v6;

    v1 = (struct Unk020ff4d4Z *) data_021482b8;
    switch (v1->mUnk_04) {
        case -1:
            break;
        default:
            do {
                v1->mUnk_0c = 0;
                v1++;
            } while (v1->mUnk_04 != -1);
            break;
    }
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = func_020dcbd0(v2);
        v4 = v3->mUnk_00;
        if (v4 != -1) {
            v5 = (struct Unk020ff4d4Z *) data_021482b8;
            v6 = v3->mUnk_02;
            if ((*(struct Unk020ff4d4Z *) data_021482b8).mUnk_04 != -1) {
                while (v5->mUnk_02 != v4 || v5->mUnk_00 != v6) {
                    v5++;
                    if (v5->mUnk_04 != -1) {
                        continue;
                    }
                    v5 = 0;
                    break;
                }
            } else {
                v5 = 0;
            }
            if (v5) {
                v5->mUnk_0c = v3->mUnk_03;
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

// non-matching: size: 16 bytes smaller (0x70 vs 0x80); 10 words differ (first +0x4)
void func_020ff3ac(struct Unk0215a028 *a0, struct Unk0207d42cB **a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u16 b0;

    b0 = 0;
    v1 = b0;
    data_0215a028 = a0;
    MIi_CpuClear16(v1, a0, 0xa8);
    v2 = 0x19000;
    v3 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8;
    if (v3 != 9) {
        if (v3 == 0xa) {
            v2 = 0x1b800;
        }
    } else {
        v2 = 0x40000;
    }
    data_0215a028->mUnk_04 = func_020034f0((s32 *) a1, v2);
}

struct Unk0215a028 *func_020ff358(void) {
    struct Unk0215a028 *v1;
    struct Unk0215a028 *v2;
    struct Unk0215a028 *v3;

    v1 = data_0215a028;
    v2 = v1->mUnk_00;
    if (v2) {
        return v2;
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v1->mUnk_04, 0x434e535f);
    v3 = data_0215a028;
    v3->mUnk_00 = (struct Unk0215a028 *) 0x1;
    return v3;
}

// non-matching: size: 4 bytes smaller (0xa0 vs 0xa4); 15 words differ (first +0x8)
void func_020ff2b4(void) {
    struct Unk0215a028 *v1;
    struct Unk020ff2b4 *v2;
    s32 v3;
    s32 v4;
    u16 b0;

    v1 = data_0215a028;
    if (!v1->mUnk_00) {
        return;
    }
    v2 = &v1->mUnk_08;
    v3 = 0;
    v4 = 0;
    do {
        if (v2->mUnk_08 != 0) {
            ArchiveUnload(v2->mUnk_0c);
            b0 = v4;
            MIi_CpuClear16(b0, v2, 0x10);
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) data_0215a028->mUnk_04, 0x434e535f);
    data_0215a028->mUnk_00 = 0;
}

void func_020ff29c(u8 *a0, s32 a1, u8 *a2) {
    func_0205ece8(a0, a1, data_021456e0, a2);
}

// non-matching: size: 24 bytes larger (0x100 vs 0xe8); 23 words differ (first +0x8)
struct Unk020ff1b4Y *func_020ff1b4(struct Unk020ff1b4Y *a0) {
    struct Unk020ff1b4X *v1;
    s32 v2;
    s32 v3;
    struct Unk020ff2b4 *v4;
    struct Unk020ff1b4Y *v5;
    struct Unk020ff1b4Y *v6;
    struct Unk020ff1b4Y *v7;
    u8 b0[68];

    v1 = &data_02146044;
    v2 = 0;
    while (a0 != v1->mUnk_00) {
        v2++;
        v1++;
        if (v2 < 0x49) {
            continue;
        }
    l18:;
        v3 = 0;
        v4 = &data_0215a028->mUnk_08;
        do {
            v5 = v4->mUnk_00;
            if (v5 == a0) {
                return v5;
            }
            v6 = v4->mUnk_08;
            if (!v6) {
                v4->mUnk_08 = data_021456a4[v3];
                v7 = func_020c78f4(data_0215a028->mUnk_04, v4->mUnk_08, b0);
                v4->mUnk_04 = v7->mUnk_50->mUnk_08;
                v4->mUnk_00 = a0;
                v4->mUnk_0c = (FSArchive *) v7;
                return v7;
            }
            v3++;
            v4++;
        } while (v3 < 0xa);
        return v6;
    }
    func_0205ece8(b0, 0x40, data_021456d4, v1->mUnk_04);
    goto l18;
}
