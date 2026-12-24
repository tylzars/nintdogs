#include "main/code_020ee564.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fbab8.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "vram_transfer_queue.h"

void func_020ef114(void) {}

void func_020ef110(void) {}

void func_020ef098(s32 *a0) {
    *a0 = 0;
    data_02159eb4->mUnk_c838 = 3;
    data_02159eb4->mUnk_c83c = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x2b, data_02144904, data_02144918, data_0214492c, data_02144930);
    func_020f4b0c();
    func_02003d80(0x10);
}

void func_020ef060(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020ef03c(s32 *a0) {
    func_02101fd8();
    *a0 = 0;
    func_02003c00(0x10);
}

struct Unk020edc34 *func_020eeffc(s32 *a0) {
    struct Unk020edc34 *v1;

    *a0 = *a0 + 1;
    v1 = func_02003a34();
    if (v1) {
        v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
        v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    }
    return v1;
}

enum func_020eefc0_inline_enum { func_020eefc0_inline_enum_0, func_020eefc0_inline_enum_1 };

s32 func_020eefc0(void) {
    struct Unk0215a028 *v1;
    s32 v2;
    s32 a;
    enum func_020eefc0_inline_enum b;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    b = (enum func_020eefc0_inline_enum)((s8) 0);
    if (v1->mUnk_5028.mUnk_10 != 0) {
        a = b;
        return a;
    }
    v2 = v1->mUnk_a8;
    if (v2 != 0 && v2 != 4) {
        return 0;
    }
    return 1;
}

// non-matching: size: 16 bytes smaller (0x26c vs 0x27c); 36 words differ (first +0x4)
struct Unk0215a028 *func_020eed44(s32 a0, struct Unk0207d42cB **a1) {
    struct Unk0215a028 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0215a028 *v5;
    struct Unk0215a028 *v6;
    struct Unk0215a028 *v7;
    struct Unk0215a028 *v8;
    u16 b0;

    v1 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x1116c);
    b0 = 0;
    v2 = b0;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00 = v1;
    MIi_CpuClear16(v2, v1, 0x1116c);
    v1->mUnk_a8 = a0;
    func_020ff3ac(v1, a1);
    func_020eeac4(v1);
    v3 = v1->mUnk_a8;
    switch (v3) {
        case 0xd:
        case 0xf:
            break;
        case 0:
        case 3:
        case 4:
        case 0xc:
        case 0xe:
            v1->mUnk_4000.mUnk_8b0 = 1;
            func_020fc3f4(&v1->mUnk_1113c, a1, func_020ceb98());
            if (func_020ceb30() != 0) {
                if (func_020fc51c() != 0) {
                    func_020fb044(6);
                } else {
                    func_020fb044(7);
                }
            } else {
                func_020fb008();
            }
            break;
        case 1:
        case 2:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        default:
            func_020fb044(0);
            v1->mUnk_4000.mUnk_8b0 = 0;
            break;
    }
    func_020f2708(&v1->mUnk_54e8);
    if (v1->mUnk_a8 == 1) {
        func_020f3e10(&(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028, 0);
    } else {
        func_020f3e10(&(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028, 1);
    }
    func_020066f0(0xe, (s32(*)()) func_020ed274);
    v4 = v1->mUnk_a8;
    switch (v4) {
        case 1:
            v5 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (!v5->mUnk_b0) {
                v5->mUnk_b4 = (struct Unk02159eb4 *) 0x1;
            }
            break;
        case 0xd:
            v6 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (!v6->mUnk_b0) {
                v6->mUnk_b4 = (struct Unk02159eb4 *) 0x29;
            }
            break;
        case 0xf:
            v7 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (!v7->mUnk_b0) {
                v7->mUnk_b4 = (struct Unk02159eb4 *) 0x2a;
            }
            break;
        case 0xb:
            v8 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (!v8->mUnk_b0) {
                v8->mUnk_b4 = (struct Unk02159eb4 *) 0x27;
            }
            break;
    }
    func_020ee810();
    if (v1->mUnk_a8 == 0xf) {
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_848 = 0x2400;
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028.mUnk_08 = 1;
    }
    return v1;
}

// non-matching: size, frame: 24 bytes smaller (0x268 vs 0x280); 70 words differ (first +0x4)
void func_020eeac4(struct Unk0215a028 *a0) {
    struct Unk0215a028 *v1;
    struct Unk0210759c *v2;
    struct Unk020eeac4B *v3;
    struct Unk0215a028 *v4;
    u16 b0;
    u16 b2;
    u16 b4;

    a0->mUnk_ac = 0;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = (struct Unk02159eb4 *) 0xffffffff;
    a0->mUnk_b8 = 0;
    a0->mUnk_c0 = ((struct Unk02145f98B **) data_02145f98)[0];
    a0->mUnk_1de4 = 0;
    a0->mUnk_1de8 = 0;
    b0 = 0;
    MIi_CpuClear16(b0, &a0->mUnk_c4, 0x1d20);
    b2 = 0;
    MIi_CpuClear16(b2, &a0->mUnk_1dec, 0xa50);
    a0->mUnk_4000.mUnk_84c = 0;
    a0->mUnk_4000.mUnk_850 = 0;
    a0->mUnk_4000.mUnk_854 = 0;
    a0->mUnk_4000.mUnk_85c = 0;
    a0->mUnk_4000.mUnk_860 = 0;
    a0->mUnk_4000.mUnk_87c = 0;
    a0->mUnk_4000.mUnk_884 = 0;
    a0->mUnk_4000.mUnk_880 = 0;
    a0->mUnk_4000.mUnk_870 = -1;
    a0->mUnk_4000.mUnk_874 = 0;
    a0->mUnk_4000.mUnk_878 = -1;
    a0->mUnk_54e8.mUnk_6b18.mUnk_838 = 0;
    a0->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    a0->mUnk_11160 = 0;
    a0->mUnk_11162 = 2;
    a0->mUnk_4000.mUnk_858 = 0;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_840 = 0x6400;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_848 = 0x1e400;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_83c = 0;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_844 = 0;
    func_021020d0(&a0->mUnk_54e8.mUnk_6b18.mUnk_840);
    a0->mUnk_4000.mUnk_8b0 = 0;
    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_53f4;
    v2->mUnk_28 = 0;
    v1->mUnk_53f4.mUnk_00.mUnk_00 = 0;
    v2->mUnk_00.mUnk_04 = 0;
    v2->mUnk_00.mUnk_08 = 0;
    v2->mUnk_00.mUnk_0c = 0;
    v2->mUnk_10 = 0;
    v3 = &v2->mUnk_14;
    v3->mUnk_00 = v2->mUnk_00;
    v3->mUnk_00.mUnk_00 = v2->mUnk_00.mUnk_00;
    a0->mUnk_1114c = 0x3e7;
    a0->mUnk_11150 = 0;
    a0->mUnk_11154 = 0xa;
    a0->mUnk_4000.mUnk_888 = 0xdc;
    a0->mUnk_4000.mUnk_88c = 0x8c;
    a0->mUnk_4000.mUnk_890 = 0;
    a0->mUnk_4000.mUnk_894 = 0;
    a0->mUnk_4000.mUnk_898 = (struct Unk020edc34 *) 1;
    a0->mUnk_11158 = func_020cef48();
    func_02102704();
    func_021026b4();
    a0->mUnk_4000.mUnk_8b4 = -1;
    a0->mUnk_4000.mUnk_8b6 = -1;
    a0->mUnk_4000.mUnk_8b8 = 0;
    a0->mUnk_48bc = 0;
    a0->mUnk_48c0 = 0;
    a0->mUnk_48c4 = 0;
    a0->mUnk_4000.mUnk_864 = 0;
    a0->mUnk_4000.mUnk_868 = 0;
    a0->mUnk_4000.mUnk_86c = 0;
    b4 = 0;
    MIi_CpuClear16(b4, a0->mUnk_48c8, 0x400);
    func_020f6cd8();
    v4 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v4->mUnk_4000.mUnk_870 = v4->mUnk_4000.mUnk_870 | -1;
    func_021024a8();
    func_020fb108(&a0->mUnk_5254);
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1115c = 1;
}

void func_020eea98(s32 a0) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b0 != 0) {
        return;
    }
    if (a0 < 0) {
        return;
    }
    if (a0 < 0x2b) {
        v1->mUnk_b4 = a0;
    }
}

// non-matching: size, frame: 8 bytes larger (0x190 vs 0x188); 36 words differ (first +0x0)
void func_020ee910(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 b0[8];

    v1 = *(s32 *) ((u8 *) data_02145f98 + (a0 << 2));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x483c) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x4844) = 0;
    v2 = *(s32 *) ((u8 *) &data_02159eb4);
    func_021026b4();
    *(u16 *) ((u8 *) v2 + 0x48b4) = -1;
    *(u16 *) ((u8 *) v2 + 0x48b6) = -1;
    *(s32 *) ((u8 *) v2 + 0x48b8) = 0;
    *(s32 *) ((u8 *) v2 + 0x48bc) = 0;
    *(s32 *) ((u8 *) v2 + 0x48c0) = 0;
    *(s32 *) ((u8 *) v2 + 0x48c4) = 0;
    *(s32 *) ((u8 *) v2 + 0x4864) = 0;
    *(s32 *) ((u8 *) v2 + 0x4868) = 0;
    *(s32 *) ((u8 *) v2 + 0x486c) = 0;
    *(u16 *) ((u8 *) b0) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) (*(s32 *) ((u8 *) &data_02159eb4) + 0xc4), 0x1c18);
    func_020ff358();
    func_020f2808();
    v3 = *(s32 *) ((u8 *) &data_02159eb4);
    *(s32 *) ((u8 *) v3 + 0x4870) |= -1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb4) = -1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8) = a0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc0) = v1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x4858) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1115c) = 1;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x18);
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xa8) != 1) {
        func_02102340((struct Unk020ff1b4Y *) 0x18);
        func_020f3ca0((struct Unk020f3c6c *) (*(s32 *) ((u8 *) &data_02159eb4) + 0x5028));
    }
    func_02103614(2);
    func_021024a8();
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1e30) = 1;
    ((s32(*)()) * (s32 *) ((u8 *) v1 + 0xc))(*(s32 *) ((u8 *) &data_02159eb4) + 0xc4, v4, 1);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xac) = 1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x487c) = 1;
}

void func_020ee810(void) {
    s32 v1;
    struct Unk0209f304_108 *v2;
    struct Unk0209f304_108 *v3;
    struct Unk0209f304_108 *v4;
    s32 v5;
    struct Unk0209f304_108 *v6;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_ac == 3) {
        if (v2->mUnk_4868 != 0) {
            v2->mUnk_4868 = v1;
            data_02159eb4->mUnk_ac = v1;
            v3 = data_02159eb4;
            v1 = 1;
            v3->mUnk_bc = v3->mUnk_b8;
            data_02159eb4->mUnk_b8 = v1;
            func_020ff2b4();
        }
    }
    v4 = data_02159eb4;
    v5 = v4->mUnk_b4;
    if (v5 == -1) {
        return;
    }
    if (v4->mUnk_b8 == 0 || v1 != 0) {
        if (v5 < 0) {
            return;
        }
        if (v5 >= 0x2b) {
            return;
        }
        func_020ee910(v5);
        return;
    }
    if (v4->mUnk_ac == 3) {
        return;
    }
    v4->mUnk_ac = 3;
    data_02159eb4->mUnk_4884 = 1;
    data_02159eb4->mUnk_4868 = 0;
    v6 = data_02159eb4;
    if (v6->mUnk_c83c != 0) {
        v6->mUnk_c844 = 1;
    }
}

void func_020ee6cc(void) {
    struct Unk020ee6ccY *v1;
    struct Unk020ee6ccY *v2;
    s32 v3;
    struct Unk020ee6ccY *v4;
    struct Unk020ee6ccY *v5;
    struct Unk020ee6ccY *v6;
    struct Unk020ee6ccY *v7;
    struct Unk020ee6ccY *v8;
    struct Unk020ee6ccY *v9;

    v1 = (struct Unk020ee6ccY *) data_02159eb4;
    v1->mUnk_c0->mUnk_10(v1->mUnk_c4);
    v2 = (struct Unk020ee6ccY *) data_02159eb4;
    v3 = v2->mUnk_ac;
    switch (v3) {
        default:
            return;
        case 1:
            if (v2->mUnk_487c != 0) {
                v2->mUnk_487c = 0;
                v4 = (struct Unk020ee6ccY *) data_02159eb4;
                v4->mUnk_c0->mUnk_24(v4->mUnk_c4);
            }
            v5 = (struct Unk020ee6ccY *) data_02159eb4;
            v5->mUnk_c0->mUnk_28(v5->mUnk_c4);
            return;
        case 2:
            if (v2->mUnk_4880 != 0) {
                v2->mUnk_4880 = 0;
                v6 = (struct Unk020ee6ccY *) data_02159eb4;
                v6->mUnk_c0->mUnk_14(v6->mUnk_c4);
            }
            v7 = (struct Unk020ee6ccY *) data_02159eb4;
            v7->mUnk_c0->mUnk_18(v7->mUnk_c4);
            return;
        case 3:
            if (v2->mUnk_4884 != 0) {
                v2->mUnk_4884 = 0;
                v8 = (struct Unk020ee6ccY *) data_02159eb4;
                v8->mUnk_c0->mUnk_2c(v8->mUnk_c4);
            }
            v9 = (struct Unk020ee6ccY *) data_02159eb4;
            v9->mUnk_c0->mUnk_30(v9->mUnk_c4);
            return;
    }
}

// non-matching: size: 12 bytes smaller (0x15c vs 0x168); 46 words differ (first +0xc)
struct Unkov001_0215c540 *func_020ee564(void) {
    s32 v1;
    struct Unk020ee564Z *v2;
    s32 v3;
    struct Unk020ee564W *v4;
    struct Unk020ee564X *v5;
    void *v6;
    void *v7;
    s32 v8;
    struct Unk020ee564W *v9;
    struct Unk020ee564Y *v10;
    struct Unkov001_0215c540 *v11;
    void *v12;
    s32 v13;

    func_020fadd4();
    v1 = 0;
    v2 = &((struct Unk020ee564W *) data_02159eb4)->mUnk_20c8;
    v3 = 0;
    do {
        if (v2->mUnk_00 != 0) {
            v2->mUnk_00 = v3;
            NNS_GfdRegisterNewVramTransferTask(0x13, data_02159eb4->mUnk_4840 + (v2->mUnk_18 << 7), v2->mUnk_04,
                                               v2->mUnk_14);
            NNS_GfdRegisterNewVramTransferTask(0xe, v2->mUnk_1c << 5, v2->mUnk_10, 0x20);
        }
        v1++;
        v2++;
    } while (v1 < 0x12);
    func_020f20fc(1);
    func_020f1d30();
    v4 = (struct Unk020ee564W *) data_02159eb4;
    v5 = &v4->mUnk_2080;
    v6 = v5->mUnk_0c;
    v7 = v4->mUnk_1de4;
    if (v6 != 0 && (v8 = v5->mUnk_08) != 0) {
        func_020fbf44(v6, v8, v7, v4->mUnk_303c, v4->mUnk_4840 >> 7);
    }
    v9 = (struct Unk020ee564W *) data_02159eb4;
    v10 = &v9->mUnk_1dec;
    v11 = v10->mUnk_0c;
    v12 = v9->mUnk_1de4;
    if (v11 == 0) {
        return v11;
    }
    v13 = v10->mUnk_08;
    if (v13 == 0) {
        return v11;
    }
    return func_020fbf44(v11, v13, v12, v9->mUnk_283c, v9->mUnk_483c >> 7);
}
