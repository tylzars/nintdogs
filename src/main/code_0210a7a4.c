#include "main/code_0210a7a4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02109b54.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02099940.h"

s32 data_02147958 = -1;
s32 data_0214795c = -1;
s32 data_02147960 = -1;
u8 data_021479b8[16] = "/count_txt.bncl";
u8 data_021479c8[20] = "/count_txt.nce.bncd";
u8 data_021479dc[16] = "/count_txt.NCLR";
char data_021479ec[] = "Car";
char data_021479f0[] = "Twig";
char data_021479f8[] = "PotA";
char data_02147a00[] = "Dice";
char data_02147a08[] = "Bone";
char data_02147a10[] = "Gold";
char data_02147a18[] = "Rope";
char data_02147a20[] = "Food";
char data_02147a28[] = "Moai";
char data_02147a30[] = "WigA";
char data_02147a38[] = "Bone";
char data_02147a40[] = "Bone";
char data_02147a48[] = "PotD";
char data_02147a50[] = "Bone";
char data_02147a58[] = "Doll";
char data_02147a60[] = "PotB";
char data_02147a68[] = "PotC";
char data_02147a70[] = "WigB";
char data_02147a78[] = "Milk";
char data_02147a80[] = "NULL";
char data_02147a88[] = "Bear";
char data_02147a90[] = "Lab_a";
char data_02147a98[] = "DiceC";
char data_02147aa0[] = "Video";
char data_02147aa8[] = "Glass";
char data_02147ab0[] = "Lab_a";
char data_02147ab8[] = "Video";
char data_02147ac0[] = "DiceB";
char data_02147ac8[] = "Lab_a";
char data_02147ad0[] = "Lab_a";
char data_02147ad8[] = "Glass";
char data_02147ae0[] = "Glass";
char data_02147ae8[] = "Video";
char data_02147af0[] = "Lab_a";
char data_02147af8[] = "Lab_a";
char data_02147b00[] = "ShoeE";
char data_02147b08[] = "FoodC";
char data_02147b10[] = "Glass";
char data_02147b18[] = "Video";
char data_02147b20[] = "HeadQ";
char data_02147b28[] = "Lab_a";
char data_02147b30[] = "Lab_a";
char data_02147b38[] = "ShoeC";
char data_02147b40[] = "Jerky";
char data_02147b48[] = "Water";
char data_02147b50[] = "FoodB";
char data_02147b58[] = "Lab_a";
char data_02147b60[] = "Brush";
char data_02147b68[] = "Lab_a";
char data_02147b70[] = "Lab_a";
char data_02147b78[] = "Glass";
char data_02147b80[] = "HeadT";
char data_02147b88[] = "HeadR";
char data_02147b90[] = "HeadL";
char data_02147b98[] = "Video";
char data_02147ba0[] = "Video";
char data_02147ba8[] = "Lab_a";
char data_02147bb0[] = "HeadO";
char data_02147bb8[] = "HeadD";
char data_02147bc0[] = "HeadJ";
char data_02147bc8[] = "Earth";
char data_02147bd0[] = "HeadM";
char data_02147bd8[] = "Lab_a";
char data_02147be0[] = "HeadE";
char data_02147be8[] = "Lab_a";
char data_02147bf0[] = "ShoeD";
char data_02147bf8[] = "HeadI";
char data_02147c00[] = "HeadF";
char data_02147c08[] = "ShoeA";
char data_02147c10[] = "HeadC";
char data_02147c18[] = "HeadG";
char data_02147c20[] = "HeadK";
char data_02147c28[] = "Lab_a";
char data_02147c30[] = "Lab_a";
char data_02147c38[] = "HeadB";
char data_02147c40[] = "HeadU";
char data_02147c48[] = "HeadN";
char data_02147c50[] = "Alien";
char data_02147c58[] = "Lab_a";
char data_02147c60[] = "Lab_a";
char data_02147c68[] = "Lab_a";
char data_02147c70[] = "Meteo";
char data_02147c78[] = "HeadS";
char data_02147c80[] = "Glass";
char data_02147c88[] = "Lab_a";
char data_02147c90[] = "Glass";
char data_02147c98[] = "HeadP";
char data_02147ca0[] = "HeadH";
char data_02147ca8[] = "ShoeB";
char data_02147cb0[] = "Tissue";
char data_02147cb8[] = "Camera";
char data_02147cc0[] = "Bottle";
char data_02147cc8[] = "Ribbon";
char data_02147cd0[] = "Ribbon";
char data_02147cd8[] = "Coller";
char data_02147ce0[] = "Coller";
char data_02147ce8[] = "Coller";
char data_02147cf0[] = "Coller";
char data_02147cf8[] = "Coller";
char data_02147d00[] = "Coller";
char data_02147d08[] = "Coller";
char data_02147d10[] = "Coller";
char data_02147d18[] = "Coller";
char data_02147d20[] = "Coller";
char data_02147d28[] = "Coller";
char data_02147d30[] = "Coller";
char data_02147d38[] = "Coller";
char data_02147d40[] = "Coller";
char data_02147d48[] = "Coller";
char data_02147d50[] = "Coller";
char data_02147d58[] = "Coller";
char data_02147d60[] = "Baloon";
char data_02147d68[] = "Ribbon";
char data_02147d70[] = "Bubble";
char data_02147d78[] = "Ribbon";
char data_02147d80[] = "String";
char data_02147d88[] = "Ribbon";
char data_02147d90[] = "Ribbon";
char data_02147d98[] = "Ribbon";
char data_02147da0[] = "Ribbon";
char data_02147da8[] = "Coller";
char data_02147db0[] = "Ribbon";
char data_02147db8[] = "DogDoll";
char data_02147dc0[] = "Shuttle";
char data_02147dc8[] = "Diamond";
char data_02147dd0[] = "3DBookA";
char data_02147dd8[] = "Biscuit";
char data_02147de0[] = "Frisbee";
char data_02147de8[] = "Shampoo";
char data_02147df0[] = "Clock00";
char data_02147df8[] = "Clock01";
char data_02147e00[] = "Clock02";
char data_02147e08[] = "Clock03";
char data_02147e10[] = "Clock04";
char data_02147e18[] = "Clock05";
char data_02147e20[] = "Clock06";
char data_02147e28[] = "Clock07";
s32 data_0215a030;
s32 data_0215a034;

struct Unk02145f98B data_02147964 = {0,
                                     '@@@@',
                                     'Test',
                                     (s32(*)()) func_0210b1a4,
                                     (s32(*)()) func_0210b1a0,
                                     (s32(*)()) func_0210b19c,
                                     (s32(*)()) func_0210af98,
                                     (s32(*)()) func_0210af94,
                                     (s32(*)()) func_0210af90,
                                     (s32(*)()) func_0210af8c,
                                     (s32(*)()) func_0210af54,
                                     (s32(*)()) func_0210af48,
                                     (s32(*)()) func_0210af18};

struct Unk02144f7cB data_02147998 = {(s32(*)()) func_0210b284, (s32(*)()) func_0210b280, (s32(*)()) func_0210b27c,
                                     (s32(*)()) func_0210b278, (s32(*)()) func_0210b274, (s32(*)()) func_0210b1f0,
                                     (s32(*)()) func_0210b1d8, (s32(*)()) func_0210b1c0};

void func_0210b340(struct Unk0210b7f8 *a0, struct Unk0210b7f8 *a1, struct Unk0210b580 *a2, s32 a3) {
    struct Unk0210b39c b0;
    struct Unk0210b39c b16;
    struct Unk0210b39cB b32;

    func_0210b7f8(&b0, a0);
    func_0210b7f8(&b16, a1);
    func_0210b39c(&b0, &b16, &b32, a3);
    func_0210b580(&b32, a2);
}

void func_0210b284(struct Unk0210b284 *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_021479b8);
    v2 = func_020ff0dc(0, data_021479c8);
    v3 = func_020ff0dc(0, data_021479dc);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    func_02102c14(0, 1, 1);
    func_02102c14(0, 0, 0);
    func_02102640();
    func_02102df4(0, 1, -0x100, 0);
}

void func_0210b280(void) {}

void func_0210b27c(void) {}

void func_0210b278(void) {}

void func_0210b274(void) {}

void func_0210b1f0(struct Unk0210b1f0 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_04 = a0->mUnk_04 + 1;
    v1 = a0->mUnk_04;
    if (v1 > 0xa) {
        data_0215a008->mUnk_198 = 1;
        return;
    }
    v2 = -(0xa - v1 << 8);
    func_02102df4(0, 1, (s16) (v2 / 0xa), 0);
}

void func_0210b1d8(void) {
    func_02102c14(0, 1, 0);
}

void func_0210b1c0(void) {
    data_0215a008->mUnk_19c = 1;
}

void func_0210b1a4(struct Unk0210b1a4 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0x1fa4;
    a0->mUnk_0a = 0;
}

void func_0210b1a0(void) {}

void func_0210b19c(void) {}

void func_0210af98(struct Unk0210af98 *a0) {
    u16 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    struct Unk020cb9f8 *v2;
    u16 v12;
    s32 v13;

    v2 = data_02159e30->mUnk_20;
    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        v5 = a0->mUnk_08;
        do {
            if (v5 < 0x226a) {
                v5++;
                v6 = func_020cba74(v2, v5, 0);
            } else {
                v5 = a0->mUnk_08;
                v6 = 0;
            }
        } while (v6 == -1);
        a0->mUnk_08 = v5;
        a0->mUnk_0a = 0;
    } else if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        v3 = a0->mUnk_08;
        do {
            if (v3 > 0x1f41) {
                v3--;
                v4 = func_020cba74(v2, v3, 0);
            } else {
                v3 = a0->mUnk_08;
                v4 = 0;
            }
        } while (v4 == -1);
        a0->mUnk_08 = v3;
        a0->mUnk_0a = 0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x10) != 0) {
        v11 = a0->mUnk_08;
        v12 = a0->mUnk_0a;
        do {
            if (v12 < 5) {
                v12++;
                v13 = func_020cba74(v2, v11, (u16 *) v12);
            } else {
                v12 = a0->mUnk_0a;
                v13 = 0;
            }
        } while (v13 == -1);
        a0->mUnk_08 = v11;
        a0->mUnk_0a = v12;
    } else if ((u16) (data_0214d5fc.mUnk_00 & 0x20) != 0) {
        v8 = a0->mUnk_08;
        v9 = a0->mUnk_0a;
        do {
            switch (v9) {
                default:
                    v9--;
                    v10 = func_020cba74(v2, v8, (u16 *) v9);
                    break;
                case 0:
                    v9 = a0->mUnk_0a;
                    v10 = 0;
                    break;
            }
        } while (v10 == -1);
        a0->mUnk_08 = v8;
        a0->mUnk_0a = v9;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 1) == 0) {
        return;
    }
    func_020d2c64(7, a0->mUnk_08, (s32(*)()) a0->mUnk_0a, (s32(*)()) func_020ed0ac, 0);
}

void func_0210af94(void) {}

void func_0210af90(void) {}

void func_0210af8c(void) {}

void func_0210af54(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_0210af48(s32 *a0) {
    *a0 = 0;
}

void func_0210af18(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mUnk_4000.mUnk_868 = 1;
    }
}

s32 func_0210aee4(void) {
    s32 v1;

    data_0215a034 = 0;
    v1 = OS_GetTick();
    data_0215a030 = v1;
    return v1;
}

static inline u16 func_0210a860_inline(u16 a0) {
    s32 v1;

    v1 = data_0215a030 * 0x10dcd + 1;
    data_0215a030 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

void func_0210ac00(struct Unk0210ac00 *a0, s32 a1, struct Unk02027f7c *a2) {
    u16 v1;
    struct Unk0210a860 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0210a860 b0;

    b0.mUnk_02 = 0;
    v1 = a1 * 0x64 + 0x1fa4;
    b0.mUnk_00 = 0x1fa4;
    b0.mUnk_04 = (struct Unk0200cf88 *) a2;
    b0.mUnk_00 = v1;
    b0.mUnk_02 = 0;
    data_02147960 = -1;
    data_0214795c = -1;
    data_02147958 = -1;
    v2 = &b0;
    if (func_ov004_0215a270() != 0) {
        func_ov004_0215a248();
    } else if ((data_0215a034 & 1) == 0 && func_02027f68(a2, 3) == 0x2710) {
        v2->mUnk_00 = v1 + 1;
        data_0215a034 = data_0215a034 | 1;
    } else if ((data_0215a034 & 2) == 0 && func_02027f68(a2, 4) == 0x2710) {
        v2->mUnk_00 = v1 + 2;
        data_0215a034 = data_0215a034 | 2;
    } else if ((data_0215a034 & 4) == 0 && func_02027f68(a2, 7) == 0) {
        v2->mUnk_00 = v1 + 3;
        data_0215a034 = data_0215a034 | 4;
    } else {
        if (func_0210a860_inline(0x64) < 0x32) {
            v2->mUnk_00 = v1 + 4;
            switch (a1) {
                case 0:
                    v4 = func_020280a0((struct Unk02027b28 *) b0.mUnk_04, 3);
                    v5 = v4 < 2 ? 0 : v4 < 4 ? 1 : 2;
                    b0.mUnk_02 = v5;
                    break;
                case 1:
                    func_0210ab98(&b0);
                    break;
                case 2:
                    func_0210ab30(&b0);
                    break;
                case 3:
                    func_0210aad0(&b0);
                    break;
                case 4:
                    func_0210aa68(&b0);
                    break;
                case 5:
                    func_0210a860(&b0);
                    break;
                case 6:
                    v6 = func_02028120((struct Unk02027b28 *) b0.mUnk_04);
                    v7 = v6 < 0xccc ? 2 : v6 < 0x1199;
                    b0.mUnk_02 = v7;
                    break;
                case 7:
                    func_0210a860(&b0);
                    break;
            }
        } else {
            v8 = func_0210a860_inline(6);
            b0.mUnk_00 = b0.mUnk_00 / 0xa * 0xa + 5;
            b0.mUnk_02 = v8;
        }
    }
    *a0 = *(struct Unk0210ac00 *) &b0;
}

void func_0210ab98(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_02027554(a0->mUnk_04);
    switch (v2) {
        case 2:
            v1 = 0;
            break;
        case 0:
            v1 = 1;
            break;
        case 3:
            v1 = 2;
            break;
        case 4:
            v1 = 3;
            break;
        case 1:
            v1 = 4;
            break;
    }
    a0->mUnk_02 = v1;
}

void func_0210ab30(struct Unk0210a860 *a0) {
    u32 v1;
    s32 v2;

    v1 = func_02027c48(a0->mUnk_04);
    v2 = v1 < 0x12c ? 0 : v1 < 0x3e8 ? 1 : v1 < 0x7d0 ? 2 : v1 < 0x1388 ? 3 : v1 < 0x2710 ? 4 : 5;
    a0->mUnk_02 = v2;
}

void func_0210aad0(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_020ce8c4();
    v2 = v1 < 0x3e8 ? 0 : v1 < 0x1388 ? 1 : v1 < 0x3a98 ? 2 : v1 < 0xc350 ? 3 : 4;
    a0->mUnk_02 = v2;
}

void func_0210aa68(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0->mUnk_04, 7);
    v2 = v1 == 0 ? 0 : v1 <= 0xbb8 ? 1 : v1 <= 0x1770 ? 2 : v1 <= 0x2328 ? 3 : 4;
    a0->mUnk_02 = v2;
}

void func_0210a860(struct Unk0210a860 *a0) {
    struct Unk0210a860B b0[3];
    struct Unk020cf098 *v1;
    s32 i;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unk0210a860B *v7;

    v1 = func_0202816c((struct Unk02027f7c *) a0->mUnk_04);
    v2 = 0;
    b0[0].mUnk_00 = &v1->mUnk_7d0.mUnk_00;
    b0[1].mUnk_00 = &v1->mUnk_7d8.mUnk_00;
    b0[2].mUnk_00 = &v1->mUnk_7e0.mUnk_00;
    v3 = 0;
    v4 = -1;
    for (i = 0; i < 3; i++) {
        b0[i].mUnk_08 = -1;
        b0[i].mUnk_04 = b0[i].mUnk_00[0] != -1 ? 1 : 0;
        if (b0[i].mUnk_04 != 0) {
            v2++;
            b0[i].mUnk_08 = b0[i].mUnk_00[1];
        }
    }
    if (v2 == 0) {
        v5 = func_0210a860_inline(6);
        a0->mUnk_00 = a0->mUnk_00 / 0xa * 0xa + 5;
        a0->mUnk_02 = v5;
        return;
    }
    v5 = func_0210a860_inline(v2);
    v6 = 0;
    v7 = b0;
    for (i = 0; i < 3; i++, v7++) {
        if (v7->mUnk_04 != 0) {
            if (v6 == v5) {
                v4 = v7->mUnk_08;
                if (v7->mUnk_00[2] > 1) {
                    v3 = 1;
                }
                data_02147960 = i;
                data_0214795c = v7->mUnk_00[0];
                data_02147958 = v7->mUnk_00[2] - 1;
                break;
            }
            v6++;
        }
    }
    a0->mUnk_02 = v3 ? 4 : v4 == 1 ? 3 : v4 == 2 ? 2 : v4 == 3 ? 1 : 0;
}

u16 *func_0210a7a4(void) {
    s32 v1;
    struct Unk020cb9f8 *v2;
    u16 *v3;

    v1 = data_0214795c;
    v2 = data_02159e30->mUnk_04[0];
    v3 = 0;
    switch (v1) {
        case 1:
            v3 = func_020cbbe8(v2, 0x57b, v3);
            break;
        case 2:
            v3 = func_020cbbe8(v2, 0x57c, v3);
            break;
        case 3:
            v3 = func_020cbbe8(v2, 0x57d, v3);
            break;
        case 4:
            v3 = func_020cbbe8(v2, 0x57e, v3);
            break;
        case 5:
            v3 = func_020cbbe8(v2, 0x57f, v3);
            break;
    }
    return v3;
}

char data_02147e30[] = "FlowerC";
char data_02147e38[] = "ToyBird";
char data_02147e40[] = "FlowerB";
char data_02147e48[] = "FrisbeeB";
char data_02147e54[] = "FrisbeeF";
char data_02147e60[] = "icnPiano";
char data_02147e6c[] = "icnOrgel";
char data_02147e78[] = "icnOrgel";
char data_02147e84[] = "icnOrgel";
char data_02147e90[] = "FrisbeeL";
char data_02147e9c[] = "icnOrgel";
char data_02147ea8[] = "FrisbeeC";
char data_02147eb4[] = "FrisbeeD";
char data_02147ec0[] = "FrisbeeE";
char data_02147ecc[] = "RecordSE";
char data_02147ed8[] = "FrisbeeH";
char data_02147ee4[] = "FrisbeeI";
char data_02147ef0[] = "RecordSE";
char data_02147efc[] = "RecordSE";
char data_02147f08[] = "FrisbeeJ";
char data_02147f14[] = "FrisbeeO";
char data_02147f20[] = "RecordSE";
char data_02147f2c[] = "FrisbeeN";
char data_02147f38[] = "FrisbeeM";
char data_02147f44[] = "Hibiscus";
char data_02147f50[] = "CarKuppa";
char data_02147f5c[] = "CarPeach";
char data_02147f68[] = "FrisbeeK";
char data_02147f74[] = "BrushLong";
char data_02147f80[] = "SoundBall";
char data_02147f8c[] = "WindupToy";
char data_02147f98[] = "Helicopter";
char data_02147fa4[] = "icon_dummy";
char data_02147fb0[] = "icon_dummy";
char data_02147fbc[] = "icon_dummy";
char data_02147fc8[] = "icon_dummy";
char data_02147fd4[] = "icon_dummy";
char data_02147fe0[] = "icon_dummy";
char data_02147fec[] = "icon_dummy";
char data_02147ff8[] = "PhotoFrame";
char data_02148004[] = "icon_dummy";
char data_02148010[] = "icon_dummy";
char data_0214801c[] = "icon_dummy";
char data_02148028[] = "icon_dummy";
char data_02148034[] = "icon_dummy";
char data_02148040[] = "icon_dummy";
char data_0214804c[] = "icon_dummy";
char data_02148058[] = "icon_dummy";
char data_02148064[] = "icon_dummy";
char data_02148070[] = "icon_dummy";
char data_0214807c[] = "icon_dummy";
char data_02148088[] = "icon_dummy";
char data_02148094[] = "icon_dummy";
char data_021480a0[] = "icon_dummy";
char data_021480ac[] = "icon_dummy";
char data_021480b8[] = "icon_dummy";
char data_021480c4[] = "icon_dummy";
char data_021480d0[] = "icon_dummy";
char data_021480dc[] = "icon_dummy";
char data_021480e8[] = "icon_dummy";
char data_021480f4[] = "icon_dummy";
char data_02148100[] = "TennisBall";
char data_0214810c[] = "SoccerBall";
char data_02148118[] = "icon_dummy";
char data_02148124[] = "icon_dummy";
char data_02148130[] = "icon_dummy";
char data_0214813c[] = "icon_dummy";
char data_02148148[] = "icon_dummy";
char data_02148154[] = "icon_dummy";
char data_02148160[] = "icon_dummy";
char data_0214816c[] = "icon_dummy";
char data_02148178[] = "icon_dummy";
char data_02148184[] = "icon_dummy";
char data_02148190[] = "icon_dummy";
char data_0214819c[] = "ShampooLong";
char data_021481a8[] = "FrisbeeLast";
char data_021481b4[] = "RecordWhite";
char data_021481c0[] = "TenGallonHat";
char data_021481d0[] = "RecordAction";
char data_021481e0[] = "MushroomBall";
char data_021481f0[] = "RecordAction";
char data_02148200[] = "RecordAction";
char data_02148210[] = "RecordAction";
char data_02148220[] = "RecordAction";
char data_02148230[] = "RecordAction";
char data_02148240[] = "CombatHelicopter";
char data_02148254[] = "RecordPersonality";
char data_02148268[] = "RecordPersonality";
char data_0214827c[] = "RecordPersonality";
char data_02148290[] = "RecordPersonality";
char data_021482a4[] = "RecordPersonality";

struct Unk021482b8 data_021482b8[228] = {
    {{0, 8, 6, 0x0fbc, data_021479f0, 0, 9, 9, 52, 1, 0x40, 0, 0, 50}},
    {{0, 20, 6, 0x0fbb, data_02147cb0, 0, 21, 21, 35, 2, 0x40, 0, 0, 100}},
    {{0, 27, 6, 0x0fce, data_02147ff8, 0, 28, 28, 18, 1, 0x40, 0, 0, 200}},
    {{0, 23, 6, 0x0fbe, data_02147cb8, 0, 24, 24, 23, 1, 0x40, 0, 0, 240}},
    {{0, 13, 6, 0x0fac, data_02147cc0, 0, 14, 14, 25, 1, 0x40, 0, 0, 80}},
    {{0, 14, 6, 0x0fae, data_02147c08, 0, 15, 15, 35, 3, 0x40, 0, 0, 600}},
    {{0, 17, 6, 0x0fc7, data_02147bf0, 0, 18, 18, 30, 2, 0x40, 0, 0, 600}},
    {{0, 18, 6, 0x0fc8, data_02147b00, 0, 19, 19, 30, 2, 0x40, 0, 0, 600}},
    {{0, 15, 6, 0x0faf, data_02147ca8, 0, 16, 16, 40, 1, 0x40, 0, 0, 900}},
    {{0, 16, 6, 0x0fb0, data_02147b38, 0, 17, 17, 40, 1, 0x40, 0, 0, 900}},
    {{0, 52, 6, 0x0fcd, data_02147a58, 0, 54, 54, 38, 4, 0x40, 0, 0, 3000}},
    {{0, 50, 6, 0x0fa8, data_02147db8, 0, 52, 52, 30, 1, 0x40, 0, 0, 5000}},
    {{0, 24, 6, 0x0fcc, data_02147a88, 0, 25, 25, 40, 4, 0x40, 0, 0, 6000}},
    {{0, 21, 6, 0x0fbd, data_02147a28, 0, 22, 22, 28, 1, 0x40, 0, 0, 10000}},
    {{0, 19, 6, 0x0fb1, data_02147bc8, 0, 20, 20, 33, 1, 0x40, 0, 0, 3000}},
    {{0, 9, 6, 0x0fa7, data_02147dc0, 0, 10, 10, 45, 2, 0x40, 0, 0, 5000}},
    {{0, 22, 6, 0x0fbf, data_02147c70, 0, 23, 23, 38, 1, 0x40, 0, 0, 15000}},
    {{0, 51, 6, 0x0fa9, data_02147c50, 0, 53, 53, 35, -2, 0x40, 0, 0, 60000}},
    {{0, 26, 6, 0x0fcf, data_02147dc8, 0, 27, 27, 13, 1, 0x40, 0, 0, 100000}},
    {{0, 25, 6, 0x0fcb, data_02147a10, 0, 26, 26, 25, 2, 0x40, 0, 0, 200000}},
    {{0, 28, 6, 0x1016, data_02147dd0, 0, 88, 88, 23, 2, 0x40, 0, 0, 360}},
    {{0, 32, 6, 0x0fc5, data_02147a48, 0, 87, 87, 34, 2, 0x40, 0, 0, 200}},
    {{0, 29, 6, 0x0fc4, data_021479f8, 0, 84, 84, 28, 1, 0x40, 0, 0, 2000}},
    {{0, 30, 6, 0x0fc3, data_02147a60, 0, 85, 85, 37, 1, 0x40, 0, 0, 10000}},
    {{0, 31, 6, 0x0fc2, data_02147a68, 0, 86, 86, 40, 1, 0x40, 0, 0, 20000}},
    {{0, 58, 1, 0x1006, data_02147dd8, 0, 37, 95, 18, 1, 0x8, 0, 30, 10}},
    {{0, 59, 1, 0x1012, data_02147b40, 0, 38, 96, 18, 1, 0x8, 0, 50, 20}},
    {{0, 56, 1, 0x100d, data_02147b48, 0, 65535, 100, 33, 1, 0x1, 0, 60, 20}},
    {{0, 57, 1, 0x100e, data_02147a78, 0, 65535, 101, 22, 1, 0x2, 0, 100, 40}},
    {{0, 53, 1, 0x1005, data_02147a20, 0, 65535, 97, 21, 0, 0x1, 0, 150, 60}},
    {{0, 54, 1, 0x100b, data_02147b50, 0, 65535, 98, 16, 1, 0x2, 0, 300, 120}},
    {{0, 55, 1, 0x100c, data_02147b08, 0, 65535, 99, 27, 2, 0x4, 0, 500, 200}},
    {{0, 60, 1, 0x1007, data_02147de8, 0, 65535, 102, 20, 0, 0x1, 0, 130, 50}},
    {{0, 61, 1, 0x100a, data_0214819c, 0, 65535, 103, 20, 0, 0x1, 0, 180, 70}},
    {{0, 62, 1, 0x1008, data_02147f74, 0, 41, 112, 22, 3, 0x1, 0, 3000, 1200}},
    {{0, 63, 1, 0x1009, data_02147b60, 0, 40, 111, 21, 0, 0x1, 0, 4000, 1600}},
    {{0, 105, 1, 0x1014, data_02147ba0, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0}},
    {{0, 104, 1, 0x1013, data_02147ae8, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0}},
    {{0, 106, 1, 0x1015, data_02147b18, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0}},
    {{0, 101, 1, 0x100f, data_02147ab8, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0}},
    {{0, 102, 1, 0x1010, data_02147b98, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0}},
    {{0, 103, 1, 0x1011, data_02147aa0, 0, 65535, 0, 0, 0, 0x80, 0, 0, 0}},
    {{0, 7, 3, 0x0fba, data_02147a40, 0, 8, 8, 20, 1, 0x40, 0, 0, 160}},
    {{0, 4, 3, 0x0fa5, data_02147a08, 0, 5, 5, 20, 1, 0x40, 0, 0, 160}},
    {{0, 5, 3, 0x0fb8, data_02147a38, 0, 6, 6, 20, 1, 0x40, 0, 0, 160}},
    {{0, 6, 3, 0x0fb9, data_02147a50, 0, 7, 7, 20, 1, 0x40, 0, 0, 160}},
    {{0, 0, 3, 0x0fa1, data_02148100, 0, 1, 1, 18, 1, 0x40, 0, 0, 200}},
    {{0, 2, 3, 0x0fa2, data_02147f80, 0, 4, 4, 18, 1, 0x40, 0, 0, 300}},
    {{0, 3, 3, 0x0fad, data_021481e0, 0, 2, 2, 18, 1, 0x40, 0, 0, 400}},
    {{0, 1, 3, 0x0fa3, data_0214810c, 0, 3, 3, 25, 1, 0x40, 0, 0, 600}},
    {{0, 10, 3, 0x0fa6, data_02147a00, 0, 11, 11, 37, 1, 0x40, 0, 0, 600}},
    {{0, 11, 3, 0x0fc9, data_02147ac0, 0, 12, 12, 25, 1, 0x40, 0, 0, 500}},
    {{0, 12, 3, 0x0fca, data_02147a98, 0, 13, 13, 20, 1, 0x40, 0, 0, 400}},
    {{0, 33, 3, 0x0fa4, data_02147de0, 0, 56, 56, 25, 1, 0x1, 0, 600, 240}},
    {{0, 34, 3, 0x0fb2, data_02147e48, 0, 57, 57, 25, 1, 0x1, 0, 600, 240}},
    {{0, 35, 3, 0x0fb3, data_02147ea8, 0, 58, 58, 25, 1, 0x40, 0, 0, 240}},
    {{0, 36, 3, 0x0fb4, data_02147eb4, 0, 59, 59, 25, 1, 0x40, 0, 0, 400}},
    {{0, 37, 3, 0x0fb5, data_02147ec0, 0, 60, 60, 25, 1, 0x40, 0, 0, 400}},
    {{0, 38, 3, 0x0fb6, data_02147e54, 0, 61, 61, 25, 1, 0x40, 0, 0, 500}},
    {{0, 47, 3, 0x0fb7, data_021481a8, 0, 62, 62, 25, 1, 0x40, 0, 0, 500}},
    {{0, 39, 3, 0x0fd0, data_02147ed8, 0, 63, 63, 25, 1, 0x40, 0, 0, 600}},
    {{0, 40, 3, 0x0fd1, data_02147ee4, 0, 64, 64, 25, 1, 0x40, 0, 0, 600}},
    {{0, 43, 3, 0x0fd4, data_02147e90, 0, 67, 67, 25, 1, 0x40, 0, 0, 200}},
    {{0, 42, 3, 0x0fd3, data_02147f68, 0, 66, 66, 25, 1, 0x40, 0, 0, 200}},
    {{0, 41, 3, 0x0fd2, data_02147f08, 0, 65, 65, 34, 1, 0x40, 0, 0, 200}},
    {{0, 46, 3, 0x0fc1, data_02147f14, 0, 70, 70, 33, 1, 0x40, 0, 0, 1000}},
    {{0, 45, 3, 0x0fd5, data_02147f2c, 0, 69, 69, 22, 1, 0x40, 0, 0, 1000}},
    {{0, 44, 3, 0x0fc0, data_02147f38, 0, 68, 68, 22, 1, 0x40, 0, 0, 1000}},
    {{1, 5, 4, 0x1073, data_02147d18, 0, 65535, 132, 18, 1, 0x1, 0, 1000, 400}},
    {{1, 4, 4, 0x1072, data_02147d20, 0, 65535, 131, 18, 1, 0x1, 0, 1000, 400}},
    {{1, 0, 4, 0x1069, data_02147d00, 0, 65535, 127, 18, 1, 0x40, 0, 0, 400}},
    {{1, 1, 4, 0x106a, data_02147cf8, 0, 65535, 128, 18, 1, 0x40, 0, 0, 400}},
    {{1, 2, 4, 0x106b, data_02147d08, 0, 65535, 129, 18, 1, 0x40, 0, 0, 400}},
    {{1, 3, 4, 0x1071, data_02147d28, 0, 65535, 130, 18, 1, 0x40, 0, 0, 400}},
    {{1, 7, 4, 0x108a, data_02147cf0, 0, 65535, 134, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 9, 4, 0x108b, data_02147d30, 0, 65535, 136, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 8, 4, 0x108c, data_02147d10, 0, 65535, 135, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 10, 4, 0x108d, data_02147d38, 0, 65535, 137, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 11, 4, 0x1093, data_02147ce8, 0, 65535, 138, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 12, 4, 0x1094, data_02147d40, 0, 65535, 139, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 13, 4, 0x108e, data_02147da8, 0, 65535, 140, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 14, 4, 0x108f, data_02147d48, 0, 65535, 141, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 6, 4, 0x1090, data_02147cd8, 0, 65535, 133, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 15, 4, 0x109b, data_02147d50, 0, 65535, 142, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 52, 4, 0x109f, data_02147ce0, 0, 65535, 179, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 53, 4, 0x10a4, data_02147d58, 0, 65535, 180, 18, 1, 0x40, 0, 0, 1000}},
    {{1, 22, 4, 0x106e, data_02147cc8, 0, 65535, 149, 16, 1, 0x1, 0, 600, 240}},
    {{1, 23, 4, 0x1074, data_02147cd0, 0, 65535, 150, 16, 1, 0x1, 0, 600, 240}},
    {{1, 26, 4, 0x1077, data_02147db0, 0, 65535, 153, 16, 1, 0x40, 0, 0, 400}},
    {{1, 28, 4, 0x1079, data_02147d78, 0, 65535, 155, 16, 1, 0x40, 0, 0, 400}},
    {{1, 25, 4, 0x1076, data_02147d68, 0, 65535, 152, 18, 1, 0x40, 0, 0, 700}},
    {{1, 24, 4, 0x1075, data_02147d88, 0, 65535, 151, 18, 1, 0x40, 0, 0, 700}},
    {{1, 27, 4, 0x1078, data_02147d90, 0, 65535, 154, 16, 1, 0x40, 0, 0, 1000}},
    {{1, 29, 4, 0x107a, data_02147d98, 0, 65535, 156, 16, 1, 0x40, 0, 0, 1800}},
    {{1, 30, 4, 0x107b, data_02147da0, 0, 65535, 157, 16, 1, 0x40, 0, 0, 1800}},
    {{1, 33, 4, 0x107f, data_02147e30, 0, 65535, 160, 16, 1, 0x40, 0, 0, 1000}},
    {{1, 31, 4, 0x1070, data_02147f44, 0, 65535, 158, 16, 1, 0x40, 0, 0, 1000}},
    {{1, 32, 4, 0x1080, data_02147e40, 0, 65535, 159, 16, 1, 0x40, 0, 0, 1000}},
    {{1, 19, 4, 0x1095, data_02147b10, 0, 65535, 146, 20, 1, 0x40, 0, 0, 900}},
    {{1, 20, 4, 0x1096, data_02147b78, 0, 65535, 147, 20, 1, 0x40, 0, 0, 1200}},
    {{1, 16, 4, 0x106d, data_02147c90, 0, 65535, 143, 20, 1, 0x40, 0, 0, 1500}},
    {{1, 17, 4, 0x107e, data_02147c80, 0, 65535, 144, 20, 1, 0x40, 0, 0, 1900}},
    {{1, 21, 4, 0x1097, data_02147aa8, 0, 65535, 148, 20, 1, 0x40, 0, 0, 700}},
    {{1, 18, 4, 0x107d, data_02147ad8, 0, 65535, 145, 18, 1, 0x40, 0, 0, 900}},
    {{1, 56, 4, 0x10a3, data_02147ae0, 0, 65535, 183, 18, 1, 0x40, 0, 0, 900}},
    {{1, 34, 4, 0x106c, data_021481c0, 0, 65535, 161, 24, 1, 0x40, 0, 0, 1400}},
    {{1, 35, 4, 0x1091, data_02147c38, 0, 65535, 162, 28, 0, 0x40, 0, 0, 800}},
    {{1, 47, 4, 0x109c, data_02147c48, 0, 65535, 174, 28, 0, 0x40, 0, 0, 800}},
    {{1, 36, 4, 0x1098, data_02147c10, 0, 65535, 163, 21, 2, 0x40, 0, 0, 1000}},
    {{1, 37, 4, 0x1099, data_02147bb8, 0, 65535, 164, 30, 1, 0x40, 0, 0, 900}},
    {{1, 40, 4, 0x1083, data_02147c18, 0, 65535, 167, 32, 2, 0x40, 0, 0, 1600}},
    {{1, 48, 4, 0x109d, data_02147bb0, 0, 65535, 175, 32, 2, 0x40, 0, 0, 2000}},
    {{1, 49, 4, 0x109e, data_02147c98, 0, 65535, 176, 28, 2, 0x40, 0, 0, 2000}},
    {{1, 44, 4, 0x1087, data_02147c20, 0, 65535, 171, 30, 2, 0x40, 0, 0, 1000}},
    {{1, 39, 4, 0x1082, data_02147c00, 0, 65535, 166, 36, 0, 0x40, 0, 0, 2400}},
    {{1, 41, 4, 0x1084, data_02147ca0, 0, 65535, 168, 17, 1, 0x40, 0, 0, 3000}},
    {{1, 42, 4, 0x1085, data_02147bf8, 0, 65535, 169, 33, 1, 0x40, 0, 0, 3000}},
    {{1, 43, 4, 0x1089, data_02147bc0, 0, 65535, 170, 30, 1, 0x40, 0, 0, 3000}},
    {{1, 38, 4, 0x1081, data_02147be0, 0, 65535, 165, 36, 1, 0x40, 0, 0, 1800}},
    {{1, 45, 4, 0x1086, data_02147b90, 0, 65535, 172, 36, 1, 0x40, 0, 0, 1000}},
    {{1, 46, 4, 0x109a, data_02147bd0, 0, 65535, 173, 32, -1, 0x40, 0, 0, 1800}},
    {{1, 59, 4, 0x10a5, data_02147b88, 0, 65535, 186, 46, 2, 0x40, 0, 0, 1000}},
    {{1, 60, 4, 0x10a7, data_02147c78, 0, 65535, 187, 32, 1, 0x40, 0, 0, 4000}},
    {{1, 61, 4, 0x10a1, data_02147b80, 0, 65535, 188, 36, 1, 0x40, 0, 0, 1800}},
    {{1, 62, 4, 0x10a6, data_02147c40, 0, 65535, 189, 20, 1, 0x40, 0, 0, 1200}},
    {{1, 58, 4, 0x10a0, data_02147b20, 0, 65535, 185, 30, 1, 0x40, 0, 0, 3000}},
    {{1, 63, 4, 0x10a2, data_02147a70, 0, 65535, 190, 41, -2, 0x40, 0, 0, 2000}},
    {{1, 50, 4, 0x1088, data_02147a30, 0, 65535, 177, 36, 0, 0x40, 0, 0, 2000}},
    {{0, 79, 2, 0x1195, data_02147e60, 0, 92, 113, 27, 1, 0x10, 0, 20000, 8000}},
    {{0, 70, 2, 0x10d0, data_02147e6c, 0, 74, 74, 20, 1, 0x40, 0, 0, 600}},
    {{0, 71, 2, 0x10d4, data_02147e78, 0, 75, 75, 20, 1, 0x40, 0, 0, 600}},
    {{0, 74, 2, 0x10d7, data_02147e9c, 0, 76, 76, 20, 1, 0x40, 0, 0, 600}},
    {{0, 73, 2, 0x10d6, data_02147e84, 0, 78, 78, 20, 1, 0x40, 0, 0, 600}},
    {{0, 80, 2, 0x1197, data_02148254, 0, 93, 115, 17, 1, 0x40, 0, 0, 500}},
    {{0, 81, 2, 0x1198, data_02148268, 0, 93, 115, 17, 1, 0x40, 0, 0, 500}},
    {{0, 82, 2, 0x1199, data_0214827c, 0, 93, 115, 17, 1, 0x40, 0, 0, 500}},
    {{0, 83, 2, 0x119a, data_02148290, 0, 93, 115, 17, 1, 0x40, 0, 0, 500}},
    {{0, 84, 2, 0x119b, data_021482a4, 0, 93, 115, 17, 1, 0x40, 0, 0, 500}},
    {{0, 85, 2, 0x119c, data_021481d0, 0, 93, 116, 17, 1, 0x40, 0, 0, 900}},
    {{0, 86, 2, 0x119d, data_021481f0, 0, 93, 116, 17, 1, 0x40, 0, 0, 900}},
    {{0, 87, 2, 0x119e, data_02148200, 0, 93, 116, 17, 1, 0x40, 0, 0, 900}},
    {{0, 88, 2, 0x119f, data_02148210, 0, 93, 116, 17, 1, 0x40, 0, 0, 900}},
    {{0, 89, 2, 0x11a0, data_02148220, 0, 93, 116, 17, 1, 0x40, 0, 0, 900}},
    {{0, 90, 2, 0x11a1, data_02148230, 0, 93, 116, 17, 1, 0x40, 0, 0, 900}},
    {{0, 91, 2, 0x11a2, data_02147ecc, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000}},
    {{0, 92, 2, 0x11a3, data_02147ef0, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000}},
    {{0, 93, 2, 0x11a4, data_02147efc, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000}},
    {{0, 94, 2, 0x11a5, data_02147f20, 0, 93, 117, 17, 1, 0x40, 0, 0, 1000}},
    {{0, 100, 2, 0x1196, data_021481b4, 0, 93, 118, 0, 1, 0x80, 0, 0, 0}},
    {{2, 0, 5, 0x1131, data_02147df0, 0, 65535, 119, 0, 1, 0x80, 0, 0, 0}},
    {{2, 1, 5, 0x1132, data_02147df8, 0, 65535, 120, 25, 1, 0x40, 0, 0, 1600}},
    {{2, 2, 5, 0x1133, data_02147e00, 0, 65535, 121, 25, 1, 0x40, 0, 0, 1600}},
    {{2, 3, 5, 0x1134, data_02147e08, 0, 65535, 122, 25, 1, 0x40, 0, 0, 1600}},
    {{2, 4, 5, 0x1135, data_02147e10, 0, 65535, 123, 25, 1, 0x40, 0, 0, 1600}},
    {{2, 5, 5, 0x1136, data_02147e18, 0, 65535, 124, 22, 1, 0x40, 0, 0, 1600}},
    {{2, 6, 5, 0x1137, data_02147e20, 0, 65535, 125, 22, 1, 0x40, 0, 0, 1600}},
    {{2, 7, 5, 0x1138, data_02147e28, 0, 65535, 126, 25, 1, 0x40, 0, 0, 1600}},
    {{0, 49, 0, 0x0faa, data_02147d60, 0, 39, 110, 40, 2, 0x8, 0, 30, 10}},
    {{0, 69, 0, 0x10cd, data_02147d70, 0, 29, 109, 30, -3, 0x40, 0, 0, 100}},
    {{0, 48, 0, 0x0fab, data_02147d80, 0, 55, 105, 38, 1, 0x8, 0, 800, 320}},
    {{0, 78, 0, 0x10d3, data_02147a18, 0, 36, 104, 55, 1, 0x10, 0, 1000, 400}},
    {{0, 75, 0, 0x10d2, data_02147f8c, 0, 71, 71, 31, 1, 0x20, 0, 3000, 1200}},
    {{0, 77, 0, 0x0fc6, data_02147e38, 0, 73, 73, 36, 1, 0x20, 0, 4000, 1600}},
    {{0, 64, 0, 0x10ce, data_021479ec, 0, 31, 106, 23, 2, 0x40, 0, 0, 10000}},
    {{0, 65, 0, 0x10d8, data_02147f50, 0, 32, 107, 26, 2, 0x40, 0, 0, 10000}},
    {{0, 66, 0, 0x10d9, data_02147f5c, 0, 33, 108, 23, 2, 0x40, 0, 0, 10000}},
    {{0, 67, 0, 0x10cf, data_02147f98, 0, 34, 34, 47, 1, 0x40, 0, 0, 20000}},
    {{0, 68, 0, 0x10da, data_02148240, 0, 35, 35, 47, 1, 0x40, 0, 0, 30000}},
    {{0, 107, 7, 0x0fa1, data_02147fbc, 0, 79, 79, 0, 0, 0x40, 0, 0, 0}},
    {{0, 108, 7, 0x0fa1, data_02147fc8, 0, 80, 80, 0, 0, 0x40, 0, 0, 0}},
    {{0, 109, 7, 0x0fa1, data_02147fd4, 0, 81, 81, 0, 0, 0x40, 0, 0, 0}},
    {{0, 110, 7, 0x0fa1, data_02147fe0, 0, 42, 42, 0, 0, 0x40, 0, 0, 0}},
    {{0, 111, 7, 0x0fa1, data_02147fec, 0, 43, 43, 0, 0, 0x40, 0, 0, 0}},
    {{0, 112, 7, 0x0fa1, data_02148004, 0, 82, 82, 0, 0, 0x40, 0, 0, 0}},
    {{0, 113, 7, 0x0fa1, data_0214801c, 0, 83, 83, 0, 0, 0x40, 0, 0, 0}},
    {{3, 2, 7, 0x24c4, data_02148028, 0, 0, 0, 0, 0, 0x100, 0, 50000, 0}},
    {{3, 5, 7, 0x24c7, data_02148034, 0, 0, 0, 0, 0, 0x100, 0, 100000, 0}},
    {{3, 4, 7, 0x24c6, data_02148040, 0, 0, 0, 0, 0, 0x100, 0, 150000, 0}},
    {{3, 0, 7, 0x24c2, data_02148058, 0, 0, 0, 0, 0, 0x100, 0, 500000, 0}},
    {{3, 1, 7, 0x24c3, data_02148064, 0, 0, 0, 0, 0, 0x100, 0, 500000, 0}},
    {{3, 3, 7, 0x24c5, data_0214807c, 0, 0, 0, 0, 0, 0x100, 0, 500000, 0}},
    {{3, 7, 7, 0x24c8, data_02148094, 0, 0, 0, 0, 0, 0x100, 0, 2000000, 0}},
    {{3, 31, 7, 0x24ca, data_021480d0, 0, 0, 0, 0, 0, 0x100, 0, 5000000, 0}},
    {{3, 6, 7, 0x24c9, data_021480e8, 0, 0, 0, 0, 0, 0x100, 0, 10000000, 0}},
    {{4, 2, 7, 0x2398, data_02147c30, 0, 0, 0, 0, 0, 0x200, 0, 55700, 3}},
    {{4, 1, 7, 0x2397, data_02147a90, 0, 0, 0, 0, 0, 0x200, 0, 54000, 0}},
    {{4, 3, 7, 0x2399, data_02147ad0, 0, 0, 0, 0, 0, 0x200, 0, 53500, 0}},
    {{4, 6, 7, 0x239c, data_02147af0, 0, 0, 0, 0, 0, 0x200, 0, 59000, 0}},
    {{4, 12, 7, 0x23a2, data_02147c58, 0, 0, 0, 0, 0, 0x200, 0, 60000, 0}},
    {{4, 10, 7, 0x23a0, data_02147c60, 0, 0, 0, 0, 0, 0x200, 0, 56500, 0}},
    {{4, 11, 7, 0x23a1, data_02147b28, 0, 0, 0, 0, 0, 0x200, 0, 58500, 0}},
    {{4, 8, 7, 0x239e, data_02147b58, 0, 0, 0, 0, 0, 0x200, 0, 59900, 0}},
    {{4, 5, 7, 0x239b, data_02147b68, 0, 0, 0, 0, 0, 0x200, 0, 59500, 2}},
    {{4, 0, 7, 0x2396, data_02147b70, 0, 0, 0, 0, 0, 0x200, 0, 51000, 0}},
    {{4, 17, 7, 0x23a7, data_02147c28, 0, 0, 0, 0, 0, 0x200, 0, 51800, 1}},
    {{4, 13, 7, 0x23a3, data_02147bd8, 0, 0, 0, 0, 0, 0x200, 0, 52500, 2}},
    {{4, 14, 7, 0x23a4, data_02147c68, 0, 0, 0, 0, 0, 0x200, 0, 55000, 0}},
    {{4, 20, 7, 0x23aa, data_02147c88, 0, 0, 0, 0, 0, 0x200, 0, 52000, 0}},
    {{4, 9, 7, 0x239f, data_02147af8, 0, 0, 0, 0, 0, 0x200, 0, 53000, 0}},
    {{4, 21, 7, 0x23ab, data_02147ac8, 0, 0, 0, 0, 0, 0x200, 0, 52800, 0}},
    {{4, 7, 7, 0x239d, data_02147ba8, 0, 0, 0, 0, 0, 0x200, 0, 58000, 2}},
    {{4, 4, 7, 0x239a, data_02147b30, 0, 0, 0, 0, 0, 0x200, 0, 56000, 0}},
    {{4, 18, 7, 0x23a8, data_02147be8, 0, 0, 0, 0, 0, 0x200, 0, 72500, 0}},
    {{4, 19, 7, 0x23a9, data_02147ab0, 0, 0, 0, 0, 0, 0x200, 0, 68000, 1}},
    {{0, 117, 7, 0x1324, data_02148070, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 118, 7, 0x1325, data_021480a0, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 119, 7, 0x1326, data_021480dc, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 120, 7, 0x1327, data_02148118, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 121, 7, 0x1328, data_02148124, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 122, 7, 0x1329, data_0214813c, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 123, 7, 0x132a, data_02148148, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 124, 7, 0x132b, data_02148154, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 125, 7, 0x132c, data_0214816c, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 126, 7, 0x132d, data_02148178, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 127, 7, 0x132e, data_02147fa4, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 128, 7, 0x132f, data_02148010, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 129, 7, 0x1330, data_0214804c, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 130, 7, 0x1331, data_02148088, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 131, 7, 0x1332, data_021480f4, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 132, 7, 0x1333, data_02148130, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 133, 7, 0x1334, data_02148160, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 134, 7, 0x1335, data_02148184, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 135, 7, 0x1336, data_02147fb0, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 136, 7, 0x1337, data_021480ac, 0, 0, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 114, 7, 0x0fa1, data_021480c4, 0, 89, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 115, 7, 0x0fa1, data_02148190, 0, 90, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 116, 7, 0x0fa1, data_021480b8, 0, 91, 0, 0, 0, 0x40, 0, 0, 0}},
    {{0, 0, -1, 0x0000, data_02147a80, 0, 0, 0, 0, 0, 0, 0, 0, 0}},
};
