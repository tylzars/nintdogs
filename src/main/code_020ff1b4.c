#include "main/code_020ff1b4.h"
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
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "code_02041bfc.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209dc90.h"
#include "main/code_020a2428.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020efccc.h"
#include "main/code_020f8248.h"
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
#include "main/code_020dc7dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_021018d0.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"

struct Unk02145f98B data_0214575c = {0,
                                     'st--',
                                     'AcLi',
                                     (s32(*)()) func_021005d8,
                                     (s32(*)()) func_021005d4,
                                     (s32(*)()) func_021005b0,
                                     (s32(*)()) func_020ffcb4,
                                     (s32(*)()) func_020ffb1c,
                                     (s32(*)()) func_020ffab8,
                                     (s32(*)()) func_020ffa70,
                                     (s32(*)()) func_020ff994,
                                     (s32(*)()) func_020ff950,
                                     (s32(*)()) func_020ff908};

struct Unk0215a028 *data_0215a028;

void func_021005d8(struct Unk020ffcb4 *a0) {
    s16 *v1;
    struct Unk020ffcb4C *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v21;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u16 *v22;
    s32 v31;
    s32 v32;
    void *v33;
    struct Unk020c7b00 *v34;
    s32 v35;
    s32 v30;
    struct Unk020cf098 *v37;
    s32 v36;
    void *v38;
    s32 v39;
    s32 v40;
    s32 v50;
    void *v51;

    v1 = &a0->mUnk_1c80;
    v2 = &a0->mUnk_1c6c;
    func_020ff1b4(5);
    func_020ff1b4(0xe);
    v3 = func_020ff0dc(0xe, (u8 *) "/item_list_accessories.bnbl");
    v4 = func_020ff0dc(0xe, (u8 *) "/item_list_accessories.bncl");
    v5 = func_020ff0dc(0xe, (u8 *) "/item_list_accessories.bnll");
    v6 = func_020ff0dc(0xe, (u8 *) "/item_list_accessories.nce.bncd");
    v7 = func_020ff0dc(0xe, (u8 *) "/item_list_accessories.NCLR");
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_021034d8(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v7);
    func_020ed458(0xe, (u8 *) "/item_list_accessories_bg.NCLR", (u8 *) "/item_list_accessories_bg.NCGR",
                  (u8 *) "/item_list_accessories_mask_bg.NSCR", (u8 *) "/item_list_accessories_scroll_bg.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 7;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    a0->mUnk_1c = 0;
    a0->mUnk_24 = 0;
    func_020ed59c(2, 0, 3);
    func_020f2774();
    func_020f2314(0, v6, v4, 0x18, 0);
    func_020f1d00(0, 0x18);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_020f2314(v9, v6, v4, v8 + 0x13, v9);
        func_020f1d00(v10, v8 + 0x13);
        v8++;
    } while (v8 < 5);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x18, 1);
    func_02102dd4(2, 0x52, 1);
    func_02102dd4(2, 0x53, 1);
    a0->mUnk_04 = func_020ff42c(4, a0->mUnk_94, 0x46);
    v11 = 0;
    a0->mUnk_00 = v11;
    do {
        v12 = func_02099ff0(v11);
        if (v12 != 0) {
            a0->mUnk_00++;
        }
        v11++;
    } while (v11 < 3);
    {
        struct Unk021005d8C b38 = {{0x19, 0x2b, 0x3a, 0x1e, 0x30, 0x3f, 0x23, 0x35, 0x44}};

        v21 = 0;
        if (3 - a0->mUnk_00 > 0) {
            v22 = b38.mUnk_00;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 0;
            do {
                for (v27 = 0; v27 < 5; v27++) {
                    func_02102c14(2, (u16) (v27 + v22[0]), v23);
                    func_02102c14(2, (u16) (v27 + v22[1]), v24);
                    func_02102c14(2, (u16) (v27 + v22[2]), v25);
                }
                v21++;
                v22 += 3;
            } while (v21 < 3 - a0->mUnk_00);
        }
    }
    {
        struct Unk021005d8B b32 = {{0x44, 0x3f, 0x3a}};

        a0->mUnk_954[2] = -1;
        a0->mUnk_954[1] = a0->mUnk_954[2];
        a0->mUnk_954[0] = a0->mUnk_954[1];
        v30 = 0;
        if (a0->mUnk_00 > 0) {
            v31 = 0;
            do {
                v32 = func_0209a094(v30);
                v33 = func_02099ff0(v30);
                if (v33 != 0) {
                    v34 = func_020449ac(func_020276f8(v33));
                    v35 = b32.mUnk_00[v30];
                    func_020ff5e8(2, v35, func_02102cd0(2, v35), v34->mUnk_88, v34->mUnk_8c, v34->mUnk_90, v31, v31);
                    a0->mUnk_954[v32] = func_020280c8(v33);
                }
                v30++;
            } while (v30 < a0->mUnk_00);
        }
    }
    for (v36 = 0; v36 < 3; v36++) {
        v37 = func_020d049c((s16) v36);
        v38 = func_01ffdb08((s16) (s32) v36);
        if (v37 != 0 && v37->mUnk_00 != 0xffff &&
            (v38 == 0 || func_020449c4((s16) (u32) v36) != 0 || func_02033ed0(v38) != 0)) {
            a0->mUnk_95a[v36] = v37->mUnk_06;
        } else {
            a0->mUnk_95a[v36] = -1;
        }
    }
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 0x11, 0);
    func_02102c14(2, 0x12, 0);
    func_02102c14(2, 0x28, 0);
    func_02102c14(2, 0x29, 0);
    v39 = *v1;
    if (v39 != -1 && (v40 = func_0209a558(a0->mUnk_94, a0->mUnk_04, v39)) >= 0) {
        v2->mUnk_0c = v40;
    }
    {
        struct Unk021005d8D b56 = {{7, 0, 0x13, 0xc, 0x19, 0x1e, 0x23, 0x2b, 0x30, 0x35, 0x3a, 0x3f, 0x44}};
        struct Unk0209ff1cW b84 = {{0x49, {0}, 0x4c, 0x8a}};

        func_0209ff1c((struct Unk0209ff1cX *) a0->mUnk_2c, (s32(*)()) func_02100c38, &b84, b56.mUnk_00, 0xd, 5, 0x30,
                      a0->mUnk_04, (s16) v2->mUnk_0c);
    }
    func_02102df4(2, 0x18, -0xff, 0);
    func_02102df4(2, 0x52, -0xff, 0);
    func_02102df4(2, 0x53, -0xff, 0);
    func_020f9614(0);
    for (v50 = 0; v50 < 3; v50++) {
        v51 = func_01ffdb08((s16) v50);
        if (v51 != 0 && func_020449c4((s16) (s32) v50) == 0) {
            a0->mUnk_960[v50] = func_020280c8(v51);
        } else {
            a0->mUnk_960[v50] = -1;
        }
    }
}

void func_021005d4(void) {}

void func_021005b0(struct Unk021005b0 *a0) {
    func_020f9614(1);
    a0->mUnk_08 = 0;
    a0->mUnk_28 = 0;
}

const u16 data_0213164c[4] = {0x35, 0x30, 0x2b, 0x0};
const u16 data_02131654[4] = {0x23, 0x1e, 0x19, 0x0};

const u16 data_0213165c[4] = {0x44, 0x3f, 0x3a, 0};

void func_020ffcb4(struct Unk020ffcb4 *a0) {
    s32 v1;
    struct Unk020ffcb4C *v2;
    struct Unk0215a028 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk02100c38 *v14;
    void *v15;
    void *v16;
    s32 v18;
    s32 v17;
    void *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;

    v1 = a0->mUnk_28;
    v2 = &a0->mUnk_1c6c;
    switch (v1) {
        case 0:
            func_0209fea8((struct Unk0209fea8 *) a0->mUnk_2c);
            v3 = data_02159eb4;
            if (v3->mUnk_4000.mUnk_8b8 == 1) {
                v9 = data_0214d624.mUnk_01;
                a0->mUnk_1c18 = data_0214d624.mUnk_00;
                a0->mUnk_1c1a = v9;
                a0->mUnk_28 = 3;
                return;
            }
            if (v3->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v4 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
            a0->mUnk_10 = -1;
            a0->mUnk_14 = -1;
            a0->mUnk_18 = -1;
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v4) {
                case 9:
                    a0->mUnk_10 = 0;
                    a0->mUnk_14 = 0;
                    break;
                case 0xa:
                    a0->mUnk_10 = 1;
                    a0->mUnk_14 = 0;
                    break;
                case 0xb:
                    a0->mUnk_10 = 2;
                    a0->mUnk_14 = 0;
                    break;
                case 6:
                    a0->mUnk_10 = 0;
                    a0->mUnk_14 = 1;
                    break;
                case 7:
                    a0->mUnk_10 = 1;
                    a0->mUnk_14 = 1;
                    break;
                case 8:
                    a0->mUnk_10 = 2;
                    a0->mUnk_14 = 1;
                    break;
                case 3:
                    a0->mUnk_10 = 0;
                    a0->mUnk_14 = 2;
                    break;
                case 4:
                    a0->mUnk_10 = 1;
                    a0->mUnk_14 = 2;
                    break;
                case 5:
                    a0->mUnk_10 = 2;
                    a0->mUnk_14 = 2;
                    break;
                case 0xc:
                    a0->mUnk_18 = 0;
                    break;
                case 0xd:
                    a0->mUnk_18 = 1;
                    break;
                case 0xe:
                    a0->mUnk_18 = 2;
                    break;
            }
            v5 = a0->mUnk_10;
            if (v5 >= 0) {
                a0->mUnk_0c = func_0209fe74((struct Unk0209fea8 *) a0->mUnk_2c, v5);
                if (a0->mUnk_0c < 0) {
                    return;
                }
                v8 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, a0->mUnk_10);
                if (func_02100dd8(a0, v8) == 0) {
                    return;
                }
                func_02102df4(2, (u16) (v8 + data_0213165c[a0->mUnk_14]), 1, 1);
                func_02102df4(2, (u16) (v8 + data_02131654[a0->mUnk_14]), 1, 1);
                func_02102df4(2, (u16) (v8 + data_0213164c[a0->mUnk_14]), 1, 1);
                a0->mUnk_28 = 1;
                func_020f9614(0);
                v2->mUnk_0c = a0->mUnk_74;
                return;
            }
            v6 = a0->mUnk_18;
            if (v6 < 0) {
                return;
            }
            a0->mUnk_0c = func_0209fe74((struct Unk0209fea8 *) a0->mUnk_2c, v6);
            if (a0->mUnk_0c < 0) {
                return;
            }
            v7 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, a0->mUnk_18);
            func_0208ff8c(0x18);
            func_02103240(2, v7 + 0xc, func_02103268(2, 0x11));
            v2->mUnk_0c = a0->mUnk_74;
            a0->mUnk_28 = 1;
            func_020f9614(0);
            return;
        case 1:
            a0->mUnk_08 = a0->mUnk_08 + 1;
            if (a0->mUnk_08 <= 0xa) {
                return;
            }
            v10 = a0->mUnk_10;
            if (v10 >= 0) {
                v13 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, v10);
                func_02102df4(2, (u16) (v13 + data_0213165c[a0->mUnk_14]), 0, 0);
                func_02102df4(2, (u16) (v13 + data_02131654[a0->mUnk_14]), 0, 0);
                func_02102df4(2, (u16) (v13 + data_0213164c[a0->mUnk_14]), 0, 0);
                a0->mUnk_08 = 0;
                a0->mUnk_28 = 0;
                func_020f9614(1);
                return;
            }
            v11 = a0->mUnk_18;
            if (v11 < 0) {
                return;
            }
            v12 = func_0209fe48((struct Unk0209fea8 *) a0->mUnk_2c, v11);
            func_02103240(2, v12 + 0xc, func_02103268(2, 0x12));
            a0->mUnk_08 = 0;
            a0->mUnk_28 = 2;
            return;
        case 2:
            a0->mUnk_08 = a0->mUnk_08 + 1;
            if (a0->mUnk_08 <= 0xa) {
                return;
            }
            v14 = &a0->mUnk_94[a0->mUnk_0c];
            v15 = func_020ed624(2, 0, v14->mUnk_06, (struct Unk020ed624Y *) 2);
            func_020f1da8(0, a0->mUnk_20, 0xb);
            func_020f130c(0, func_02103290(2), a0->mUnk_20, 0xb, v15);
            v16 = func_020ed624(2, 0, v14->mUnk_06, 0);
            func_020f1d00(0, 0x18);
            func_020f1ba4(0, func_02103290(2), 0x18, 0xa, v16);
            func_020ff75c(5, 2, 0x53, v14->mUnk_08, 0xb);
            a0->mUnk_08 = 0;
            a0->mUnk_28 = 4;
            return;
        case 3:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            v17 = 0;
            for (v18 = 0; v18 < 3; v18++) {
                v19 = func_01ffdb08((s16) (u32) v18);
                if (v19 != 0 && func_020449c4((s16) v18) == 0 && a0->mUnk_960[v18] != func_020280c8(v19)) {
                    v17 = 1;
                    break;
                }
            }
            if (v17 != 0) {
                a0->mUnk_28 = 8;
                func_020d2c64(0, 0x4b0, 0, 0, 0);
                return;
            }
            func_020f8ab8();
            return;
        case 4:
            a0->mUnk_1c = a0->mUnk_1c + 0x20;
            func_02102df4(2, 0x18, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x52, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x53, (s16) a0->mUnk_1c, 0);
            if (a0->mUnk_1c <= 0) {
                return;
            }
            a0->mUnk_1c = 0;
            a0->mUnk_28 = 5;
            func_020f9614(1);
            return;
        case 5:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f9614(0);
            a0->mUnk_28 = 6;
            return;
        case 6:
            a0->mUnk_1c = a0->mUnk_1c - 0x20;
            func_02102df4(2, 0x18, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x52, (s16) a0->mUnk_1c, 0);
            func_02102df4(2, 0x53, (s16) a0->mUnk_1c, 0);
            if (a0->mUnk_1c < -0xff) {
                a0->mUnk_1c = -0xff;
                a0->mUnk_28 = 7;
            }
            return;
        case 7:
            func_020f9614(1);
            a0->mUnk_28 = 0;
            return;
        case 8:
            if (data_02159e64->mUnk_6c != 2) {
                return;
            }
            func_020d1bc4(0, 0, 0);
            v20 = 0;
            v21 = 0;
            do {
                func_02041e98((s8) v20);
                func_020d1bc4(1, (u16) (s16) v20, v21);
                v20++;
            } while (v20 < 3);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            v22 = 0;
            v23 = 0;
            do {
                func_020d0c6c(1, (u16) (s16) v22, v23, 1);
                v22++;
            } while (v22 < 3);
            func_020d08c8();
            a0->mUnk_28 = 9;
            func_020d2c38();
            return;
        case 9:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            func_020f8ab8();
            return;
        default:
            return;
    }
}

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
    func_020ed2fc(0xe, (u8 *) "/item_detail_bg.NSCR", 3);
    func_02103658(3, data_02159eb4->mUnk_1dec[2].mUnk_24.mUnk_1c, 0, 0x800);
    a0->mUnk_1c = -0xff;
    a0->mUnk_24 = 1;
    a0->mUnk_20 = func_020f1f90(0, 3, data_02159eb4->mUnk_1dec[2].mUnk_24.mUnk_1c, 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void func_020ff950(struct Unk020ffcb4 *a0) {
    s32 v1;

    a0->mUnk_1c = 0;
    func_020ed2fc(0xe, (u8 *) "item_list_accessories_bg.NSCR", 2);
    for (v1 = 0; v1 < 3; v1++) {
        func_02041e98((s8) v1);
    }
}

void func_020ff908(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 == 0xb) {
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4000.mUnk_868 = 1;
        }
    } else {
        v1->mUnk_4000.mUnk_868 = 1;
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
    func_0205ece8(a0, a1, "/2D/%s.narc", a2);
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
            v4->mUnk_04 = v7->mUnk_50->mUnk_08;
            v4->mUnk_00 = a0;
            v4->mUnk_0c = (FSArchive *) v7;
            return v7;
        }
    }
    return v6;
}
