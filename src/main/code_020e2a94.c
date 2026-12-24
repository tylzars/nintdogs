#include "main/code_020e2a94.h"
#include "cell_data_unpack.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_0205ece8.h"
#include "code_0206b9f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208d820.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "main/code_020c729c.h"
#include "main/code_020d73dc.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e3708.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"

u8 data_021444b8[8] = "ncer";
u8 data_021444c0[20] = "ht_discDogLogo_obj_";
u8 data_021444d4[20] = "ht_agilityLogo_obj_";
u8 data_021444e8[20] = "ht_contestLogo_obj_";
u8 data_021444fc[12] = "/%s%02d.%s";
u8 data_02144508[8] = "ncgr";
u8 data_02144510[20] = "ht_discDogLogo_obj_";
u8 data_02144524[20] = "ht_agilityLogo_obj_";
u8 data_02144538[20] = "ht_contestLogo_obj_";
u8 data_0214454c[12] = "/%s%02d.%s";
u8 data_02144558[8] = "nclr";
u8 data_02144560[20] = "ht_discDogLogo_obj_";
u8 data_02144574[20] = "ht_agilityLogo_obj_";
u8 data_02144588[20] = "ht_contestLogo_obj_";
u8 data_0214459c[12] = "/%s%02d.%s";
struct Unk02159e9cB *data_02159e9c;

s32 func_020e3474(s32 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = -0x64;
    switch (a1) {
        case 1:
            switch (a2) {
                case 1:
                    v1 = -5;
                    break;
                case 2:
                    v2 = *a0 * 0x10dcd + 1;
                    *a0 = v2;
                    v1 = ((u16) v2 & 1) != 0 ? -5 : -0xa;
                    break;
                case 3:
                    v3 = *a0 * 0x10dcd + 1;
                    *a0 = v3;
                    v1 = ((u16) v3 & 1) != 0 ? -0xa : -0xf;
                    break;
            }
            break;
        case 2:
            switch (a2) {
                case 1:
                    v1 = -5;
                    break;
                case 2:
                    v4 = *a0 * 0x10dcd + 1;
                    *a0 = v4;
                    v1 = ((u16) v4 & 1) != 0 ? -5 : -0xa;
                    break;
                case 3:
                    v5 = *a0 * 0x10dcd + 1;
                    *a0 = v5;
                    v1 = ((u16) v5 & 1) != 0 ? -0xa : -0xf;
                    break;
            }
            break;
        case 3:
            switch (a2) {
                case 1:
                    v6 = *a0 * 0x10dcd + 1;
                    *a0 = v6;
                    v1 = ((u16) v6 & 1) != 0 ? 0 : -5;
                    break;
                case 2:
                    v1 = -5;
                    break;
                case 3:
                    v7 = *a0 * 0x10dcd + 1;
                    *a0 = v7;
                    v1 = ((u16) v7 & 1) != 0 ? -5 : -0xa;
                    break;
            }
            break;
        case 4:
            switch (a2) {
                case 1:
                    v8 = *a0 * 0x10dcd + 1;
                    *a0 = v8;
                    v1 = ((u16) v8 & 1) != 0 ? 0 : -5;
                    break;
                case 2:
                    v9 = *a0 * 0x10dcd + 1;
                    *a0 = v9;
                    v1 = ((u16) v9 & 1) != 0 ? 0 : -5;
                    break;
                case 3:
                    v10 = *a0 * 0x10dcd + 1;
                    *a0 = v10;
                    v1 = ((u16) v10 & 1) != 0 ? -5 : -0xa;
                    break;
            }
            break;
        case 5:
            switch (a2) {
                default:
                    if (a2 == 3) {
                        v1 = -5;
                    }
                    break;
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v11 = *a0 * 0x10dcd + 1;
                    *a0 = v11;
                    v1 = ((u16) v11 & 1) != 0 ? 0 : -5;
                    break;
            }
            break;
    }
    return v1;
}

void func_020e32fc(struct Unk020d9b88 *a0, s32 a1) {
    s16 v2;
    struct Unk020e3708B *v1;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 b0;
    s16 b4[32];

    b0 = OS_GetTick();
    func_020e1628(b4, 0x20, &b0);
    v1 = a0->mUnk_18;
    v2 = 0;
    do {
        if (v2 > 0) {
            v1->mUnk_00 = v2;
            v1->mUnk_02 = b4[v2];
            v1->mUnk_04 = func_020e3474(&b0, a1, v2);
            switch (v2) {
                case 1:
                    v5 = b0 * 0x10dcd + 1;
                    b0 = v5;
                    v1->mUnk_06 = -(s16) ((u16) ((u32) ((u16) v5 * 0x12d) >> 0x10) + 0x258);
                    break;
                case 2:
                    v6 = b0 * 0x10dcd + 1;
                    b0 = v6;
                    v1->mUnk_06 = -(s16) ((u16) ((u32) ((u16) v6 * 0x12c) >> 0x10) + 0x12c);
                    break;
                case 3:
                    v7 = b0 * 0x10dcd + 1;
                    b0 = v7;
                    v1->mUnk_06 = -(s16) (u16) ((u32) ((u16) v7 * 0x12c) >> 0x10);
                    break;
            }
            v1->mUnk_08 = v1->mUnk_06;
        }
        v2++;
        v1++;
    } while (v2 < 4);
}

struct Unk020dc008 *func_020e328c(struct Unk0207d42cB **a0, s32 a1, struct Unk020d9b88 *a2) {
    struct Unk020dc008 *v1;
    struct Unk020d9b88 *v2;

    v1 = func_020038a8((s32 *) a0, 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 5;
    v1->mUnk_10 = (s32(*)()) func_020e3708;
    v1->mUnk_14 = (s32(*)()) func_020e3c2c;
    v1->mUnk_02 = 0;
    v1->mUnk_08 = 0xb4;
    v1->mUnk_1c = a2;
    v2 = v1->mUnk_1c;
    if (v2 != 0) {
        func_020e32fc(v2, a1);
    }
    return v1;
}

enum func_020e3078_enum { func_020e3078_enum_0 };

static inline u8 *func_020e3078_inline(s32 a0, u8 *a1, u8 *a2, u8 *a3) {
    u8 *v1;

    v1 = 0;
    switch (a0) {
        default:
            if (a0 == 2) {
                v1 = a3;
            }
            break;
        case 0:
            v1 = a1;
            break;
        case 1:
            v1 = a2;
            break;
    }
    return v1;
}

struct Unk02159e9cB *func_020e3078(s32 *a0, s32 a1, s32 a2) {
    struct Unk02159e9cB *v1;
    s32 v3;
    enum func_020e3078_enum v7;
    enum func_020e3078_enum v8;
    enum func_020e3078_enum v9;
    u8 b8[64];

    v1 = func_020038a8(a0, 0x3c);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = a1;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    v1->mUnk_30 = 0;
    v7 = (enum func_020e3078_enum)(s32) data_021444b8;
    func_0205ece8(b8, 0x40, data_021444fc, func_020e3078_inline(a1, data_021444c0, data_021444d4, data_021444e8),
                  v3 = a2 - 1, (u8 *) v7);
    v1->mUnk_08 = func_02006bd0((NNSG2dBinaryFileHeader *) func_020c7790(b8));
    v8 = (enum func_020e3078_enum)(s32) data_02144508;
    func_0205ece8(b8, 0x40, data_0214454c, func_020e3078_inline(a1, data_02144510, data_02144524, data_02144538), v3,
                  (u8 *) v8);
    v1->mUnk_0c = func_02006b9c((NNSG2dBinaryFileHeader *) func_020c7790(b8));
    v9 = (enum func_020e3078_enum)(s32) data_02144558;
    func_0205ece8(b8, 0x40, data_0214459c, func_020e3078_inline(a1, data_02144560, data_02144574, data_02144588), v3,
                  (u8 *) v9);
    v1->mUnk_10 = func_02006b68((NNSG2dBinaryFileHeader *) func_020c7790(b8));
    v1->mUnk_14 = NNS_G2dGetCellDataByIdx((NNSG2dCellDataBank *) v1->mUnk_08, 0);
    v1->mUnk_18 = 0x80000;
    v1->mUnk_1c = 0x52000;
    v1->mUnk_20 = -0x100000;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = NNS_G2dGetCellDataByIdx((NNSG2dCellDataBank *) v1->mUnk_08, 1);
    v1->mUnk_2c = 0x80000;
    v1->mUnk_30 = 0x82000;
    v1->mUnk_34 = 0x100000;
    v1->mUnk_38 = 0;
    data_02159e9c = v1;
    return v1;
}

void func_020e3018(void) {
    struct Unk02159e9cB *v1;

    v1 = data_02159e9c;
    if (!v1) {
        return;
    }
    GX_LoadOBJ(v1->mUnk_0c->mUnk_14, 0, 0x4000);
    GX_LoadOBJPltt(data_02159e9c->mUnk_10->mUnk_0c, 0, 0x100);
}

void func_020e2df4(void) {
    struct Unk02159e9cB *v1;
    struct Unk02006c04 *v2;
    s32 v3;
    s32 b0[2];
    s32 b1[2];

    v1 = data_02159e9c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02006c04 *) data_02159e74->mUnk_0c;
    if (v1->mUnk_00 == 1) {
        v1->mUnk_04++;
        if (data_02159e9c->mUnk_04 > 0) {
            v3 = data_02159e9c->mUnk_04;
            if (v3 > 20) {
                v3 = 20;
            }
            if (data_02159e9c->mUnk_02 != 2) {
                data_02159e9c->mUnk_20 = (v3 << 20) / 20 - 0x100000;
                data_02159e9c->mUnk_24 = 0;
            } else {
                data_02159e9c->mUnk_20 = 0;
                data_02159e9c->mUnk_24 = v3 * 0x60000 / 20 - 0x60000;
            }
        }
        if (data_02159e9c->mUnk_04 > 30) {
            v3 = data_02159e9c->mUnk_04 - 30;
            if (v3 > 20) {
                v3 = 20;
            }
            if (data_02159e9c->mUnk_02 != 2) {
                data_02159e9c->mUnk_34 = 0x100000 - (v3 << 20) / 20;
                data_02159e9c->mUnk_38 = 0;
            } else {
                data_02159e9c->mUnk_34 = 0;
                data_02159e9c->mUnk_38 = 0x60000 - v3 * 0x60000 / 20;
            }
        }
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    b0[0] = data_02159e9c->mUnk_20 + data_02159e9c->mUnk_18;
    b0[1] = data_02159e9c->mUnk_24 + data_02159e9c->mUnk_1c;
    b1[0] = data_02159e9c->mUnk_34 + data_02159e9c->mUnk_2c;
    b1[1] = data_02159e9c->mUnk_38 + data_02159e9c->mUnk_30;
    func_02006c04(v2, data_02159e9c->mUnk_14, 0, b0, 0, 0);
    func_02006c04(v2, data_02159e9c->mUnk_28, 0, b1, 0, 0);
}

void func_020e2dcc(void) {
    struct Unk02159e9cB *v1;

    v1 = data_02159e9c;
    if (!v1) {
        return;
    }
    if (v1->mUnk_00 == 0) {
        v1->mUnk_00 = 1;
    }
}

struct Unk02159e9cB **func_020e2db8(void) {
    data_02159e9c = 0;
    return &data_02159e9c;
}

void func_020e2db4(void) {}

// non-matching: regs: data_0215a070 value in r4 and buffer address in r3 vs r3 and r4; 5 words differ
void func_020e2ba4(struct Unk020e2ba4 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct Unk0215a070 *v4;
    s32 v6;
    s32 v7;
    struct Unk021444acB b0;

    v1 = a0->mUnk_04;
    if (v1 <= 0) {
        if (v1 == 0) {
            a0->mUnk_04 = 0x600;
            a0->mUnk_06 = 0;
        }
        return;
    }
    if (v1 > 0x602) {
        return;
    }
    if (v1 < 0x600) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 0x600:
            if (func_020f93d0() == 0) {
                return;
            }
            a0->mUnk_04 = 0x601;
            a0->mUnk_06 = 0;
            func_02003c90(0x1e);
            return;
        case 0x601:
            if (func_02003a6c() != 0) {
                a0->mUnk_06 = a0->mUnk_06 + 1;
            }
            if (a0->mUnk_06 < 0x1e) {
                return;
            }
            a0->mUnk_04 = 0x602;
            a0->mUnk_06 = 0;
            func_02003de8(0xf);
            func_020dc5cc(data_02159e74->mUnk_34->mUnk_04);
            v2 = data_02159e74->mUnk_34->mUnk_04;
            if (v2 >= 1 && v2 <= 3) {
                v3 = data_0215a070;
                b0 = data_021444ac.mUnk_00;
                v4 = v3 ? v3->mUnk_00.mUnk_00 : 0;
                func_0208129c(v4, 5, (struct Unk0208129c *) &b0);
                func_0208129c(v4, 6, (struct Unk0208129c *) &b0);
                func_0208129c(v4, 7, (struct Unk0208129c *) &b0);
            }
            func_020f9294((s16) (data_02159e74->mUnk_34->mUnk_04 - 1));
            v6 = 7;
            v7 = data_02159e74->mUnk_34->mUnk_04;
            if (v7 >= 1 && v7 <= 3) {
                v6 = 6;
            }
            func_0208d438(v6, 0x7f);
            return;
        case 0x602:
            if (func_020f875c() != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020dc008 *func_020e2b64(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 4;
    v1->mUnk_10 = (s32(*)()) func_020e2ba4;
    v1->mUnk_14 = (s32(*)()) func_020e2db4;
    return v1;
}

void func_020e2a94(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        default:
            return;
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_020f875c() == 0) {
                return;
            }
            v2 = func_020f86dc();
            switch (v2) {
                case 1:
                    v3 = data_02159e94;
                    v3->mUnk_20 = v3->mUnk_20 | 2;
                    func_020decd0(a0, 4);
                    func_020dec04(a0, 0);
                    func_020f8720();
                    func_0208df28(0x4c);
                    return;
                case 2:
                    return;
                case 3:
                    break;
            }
            return;
        case 4:
            if (func_020f8700() == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
    }
}
