#include "main/code_020e11cc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_020219c8.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02067d44.h"
#include "code_02070c3c.h"
#include "code_02089a4c.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c9720.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d5a70.h"
#include "main/code_020d921c.h"
#include "main/code_020dbb00.h"
#include "main/code_020e0524.h"
#include "main/code_020e1dbc.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"

void func_020e1d68(struct Unk020e1d68 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0x200;
            a0->mUnk_06 = 0;
            return;
        case 0x200:
            func_020e1dbc(a0);
            return;
    }
}

struct Unk020dc008 *func_020e1d20(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_14 = (s32(*)()) func_020e202c;
    v1->mUnk_10 = (s32(*)()) func_020e1d68;
    v1->mUnk_1c = a1;
    return v1;
}

void func_020e1d1c(void) {}

s32 func_020e1c8c(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk02144484B *v2;
    s16 v3;

    v1 = 0;
    if (a2 >= 1 && a2 <= 3) {
        v2 = data_02144484[a0];
        v3 = a2 - 1;
        switch (a1) {
            case 1:
                v1 = v2->mUnk_00[v3];
                break;
            case 2:
                v1 = v2->mUnk_04[v3];
                break;
            case 3:
                v1 = v2->mUnk_08[v3];
                break;
            case 4:
                v1 = v2->mUnk_0c[v3];
                break;
            case 5:
                v1 = v2->mUnk_10[v3];
                break;
        }
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0xa8 vs 0xac); 4 words differ (first +0x8)
s32 func_020e1be0(struct Unk020d9b88 *a0, s32 a1) {
    s32 v5;
    s16 v4;
    s32 v3;
    s16 v2;
    struct Unk020e3a7c *v1;

    v1 = &a0->mUnk_36;
    v2 = 1;
    v3 = 0;
    v4 = 3;
    do {
        v5 = v1->mUnk_04;
        if (a1 < v5) {
            v2 = v1->mUnk_00 + 1;
            break;
        }
        if (a1 == v5) {
            v2 = v1->mUnk_00;
            v3 = 1;
            break;
        }
        v4--;
        v1--;
    } while (v4 >= 1);
    a0->mUnk_04 = v2;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = a1;
    if (v2 <= 1) {
        func_020d9bb0((struct Unk020d9bb0X *) a0, v2, a1, 0, v3);
    } else if (v2 < 4) {
        func_020d9b88(a0, v2, a1, 0);
    }
    return v2;
}

void func_020e198c(void *a0, struct Unk020d9b88 *a1) {
    void *v1;
    struct Unk020cf098 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    struct Unk0214d750B *v8;

    v1 = func_01ffdb08(data_02159e7c->mUnk_0e);
    v2 = (struct Unk020cf098 *) func_0202816c(v1);
    v3 = a1->mUnk_04;
    v4 = data_02159e74->mUnk_00;
    v5 = v4;
    switch (v4) {
        case 1:
            if (v3 >= 1 && v3 <= 3) {
                v5 = 2;
            }
            break;
        case 2:
            v5 = (v3 >= 1 && v3 <= 3) ? 3 : 1;
            break;
        case 3:
            v5 = (v3 >= 1 && v3 <= 3) ? 4 : 2;
            break;
        case 4:
            v5 = (v3 >= 1 && v3 <= 3) ? 5 : 3;
            break;
        case 5:
            if (v3 < 1 || v3 > 3) {
                v5 = 4;
            }
            break;
    }
    if (v5 != v4) {
        func_020d00dc(v2, data_02159e7c->mUnk_06, v5);
    }
    func_020ceeac(func_020e1c8c(data_02159e7c->mUnk_06, data_02159e74->mUnk_00, v3));
    v6 = v3 - 1;
    if (v6 < 0 || v6 >= 3) {
        v6 = 3;
    }
    func_02027bcc(v1, data_021315a4[v6]);
    func_020d0010(v2, data_02159e7c->mUnk_06, data_02159e74->mUnk_00, v3);
    v7 = data_02159e7c->mUnk_06;
    switch (v7) {
        case 0:
            func_020cd76c(v2, v7, data_02159e74->mUnk_00, v3, a1->mUnk_08, 0);
            break;
        case 1:
            func_020cd76c(v2, v7, data_02159e74->mUnk_00, v3, a1->mUnk_0e, a1->mUnk_0c);
            break;
        case 2:
            func_020cd76c(v2, v7, data_02159e74->mUnk_00, v3, a1->mUnk_10, 0);
            break;
    }
    v8 = data_0214d750;
    func_020cfa30(v2, &v8->mUnk_1c, &v8->mUnk_2c);
    func_02028174(v1);
}

// non-matching: size: 4 bytes smaller (0x2b0 vs 0x2b4); 28 words differ (first +0x10)
void func_020e16d8(struct Unk020e16d8Z *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;
    struct Unk0203b934_108 *v7;
    struct Unk0203b934_108 *v8;

    v1 = a0->mUnk_04;
    if (v1 <= 0) {
        if (v1 != 0) {
            return;
        }
        a0->mUnk_06 = a0->mUnk_06 + 1;
        if (func_02003a00() != 0) {
            a0->mUnk_04 = 0x300;
            a0->mUnk_06 = 0;
        }
        return;
    }
    v2 = v1 - 0x300;
    switch (v2) {
        case 0:
            if (func_020f93fc() == 0) {
                return;
            }
            a0->mUnk_04 = 0x301;
            a0->mUnk_06 = 0;
            func_020f9468();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x28, 0x78);
            return;
        case 1:
            a0->mUnk_08 = a0->mUnk_08 - 1;
            if (a0->mUnk_08 > 0) {
                return;
            }
            a0->mUnk_04 = 0x302;
            a0->mUnk_06 = 0;
            v3 = data_02159e94;
            v3->mUnk_20 = v3->mUnk_20 | 1;
            v4 = data_02159e94;
            v4->mUnk_20 = v4->mUnk_20 | 2;
            func_020e0de4();
            v5 = func_020d6384();
            if (v5 >= 0) {
                func_0208e084(v5, 0x7f, 0);
            }
            func_0208f1fc(0, 0x3c, 0x3c);
            return;
        case 2:
            a0->mUnk_02 = a0->mUnk_02 - 1;
            v6 = a0->mUnk_02;
            if (v6 > 0 && v6 <= 0x258) {
                if (v6 % 0x3c == 0) {
                    func_0208f350(6);
                }
            }
            if (a0->mUnk_02 > 0) {
                return;
            }
            a0->mUnk_04 = 0x303;
            a0->mUnk_06 = 0;
            v7 = data_02159e94;
            v7->mUnk_20 = v7->mUnk_20 & ~1;
            v8 = data_02159e94;
            v8->mUnk_20 = v8->mUnk_20 & ~2;
            func_020f9428();
            func_0208df98(0x3c);
            func_0208f1fc(0, 0x6e, 0x78);
            func_0208fd08(0x64);
            return;
        case 3:
            if (data_02159e94->mUnk_5e == 0) {
                a0->mUnk_06 = a0->mUnk_06 + 1;
            }
            if (a0->mUnk_06 < 0x78) {
                return;
            }
            func_020e1be0(a0->mUnk_1c, data_02159e94->mUnk_56);
            func_020e198c(a0, a0->mUnk_1c);
            a0->mUnk_04 = 0x304;
            a0->mUnk_06 = 0;
            return;
        case 4:
            a0->mUnk_04 = 0x305;
            a0->mUnk_06 = 0;
            return;
        case 5:
            if (func_020f8ae8() != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
        default:
            return;
    }
}

// non-matching: size, frame: 16 bytes larger (0xc0 vs 0xb0); 35 words differ (first +0x0)
void func_020e1628(u16 *a0, u32 a1, s32 *a2) {
    s16 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;

    v1 = 0;
    if (a1 != 0) {
        do {
            a0[v1] = v1;
            v1++;
        } while (v1 < a1);
    }
    v2 = 0;
    if (a1 <= 0) {
        return;
    }
    do {
        v3 = *a2 * 0x10dcd + 1;
        *a2 = v3;
        v4 = (s16) a0[v2];
        v5 = v2 + (u16) v3 % (u32) (a1 - v2);
        if (v4 != 0x1f) {
            v6 = (s16) a0[v5];
            if (v6 != 0x1f) {
                a0[v2] = v6;
                a0[v5] = v4;
            }
        }
        v2++;
    } while (v2 < a1);
}

// non-matching: size, frame: 52 bytes smaller (0x25c vs 0x290); 96 words differ (first +0x0)
void func_020e1398(struct Unk020e1398 *a0, s32 a1) {
    s32 v1;
    s16 v2;
    u16 *v3;
    u32 v4;
    u16 *v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    struct Unk020e1398B *v10;
    s16 v11;
    u16 *v12;
    s16 v13;
    u16 b0[34];

    v1 = OS_GetTick();
    v2 = 0;
    v3 = b0;
    do {
        v3[v2] = v2;
        v2++;
    } while (v2 < 0x20);
    v4 = 0;
    v5 = b0;
    do {
        v1 = v1 * 0x10dcd + 1;
        v6 = (s16) v5[v4];
        v7 = v4 + (u16) v1 % (u32) (0x20 - v4);
        if (v6 != 0x1f) {
            v8 = (s16) v5[v7];
            if (v8 != 0x1f) {
                v5[v4] = v8;
                v5[v7] = v6;
            }
        }
        v4++;
    } while (v4 < 0x20);
    v9 = 0;
    switch (a1) {
        case 1:
            v1 = v1 * 0x10dcd + 1;
            v9 = (u16) ((u32) ((u16) v1 * 3) >> 0x10) + 0xa;
            break;
        case 2:
            v1 = v1 * 0x10dcd + 1;
            v9 = (u16) ((u32) ((u16) v1 * 6) >> 0x10) + 0xf;
            break;
        case 3:
            v1 = v1 * 0x10dcd + 1;
            v9 = (u16) ((u32) ((u16) v1 * 6) >> 0x10) + 0x19;
            break;
        case 4:
            v1 = v1 * 0x10dcd + 1;
            v9 = (u16) ((u32) ((u16) v1 * 6) >> 0x10) + 0x23;
            break;
        case 5:
            v1 = v1 * 0x10dcd + 1;
            v9 = (u16) ((u32) ((u16) v1 * 6) >> 0x10) + 0x2d;
            break;
    }
    v10 = &a0->mUnk_18;
    v11 = 0;
    v12 = b0;
    do {
        if (v11 > 0) {
            v10->mUnk_00 = v11;
            v10->mUnk_04 = v9;
            v10->mUnk_02 = (s16) v12[v11];
            if (v10->mUnk_00 == 1) {
                v1 = v1 * 0x10dcd + 1;
                v13 = (u16) ((u32) (v1 << 0x10) >> 0x1f) + 2;
            } else {
                v1 = v1 * 0x10dcd + 1;
                v13 = (u16) ((u32) (v1 << 0x10) >> 0x1f) + 2;
            }
            v9 -= v13;
        }
        v11++;
        v10++;
    } while (v11 < 4);
}

struct Unk020dc008 *func_020e1328(struct Unk0207d42cB **a0, s32 a1, struct Unk020e1398 *a2) {
    struct Unk020dc008 *v1;
    struct Unk020e1398 *v2;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 2;
    v1->mUnk_10 = (s32(*)()) func_020e16d8;
    v1->mUnk_14 = (s32(*)()) func_020e1d1c;
    v1->mUnk_02 = 0xe10;
    v1->mUnk_08 = 0xb4;
    v1->mUnk_1c = a2;
    v2 = v1->mUnk_1c;
    if (v2 != 0) {
        func_020e1398(v2, a1);
    }
    return v1;
}

void func_020e1324(void) {}

// non-matching: size, frame: 4 bytes larger (0x15c vs 0x158); 34 words differ (first +0x8)
void func_020e11cc(void) {
    s32 v1;
    s32 v2;
    struct Unk020a5fcc *v3;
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
    s32 v14;
    s32 v15;
    s32 v16;
    void *v17;
    s32 v18;
    void *v19;
    u8 b0[12];
    u8 b12[12];
    struct Unk020e11ccZ b24;
    struct Unk020e11ccY b36;
    struct Unk020e11ccX b48;

    v1 = data_0214d624.mUnk_00 - 0x7f;
    v2 = -data_0214d624.mUnk_01;
    v3 = (struct Unk020a5fcc *) func_020a5fcc();
    v4 = NNS_G3dGlb.mUnk_58;
    v5 = NNS_G3dGlb.mUnk_64;
    v6 = NNS_G3dGlb.mUnk_50;
    v7 = NNS_G3dGlb.mUnk_5c;
    v8 = NNS_G3dGlb.mUnk_68;
    b24.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    v9 = NNS_G3dGlb.mUnk_54;
    b24.mUnk_04 = v4;
    v10 = NNS_G3dGlb.mUnk_60;
    b24.mUnk_08 = v5;
    v11 = NNS_G3dGlb.mUnk_6c;
    b36.mUnk_00 = v6;
    b36.mUnk_04 = v7;
    b36.mUnk_08 = v8;
    b48.mUnk_00 = v9;
    b48.mUnk_04 = v10;
    b48.mUnk_08 = v11;
    v12 = v3->mUnk_30.mUnk_18.mUnk_2c;
    v13 = func_02067ca0(v3->mUnk_30.mUnk_18.mUnk_24, v3->mUnk_30.mUnk_18.mUnk_26);
    v14 = (s32) (((s64) v12 * v13 + 0x800) >> 12);
    v15 = v3->mUnk_30.mUnk_18.mUnk_28;
    func_02067d44(-0x12000, (struct Unk0206ab00 *) (&b48), &v3->mUnk_30, (struct Unk0206ab00 *) b0);
    v16 = (s32) (((s64) v14 * v15 + 0x800) >> 12) * v1 * 0x14;
    v17 = b0;
    func_02067d44(v16 / 0x80, (struct Unk0206ab00 *) (&b24), v17, v17);
    v18 = v14 * v2 * 0x14;
    v19 = b0;
    func_02067d44(v18 / 0xc0, (struct Unk0206ab00 *) (&b36), v19, v19);
    func_020c9bf0((s32) v3, b0, (struct Unk02089c24 *) b12);
    func_0208fc74(0x31, 0, b12);
}
