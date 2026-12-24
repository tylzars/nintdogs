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
    s16 *v1;
    s32 i;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unk0210a860B *v7;

    v1 = (s16 *) func_0202816c((struct Unk02027f7c *) a0->mUnk_04);
    v2 = 0;
    b0[0].mUnk_00 = v1 + 0x3e8;
    b0[1].mUnk_00 = v1 + 0x3ec;
    b0[2].mUnk_00 = v1 + 0x3f0;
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
