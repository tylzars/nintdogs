#include "code_020b970c.h"
#include "code_02002e40.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_02067ef8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b300c.h"
#include "code_020b23f4.h"
#include "code_020b7674.h"
#include "code_020b81d8.h"
#include "code_020ba364.h"
#include "code_020bafac.h"
#include "itcm/code_01ff8058.h"
#include "scan_text_random.h"

static inline s32 func_020ba16c_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= data_02124d24) {
        return func_02006a20(a0, a0);
    }
    return 0;
}

void func_020ba16c(struct Unk020ba16c *a0, struct Unk020ba16cB *a1, struct Unk020b31c4 *a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_00 = a1->mUnk_00 + (s32) (((s64) a3 * (a2->mUnk_00.mUnk_00 - a1->mUnk_00) + 0x800) >> 12);
    a0->mUnk_04 = a1->mUnk_04 + (s32) (((s64) a3 * (a2->mUnk_00.mUnk_04 - a1->mUnk_04) + 0x800) >> 12);
    a0->mUnk_08 = a1->mUnk_08 + (s32) (((s64) a3 * (a2->mUnk_00.mUnk_08 - a1->mUnk_08) + 0x800) >> 12);
    a0->mUnk_0c = a1->mUnk_0c + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_0c.mUnk_00 - a1->mUnk_0c) + 0x800) >> 12);
    a0->mUnk_10 = a1->mUnk_10 + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_0c.mUnk_04 - a1->mUnk_10) + 0x800) >> 12);
    a0->mUnk_14 = a1->mUnk_14 + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_0c.mUnk_08 - a1->mUnk_14) + 0x800) >> 12);
    a0->mUnk_18.mUnk_00 = a1->mUnk_18 + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_18.mUnk_00 - a1->mUnk_18) + 0x800) >> 12);
    a0->mUnk_18.mUnk_04 = a1->mUnk_1c + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_18.mUnk_04 - a1->mUnk_1c) + 0x800) >> 12);
    a0->mUnk_18.mUnk_08 = a1->mUnk_20 + (s32) (((s64) a4 * (a2->mUnk_00.mUnk_18.mUnk_08 - a1->mUnk_20) + 0x800) >> 12);
    if (func_020ba16c_inline((Vec3 *) &a0->mUnk_18) == 0) {
        a0->mUnk_18 = a2->mUnk_00.mUnk_18;
    }
    a0->mUnk_24 = func_020b8384(a1->mUnk_24, a2->mUnk_00.mUnk_24, a5, 23);
}

s32 func_020ba164(void *a0, s32 a1) {
    return a1;
}

void func_020ba108(struct Unk0215563c *a0, struct Unk020b2d2c *a1) {
    func_020b780c(a1, (struct Unk020b780c *) a0, a0->mUnk_1c, a0->mUnk_18, a0->mUnk_1a);
    a1->mUnk_0c = a0->mUnk_00;
    a1->mUnk_18 = a0->mUnk_0c;
    a1->mUnk_24 = a0->mUnk_20;
}

void func_020ba0b0(struct Unk020ba0b0X *a0, struct Unk020ba0b0W *a1) {
    func_020b777c(a0, &a0->mUnk_0c, (s32 *) a1->mUnk_1c, (struct Unk020b777cB *) a1->mUnk_18, (u16 *) a1->mUnk_1a);
    a1->mUnk_00 = a0->mUnk_0c;
    a1->mUnk_0c = a0->mUnk_18;
    a1->mUnk_20 = a0->mUnk_24;
}

void func_020ba058(void) {
    struct Unk02155638 *v1;
    struct Unk020ba058Z b0;

    func_020bae1c(data_02155638);
    v1 = data_02155638;
    func_020bb0f0(v1->mUnk_38, v1->mUnk_08, &b0);
    data_0213eee8.mUnk_28 = b0.mUnk_28;
    func_020ba0b0((struct Unk020ba0b0X *) (&data_0213eee8), (struct Unk020ba0b0W *) (&data_0215563c));
}

// non-matching: regs, sched: 25 words differ (first +0x34)
void func_020b9d20(struct Unk02155638 *a0, struct Unk020a561c *a1) {
    struct Unk020b9d20Z *v1;
    struct Unk0215563c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s64 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk021399dc *v14;
    struct Unk020b9d20Z b0;
    struct Unk020b9d20Y b12;
    struct Unk020b9d20X b24;

    v1 = &b0;
    v1->mUnk_00 = a1->mUnk_30.mUnk_18;
    b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    v2 = &data_0215563c;
    VEC_Normalize((Vec3 *) v1, (Vec3 *) v1);
    v3 = data_0213eee4;
    v4 = -b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b12.mUnk_00 = b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    b12.mUnk_04 = 0;
    b12.mUnk_08 = v4;
    b24.mUnk_00 = 0;
    b24.mUnk_04 = 0x1000;
    b24.mUnk_08 = 0;
    if (v3 != 0) {
        if (v3 == 1) {
            v5 = 0x100;
            v6 = 0x400;
        }
    } else {
        v5 = 0x10;
        v6 = 0x66;
    }
    v7 = data_0214d5fc.mUnk_02;
    if ((u16) (v7 & 0x100) != 0) {
        if ((u16) (v7 & 0x40) != 0) {
            func_01ff832c(0x400, (Vec3 *) &b0, (Vec3 *) v2, (Vec3 *) v2);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
            func_01ff832c(-0x400, (Vec3 *) &b0, (Vec3 *) v2, (Vec3 *) v2);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
            func_01ff832c(0x400, (Vec3 *) &b12, (Vec3 *) v2, (Vec3 *) v2);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
            func_01ff832c(-0x400, (Vec3 *) &b12, (Vec3 *) v2, (Vec3 *) v2);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x400) != 0) {
            func_01ff832c(0x400, (Vec3 *) &b24, (Vec3 *) v2, (Vec3 *) v2);
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x800) != 0) {
            func_01ff832c(-0x400, (Vec3 *) &b24, (Vec3 *) v2, (Vec3 *) v2);
        }
    } else {
        if ((u16) (v7 & 0x20) != 0) {
            v2->mUnk_1a = v2->mUnk_1a - v5;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
            v2->mUnk_1a = v2->mUnk_1a + v5;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
            v2->mUnk_18 = v2->mUnk_18 - v5;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
            v2->mUnk_18 = v2->mUnk_18 + v5;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x400) != 0) {
            v2->mUnk_1c = v2->mUnk_1c - v6;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x800) != 0) {
            v2->mUnk_1c = v2->mUnk_1c + v6;
        }
        if (v2->mUnk_1c <= 0x1000) {
            v2->mUnk_1c = 0x1000;
        }
        v8 = v2->mUnk_18;
        if (v8 > 0x3f00 && v8 <= 0x8000) {
            v2->mUnk_18 = 0x3f00;
        } else if (v8 < 0xc100 && v8 > 0x8000) {
            v2->mUnk_18 = 0xc100;
        }
    }
    v9 = v2->mUnk_0c.mUnk_00.mUnk_00.mUnk_04;
    v10 = (s64 *) (&data_02124d24);
    v11 = v2->mUnk_0c.mUnk_00.mUnk_00.mUnk_00;
    v12 = v2->mUnk_0c.mUnk_00.mUnk_00.mUnk_08;
    if (((((s64) v9 * v9 + (s64) v11 * v11) + (s64) v12 * v12)) < (*v10)) {
        v13 = 0;
    } else {
        v14 = &v2->mUnk_0c;
        v13 = func_02006a20(v14, v14);
    }
    if (v13 == 0) {
        v2->mUnk_0c.mUnk_00.mUnk_00.mUnk_00 = 0;
        v2->mUnk_0c.mUnk_00.mUnk_00.mUnk_04 = 0x1000;
        v2->mUnk_0c.mUnk_00.mUnk_00.mUnk_08 = 0;
    }
    func_020ba108(v2, (struct Unk020b2d2c *) (&data_0213eee8));
    func_020ba364((struct Unk020ba364 *) (&data_0213eee8), a1);
}

// non-matching: pool, order: 32 words differ (first +0x308)
void func_020b9954(struct Unk02155638 *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;
    struct Unk02155638 *v3;
    struct Unk02155638 *v4;
    struct Unk020bae4c *v5;
    s32 v6;
    struct Unk02155638 *v7;
    struct Unk020bae4c *v8;
    s32 v9;
    struct Unk02155638 *v10;
    struct Unk02155638 *v11;
    struct Unk020bae4c *v12;
    s32 v13;
    struct Unk02155638 *v14;
    struct Unk02155638 *v15;
    struct Unk02155638 *v16;
    struct Unk020b9954Z b0;
    struct Unk020b9954Y b44;
    struct Unk020b9954X b88;

    v1 = 0;
    v2 = data_0213eee0 + 1;
    switch (v2) {
        case 1:
            if (func_020bb054(data_02155638->mUnk_38, &data_0213eee8, 0x80) != 0) {
                v3 = data_02155638;
                v3->mUnk_08 = v3->mUnk_00->mUnk_00 - 1;
            }
            break;
        case 2:
            v4 = data_02155638;
            v5 = v4->mUnk_38;
            v6 = v4->mUnk_08;
            if (v5->mUnk_00 > 0 && func_020baef0(v5, v6, &data_0213eee8, 0x80) != 0) {
                func_020bace4(data_02155638);
            }
            break;
        case 3:
            v7 = data_02155638;
            v8 = v7->mUnk_38;
            v9 = v7->mUnk_08;
            if (v8->mUnk_00 > 0) {
                func_020bafac(v8, v9, &data_0213eee8, 0x80);
            }
            break;
        case 4:
            v10 = data_02155638;
            if (func_020bae4c(v10->mUnk_38, v10->mUnk_08) != 0) {
                func_020bacbc(data_02155638);
                v1 = 1;
            }
            break;
        case 5:
            v11 = data_02155638;
            v12 = v11->mUnk_38;
            v13 = v11->mUnk_08;
            if (v12->mUnk_00 > 0) {
                func_020bb0b4(v12, v13, &data_0213eee8);
            }
            break;
        case 6:
            if (data_0213eee4 == 1) {
                data_0213eee4 = v1;
            } else {
                data_0213eee4 = 1;
            }
            break;
        case 8:
            if (data_02155634 != 1) {
                data_02155634 = 1;
            } else {
                data_02155634 = v1;
                v14 = data_02155638;
                func_020bb0f0(v14->mUnk_38, v14->mUnk_08, &b0);
                data_0213eee8.mUnk_28 = b0.mUnk_28;
                func_020ba0b0((struct Unk020ba0b0X *) (&data_0213eee8), (struct Unk020ba0b0W *) (&data_0215563c));
            }
            break;
        case 9:
            func_020bae1c(data_02155638);
            v1 = 1;
            break;
        case 0xa:
            func_020badf4(data_02155638);
            v1 = 1;
            break;
        case 0xb:
            if (func_020bace4(data_02155638) != 0) {
                v1 = 1;
            }
            break;
        case 0xc:
            if (func_020bacbc(data_02155638) != 0) {
                v1 = 1;
            }
            break;
        case 0xd:
            if (func_020bad7c(data_02155638) != 0) {
                v1 = 1;
            }
            break;
        case 0xe:
            if (func_020bad18(data_02155638) != 0) {
                v1 = 1;
            }
            break;
        case 0xf:
            if (func_020bade4(data_02155638) == 0) {
                func_020badec(data_02155638, 3);
            } else {
                func_020badec(data_02155638, v1);
            }
            v1 = 1;
            break;
    }
    data_0213eee0 = -1;
    if (v1 != 0) {
        func_020ba460(data_02155638);
        func_020ba42c((struct Unk020ba42cY *) data_02155638, (struct Unk020ba42cX *) (&data_0213eee8));
        func_020ba364((struct Unk020ba364 *) (&data_0213eee8), a1);
        v15 = data_02155638;
        func_020bb0f0(v15->mUnk_38, v15->mUnk_08, &b44);
        data_0213eee8.mUnk_28 = b44.mUnk_28;
        func_020ba0b0((struct Unk020ba0b0X *) (&data_0213eee8), (struct Unk020ba0b0W *) (&data_0215563c));
    }
    if (data_02155634 == 0) {
        func_020b9d20(data_02155638, a1);
        return;
    }
    if (func_020bad7c(data_02155638) == 0) {
        v16 = data_02155638;
        data_02155634 = 0;
        func_020bb0f0(v16->mUnk_38, v16->mUnk_08, &b88);
        data_0213eee8.mUnk_28 = b88.mUnk_28;
        func_020ba0b0((struct Unk020ba0b0X *) (&data_0213eee8), (struct Unk020ba0b0W *) (&data_0215563c));
        return;
    }
    func_020ba460(data_02155638);
    func_020ba42c((struct Unk020ba42cY *) data_02155638, (struct Unk020ba42cX *) (&data_0213eee8));
    func_020ba364((struct Unk020ba364 *) (&data_0213eee8), a1);
}

void func_020b993c(u8 *a0, struct Unk020a561c *a1) {
    func_020b9954(data_02155638, a1);
}

void func_020b9900(u8 *a0, s32 a1) {
    func_020ba418(data_02155638, func_020ba164(&data_0213eee8, (a1 + 1) & 0xff));
}

// non-matching: size, frame: 8 bytes larger (0x1fc vs 0x1f4); 56 words differ (first +0xc)
void func_020b970c(struct Unk020b89fc *a0) {
    s32 v1;
    s32 v2;
    struct Unk020a7d20 b0;
    struct Unk020a7d20 b12;
    struct Unk020a7d20 b24;
    struct Unk020a7d20 b36;
    struct Unk020a7d20 b48;
    struct Unk020a7d20 b60;

    a0->mUnk_2c = 1;
    a0->mUnk_28 = 0;
    a0->mUnk_30 = 2;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = 0;
    a0->mUnk_3c = -1;
    a0->mUnk_3e = -1;
    a0->mUnk_40 = -1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 1;
    a0->mUnk_50 = 0;
    a0->mUnk_54 = a0->mUnk_00.mUnk_0c;
    if (func_020b2874() != 0) {
        a0->mUnk_70 = 1;
    } else {
        a0->mUnk_70 = 0;
    }
    a0->mUnk_76 = -1;
    v1 = func_020a5dcc();
    switch (v1) {
        case 0:
            b0.mUnk_08 = 0x1000;
            b0.mUnk_00 = 0;
            b0.mUnk_04 = 0;
            a0->mUnk_2c = 1;
            func_020a7d20(&b0);
            v2 = rand();
            func_020a7dac((u16) (v2 % 8 * 0x1fff));
            return;
        case 1:
            b12.mUnk_08 = 0x1000;
            b12.mUnk_00 = 0;
            b12.mUnk_04 = 0;
            a0->mUnk_2c = 4;
            func_020a7d20(&b12);
            return;
        case 2:
            b24.mUnk_04 = 0;
            b24.mUnk_00 = 0x1000;
            b24.mUnk_08 = 0x1000;
            a0->mUnk_2c = 5;
            func_020a7d20(&b24);
            return;
        case 3:
            b36.mUnk_08 = 0x1000;
            b36.mUnk_00 = 0;
            b36.mUnk_04 = 0;
            a0->mUnk_2c = 6;
            func_020a7d20(&b36);
            return;
        case 4:
            b48.mUnk_08 = 0x1000;
            b48.mUnk_00 = 0;
            b48.mUnk_04 = 0;
            a0->mUnk_2c = 7;
            func_020a7d20(&b48);
            return;
        case 7:
            b60.mUnk_08 = 0x1000;
            b60.mUnk_00 = 0;
            b60.mUnk_04 = 0;
            a0->mUnk_2c = 8;
            func_020a7d20(&b60);
            return;
        case 5:
        case 6:
        default:
            return;
    }
}
