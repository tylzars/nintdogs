#include "code_0209ea14.h"
#include "code_0209f674.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"

static inline void func_0209f304_inline(void) {
    struct Unk0209f304T b34 = {{9, 0xa, 0xb}};
    s32 v18;
    s32 v19;
    void *v22;
    struct Unk0209f304V *v23;
    s32 v24;
    s32 v15;
    s32 v25;

    for (v15 = 0, v18 = 0xc, v19 = 0xd; v15 < 3; v15++, v18 += 2, v19 += 2) {
        v22 = func_01ffdb08((s16) v15);
        if (v22 != 0) {
            v23 = func_020449ac(func_020276f8(v22));
            v24 = b34.mUnk_00[v15];
            func_020ff5e8(2, v24, func_02102cd0(2, v24), v23->mUnk_88, v23->mUnk_8c, v23->mUnk_90, 1, 1);
            v25 = func_020280f0(v22) == 0 ? 1 : 0;
            func_02102c14(2, (u16) v18, v25);
            func_02102c14(2, (u16) v19, v25 == 0 ? 1 : 0);
        }
    }
}

s16 data_0213de68[3] = {0, 0x58, 0xb0};

void func_0209f304(struct Unk0209ef38 *a0) {
    struct Unk0209f304Z *v1;
    struct Unk0209f304X *v2;
    NNSG2dBinaryFileHeader *v3;
    s32 v10;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    void *v7;
    s32 v14;

    v1 = &a0->mUnk_1cc0;
    v2 = (struct Unk0209f304X *) func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    func_020ff1b4(0x2a);
    v3 = func_020ff0dc(0x2a, "/ht_shopDogColorSelect_00.bnbl");
    v4 = func_020ff0dc(0x2a, "/ht_shopDogColorSelect_00.bncl");
    v5 = func_020ff0dc(0x2a, "/ht_shop_obj_00.nce.bncd");
    v6 = func_020ff0dc(0x2a, "/ht_shop_obj_00.NCLR");
    v7 = func_020ff0dc(0x2a, "/ht_shopDogColorSelect_00.bnll");
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_021034d8(2, v7);
    func_020ed458(0x2a, "/ht_shopDogColorSelect_bg_00.NCLR", "/ht_shopDogColorSelect_bg_00.NCGR", "",
                  "/ht_shopDogColorSelect_bg_00.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed59c(2, 1, 8);
    {
        struct Unk0209f304T b28 = {{0, 1, 2}};

        func_020f2774();
        for (v10 = 0; v10 < 3; v10++) {
            v14 = b28.mUnk_00[v10];
            func_020f2314(0, v5, v4, v14, 0);
            func_020f1d00(0, v14);
        }
    }
    func_020f1ba4(0, v7, 0, 0, func_020ed624(2, 1, v2->mUnk_06, 0));
    func_020f1ba4(0, v7, 1, 1, func_020ed624(2, 1, v2->mUnk_06, 1));
    func_020f1ba4(0, v7, 2, 2, func_020ed624(2, 1, 0x238e, 0));
    func_0209f304_inline();
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    func_02102c14(2, 8, 0);
    func_02102c14(2, 0x12, 0);
    func_020a5bf0();
    func_020d2c38();
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
}

void func_0209f300(void) {}

void func_0209f2e0(struct Unk0209ef38 *a0) {
    func_020f9614(1);
    a0->mUnk_04 = 0;
}

void func_0209ef38(struct Unk0209ef38 *a0) {
    s32 v1;
    s16 *v2;
    struct Unk0215a028 *v3;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_04;
    v2 = &a0->mUnk_1ce8;
    switch (v1) {
        case 0:
            v3 = data_02159eb4;
            if (v3->mUnk_48b8 == 1) {
                a0->mUnk_04 = 3;
                v7 = data_0214d624.mUnk_01;
                a0->mUnk_1c18 = data_0214d624.mUnk_00;
                a0->mUnk_1c1a = v7;
                return;
            }
            if (v3->mUnk_4860 == 0) {
                return;
            }
            v4 = data_0214d624.mUnk_01;
            v5 = data_0214d624.mUnk_00;
            v6 = func_021027bc(2, v5, v4);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            *v2 = -1;
            switch (v6) {
                case 0:
                    if (func_01ffdb08(0) != 0) {
                        *v2 = 0;
                    }
                    break;
                case 1:
                    if (func_01ffdb08(1) != 0) {
                        *v2 = 1;
                    }
                    break;
                case 2:
                    if (func_01ffdb08(2) != 0) {
                        *v2 = 2;
                    }
                    break;
            }
            if (*v2 < 0) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_04 = 1;
            func_0208ff8c(3);
            func_02102c14(2, 0x12, 1);
            func_02102c14(2, (u16) (*v2 + 3), 0);
            func_02102c14(2, (u16) (*v2 + 6), 1);
            func_02102df4(2, 0x12, data_0213de68[*v2], 0);
            func_02102df4(2, (u16) (*v2 + 9), 2, 2);
            func_02102df4(2, (u16) ((*v2 << 1) + 0xc), 2, 2);
            func_02102df4(2, (u16) ((*v2 << 1) + 0xd), 2, 2);
            a0->mUnk_1c18 = v5;
            a0->mUnk_1c1a = v4;
            func_020f9614(0);
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_04 = 2;
            func_02102c14(2, 0x12, 0);
            func_02102c14(2, (u16) (*v2 + 3), 1);
            func_02102c14(2, (u16) (*v2 + 6), 0);
            func_02102df4(2, (u16) (*v2 + 9), 0, 0);
            func_02102df4(2, (u16) ((*v2 << 1) + 0xc), 0, 0);
            func_02102df4(2, (u16) ((*v2 << 1) + 0xd), 0, 0);
            return;
        case 2:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            func_020f8490(1);
            func_020a5c0c(*v2);
            return;
        case 3:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f858c(4);
            return;
        default:
            return;
    }
}

struct Unk02145f98B data_0213de78 = {0,
                                     'Chc-',
                                     'Knnl',
                                     (s32(*)()) func_0209f304,
                                     (s32(*)()) func_0209f300,
                                     (s32(*)()) func_0209f2e0,
                                     (s32(*)()) func_0209ef38,
                                     (s32(*)()) func_0209ef34,
                                     (s32(*)()) func_0209ef30,
                                     (s32(*)()) func_0209eec0,
                                     (s32(*)()) func_0209ee7c,
                                     (s32(*)()) func_0209ee40,
                                     (s32(*)()) func_0209edb0};

void func_0209ef34(void) {}

void func_0209ef30(void) {}

void func_0209eec0(struct Unk0209ef38 *a0) {
    s32 v1;

    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        default:
            return;
        case 0x17:
            func_02003db4(0xa);
            func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
        case 0x19:
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            return;
    }
}

void func_0209ee7c(void) {
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_0209ee40(void) {
    if (data_02159eb4->mUnk_b4 != 0x17) {
        return;
    }
    func_02003c48(0xa);
}

void func_0209edb0(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_11160 != 0) {
        return;
    }
    if (v1->mUnk_b4 == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        func_020d61fc();
        func_020a5bf0();
        data_02159eb4->mUnk_4868 = 1;
    } else {
        v1->mUnk_4868 = 1;
    }
}

static inline struct Unk0209dc90W *func_0209ea14_inline(struct Unk0215a028 *a0) {
    return (struct Unk0209dc90W *) a0->mUnk_c4;
}

struct Unk02102d24W *func_0209ea14(s32 a0, s32 a1) {
    struct Unk0215a028 *v1 = data_02159eb4;
    struct Unk0209dc90W *v6 = func_0209ea14_inline(v1);
    struct Unk0209d824 *v7 = &v1->mUnk_1d84;
    u16 v8 = a0 + 0x1b;
    u16 v10 = a0 + 0xa;
    u16 v11 = a0 + 0xf;
    u16 v3 = a0 + 0x20;
    u16 v4 = a0;
    u16 v5 = a0 + 5;
    u16 v12 = a0 + 6;
    s32 v9 = a1;
    s32 v13;
    struct Unk021482b8B *v14;
    void *v15;
    s32 v16;
    s32 v17;
    struct Unk020cf098 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    struct Unk0209ea14Y b36;
    u16 b44[12] = {0};

    if (a1 < 0 || a1 >= 0x46) {
        v9 = 0;
    }
    v14 = &v6->mUnk_68[v9];
    v13 = v7->mUnk_00;
    v15 = v13 == 3 || v13 == 4 ? func_020ed624(2, 1, v14->mUnk_06, 0) : func_020ed624(2, 0, v14->mUnk_06, 0);
    func_020f1d00(0, v10);
    func_020f1ba4(0, data_02159eb4->mUnk_1dec[2].mUnk_18, v10, v4, v15);
    func_0209ac14(b44, 0xc, func_0209b034((struct Unk021482b8 *) v14, v7->mUnk_00));
    func_020f1d00(0, v11);
    func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, v11, v5, b44, 7);
    if (v7->mUnk_00 == 2) {
        v16 = v14->mUnk_0c;
        if (v7->mUnk_04 == 4) {
            v17 = 0;
            if (func_020d04f8() > 0) {
                do {
                    v18 = func_0209a238(v17);
                    if (v18 && v14->mUnk_02 == v18->mUnk_06) {
                        v16--;
                    }
                    v17++;
                } while (v17 < func_020d04f8());
            }
        }
        b36.mUnk_00 = 0x78;
        v19 = v16 / 0xa;
        b36.mUnk_06 = 0;
        b36.mUnk_02 = v19 % 0xa + 0x30;
        b36.mUnk_04 = v16 % 0xa + 0x30;
        func_020f1a44(0, func_02103290(2), v10, v12, &b36, 7);
    }
    v20 = v7->mUnk_00;
    if (v20 == 3) {
        return (struct Unk02102d24W *) v20;
    }
    if (v20 == 4) {
        return func_020ff5e8(2, v3, func_02102cd0(2, v3), v6->mUnk_940[a1].mUnk_00, v6->mUnk_940[a1].mUnk_04,
                             v6->mUnk_940[a1].mUnk_08, 1, 1);
    }
    v21 = v14->mUnk_04;
    v22 = 0;
    switch (v21) {
        case 0:
            v22 = 1;
            break;
        case 1:
            v22 = 2;
            break;
        case 2:
            v22 = 3;
            break;
        case 3:
            v22 = 4;
            break;
        case 4:
            v22 = 5;
            break;
        case 5:
            v22 = 6;
            break;
        case 6:
            v22 = 7;
            break;
    }
    return func_020ff75c(v22, 2, v8, v14->mUnk_08, a0 + 8);
}
