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
#include "main/code_020ffcb4.h"
#include "main/code_020fbab8.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"

u8 data_021456d4[12] = "/2D/%s.narc";
u8 data_021456e0[12] = "/2D/%s.narc";
u8 data_021456ec[12] = "/%s.bncl";
u8 data_021456f8[16] = "/%s.nce.bncd";
u8 data_02145708[12] = "/%s.nclr";
u8 data_02145790[32] = "item_list_accessories_bg.NSCR";
u8 data_021457b0[24] = "/item_detail_bg.NSCR";
struct Unk020fbe04B *data_0215a02c;

struct Unk020ff1b4X data_02146044[73] = {
    {1, "icon_item_toy"},
    {2, "icon_item_care"},
    {3, "icon_item_music"},
    {4, "icon_item_sports"},
    {5, "icon_item_accessories"},
    {6, "icon_item_clock"},
    {7, "icon_item_dust"},
    {8, "keyboard"},
    {9, "script"},
    {10, "cns_item_group"},
    {11, "cns_item_list"},
    {12, "cns_item_detail"},
    {13, "cns_main_menu"},
    {14, "cns_item_list_accessories"},
    {15, "dog_select"},
    {16, "wallpaper"},
    {17, "cns_option_group"},
    {18, "cns_option_system"},
    {19, "cns_op_p_info"},
    {20, "cns_op_p_icon"},
    {21, "cns_op_birth"},
    {22, "cns_friend_info"},
    {23, "cns_op_rec"},
    {24, "keep"},
    {25, "faith"},
    {26, "showerMode"},
    {27, "cns_home"},
    {28, "cns_home_clock"},
    {29, "shop_normal"},
    {30, "shop_discount"},
    {31, "shop_recycle"},
    {32, "shop_reform"},
    {33, "shop_kennel"},
    {34, "shop_group"},
    {35, "shop_detail"},
    {36, "shop_detail_normal"},
    {37, "shop_detail_discount"},
    {38, "shop_detail_recycle"},
    {39, "shop_detail_reform"},
    {40, "shop_detail_kennel"},
    {41, "kennel_portal"},
    {42, "kennel_choice"},
    {43, "map_00"},
    {44, "map_01"},
    {45, "hotel_portal"},
    {46, "hotel_select"},
    {47, "shop_mainbg_normal"},
    {48, "shop_mainbg_normal_blur"},
    {49, "shop_mainbg_discount"},
    {50, "shop_mainbg_discount_blur"},
    {51, "shop_mainbg_recycle"},
    {52, "shop_mainbg_recycle_blur"},
    {53, "shop_mainbg_reform"},
    {54, "hotel_mainbg"},
    {55, "hotel_mainbg_blur"},
    {56, "reform_mainbg_north"},
    {57, "reform_mainbg_country"},
    {58, "reform_mainbg_one_room_j"},
    {59, "reform_mainbg_japanese"},
    {60, "reform_mainbg_one_room_n"},
    {61, "reform_mainbg_american"},
    {62, "reform_mainbg_space"},
    {63, "reform_mainbg_desk"},
    {64, "cns_dog_info_top"},
    {65, "cns_dog_info_compe"},
    {66, "trick_list"},
    {67, "friend_list"},
    {68, "title_00"},
    {69, "title_01"},
    {70, "title_02"},
    {71, "title_03"},
    {72, "reform_mainbg_beach"},
    {0, "???"},
};

void func_020ffb1c(struct Unk020ffcb4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0209fe30((struct Unk0209dc18 *) a0->mUnk_2c);
    v2 = -0x20 - v1 % 0x60;
    if (data_02159eb4->mUnk_ac == 3) {
        v2 = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (v2 << 0x10);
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
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
            reg_G2S_DB_WIN0H = (a0->mUnk_1c + 0xff) & 0xff;
            reg_G2S_DB_WIN0V = 0x20b0;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            break;
        case 7:
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        default:
            break;
    }
}

void func_020ffab8(struct Unk020ffcb4 *a0) {
    s32 v1;

    v1 = 0;
    if (data_02159eb4->mUnk_ac != 2) {
        return;
    }
    switch (a0->mUnk_28) {
        case 4:
        case 5:
        case 6:
            v1 = 1;
            break;
    }
    func_020ed280(2, 8, v1);
}

void func_020ffa70(struct Unk020ffcb4 *a0) {
    if (data_02159eb4->mUnk_bc != 0xb) {
        return;
    }
    func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
}

void func_020ff994(struct Unk020ffcb4 *a0) {
    if (data_02159eb4->mUnk_bc == 0xb && func_02101ff4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
    func_020ed2fc(0xe, data_021457b0, 3);
    func_02103658(3, data_02159eb4->mUnk_2354, 0, 0x800);
    a0->mUnk_1c = -0xff;
    a0->mUnk_24 = 1;
    a0->mUnk_20 = func_020f1f90(0, 3, data_02159eb4->mUnk_2354, 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void func_020ff950(struct Unk020ffcb4 *a0) {
    s32 v1;

    a0->mUnk_1c = 0;
    func_020ed2fc(0xe, data_02145790, 2);
    for (v1 = 0; v1 < 3; v1++) {
        func_02041e98((s8) v1);
    }
}

void func_020ff908(void) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 == 0xb) {
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4868 = 1;
        }
    } else {
        v1->mUnk_4868 = 1;
    }
}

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

struct Unk02102d24W *func_020ff788(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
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

struct Unk02102d24W *func_020ff75c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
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
    v14 = &((struct Unk020fbde0 *) v1->mUnk_08)->mUnk_08[a1];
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

s32 func_020ff358(void) {
    struct Unk0215a028 *v1;
    s32 v2;
    struct Unk0215a028 *v3;

    v1 = data_0215a028;
    v2 = v1->mUnk_00;
    if (v2) {
        return v2;
    }
    NNS_FndRecordStateForFrmHeap((NNSFndHeapHandle) v1->mUnk_04, 0x434e535f);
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
    NNS_FndFreeByStateToFrmHeap((NNSFndHeapHandle) data_0215a028->mUnk_04, 0x434e535f);
    data_0215a028->mUnk_00 = 0;
}

void func_020ff29c(u8 *a0, s32 a1, u8 *a2) {
    func_0205ece8(a0, a1, data_021456e0, a2);
}

void *func_020ff1b4(s32 a0) {
    s32 v2;
    struct Unk020ff1b4X *v1;
    s32 v3;
    struct Unk020ff2b4 *v4;
    s32 v5;
    u8 *v6;
    struct Unk020ff1b4Y *v7;
    u8 b0[68];

    v1 = data_02146044;
    for (v2 = 0; v2 < 0x49; v2++, v1++) {
        if (a0 == v1->mUnk_00) {
            func_0205ece8(b0, 0x40, data_021456d4, v1->mUnk_04);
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
            v4->mUnk_04 = v7->mUnk_50->mUnk_08;
            v4->mUnk_00 = a0;
            v4->mUnk_0c = (FSArchive *) v7;
            return v7;
        }
    }
    return v6;
}
