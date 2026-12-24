#include "ov005/code_02160ecc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "code_0208f0e4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_02161ae0.h"
#include "scan_text_random.h"

// non-matching: frame, regs, order: 96 words differ (first +0x4)
void func_ov005_02161768(void *a0, s32 a1, struct Unk020275e0B *a2, s32 *a3) {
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unkov005_02161768Z b0;
    struct Unkov005_02161768Y b48;
    struct Unk020285d8B b60;
    struct Unkov005_02161768W b72;
    u8 b84[12];
    struct Unkov005_02161768V b96;
    struct Unkov005_02161768U b144;
    struct Unk020285d8B b192;
    struct Unkov005_02161768S b204;
    u8 b216[12];
    struct Unkov005_02161768_108 b228;
    struct Unkov005_02161768_109 b276;
    struct Unkov005_02161768_110 b324;

    switch (a1) {
        case 0:
            func_02027608(a0, (struct Unk02027608X *) a2);
            v1 = data_ov005_02165e9c;
            v2 = func_02028120(a0);
            *a3 = (s32) (((s64) v1 * v2 + 0x800) >> 12);
            return;
        case 1:
            func_020275e0(a0, a2);
            v3 = data_ov005_02165e98;
            v4 = func_02028120(a0);
            *a3 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
            return;
        case 2:
            v5 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) (&b0));
            v6 = b0.mUnk_1c;
            b48.mUnk_00 = b0.mUnk_18;
            v7 = b0.mUnk_20;
            b48.mUnk_04 = v6;
            b48.mUnk_08 = v7;
            func_020275cc(a0, (struct Unk020275ccX *) a2);
            v8 = data_ov005_02165e84;
            func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v8 * v5 + 0x800) >> 12)),
                          (struct Unk0206ab00 *) (&b48), (struct Unk020285d8B *) a2, (struct Unk020285d8B *) a2);
            v9 = data_ov005_02165e94;
            v10 = func_02028120(a0);
            *a3 = (s32) (((s64) v9 * v10 + 0x800) >> 12);
            return;
        case 3:
            func_020271a8((s32) a0, &b96, 3);
            v11 = b96.mUnk_28;
            v12 = b96.mUnk_2c;
            b60.mUnk_00 = b96.mUnk_24;
            b60.mUnk_04 = v11;
            b60.mUnk_08 = v12;
            func_020271a8((s32) a0, &b144, 4);
            v13 = b144.mUnk_28;
            v14 = b144.mUnk_2c;
            b72.mUnk_00 = b144.mUnk_24;
            b72.mUnk_04 = v13;
            b72.mUnk_08 = v14;
            VEC_Subtract((Vec3 *) (&b72), (Vec3 *) (&b60), (Vec3 *) b84);
            func_01ff832c((struct Unkov003_0218927cY *) 0x800, (struct Unk0206ab00 *) b84, &b60,
                          (struct Unk020285d8B *) a2);
            v15 = data_ov005_02165e90;
            v16 = func_02028120(a0);
            *a3 = (s32) (((s64) v15 * v16 + 0x800) >> 12);
            return;
        case 4:
            func_020271a8((s32) a0, &b228, 7);
            v17 = b228.mUnk_28;
            v18 = b228.mUnk_2c;
            b192.mUnk_00 = b228.mUnk_24;
            b192.mUnk_04 = v17;
            b192.mUnk_08 = v18;
            func_020271a8((s32) a0, &b276, 8);
            v19 = b276.mUnk_28;
            v20 = b276.mUnk_2c;
            b204.mUnk_00 = b276.mUnk_24;
            b204.mUnk_04 = v19;
            b204.mUnk_08 = v20;
            VEC_Subtract((Vec3 *) (&b204), (Vec3 *) (&b192), (Vec3 *) b216);
            func_01ff832c((struct Unkov003_0218927cY *) 0x800, (struct Unk0206ab00 *) b216, &b192,
                          (struct Unk020285d8B *) a2);
            v21 = data_ov005_02165e90;
            v22 = func_02028120(a0);
            *a3 = (s32) (((s64) v21 * v22 + 0x800) >> 12);
            return;
        case 5:
            func_ov005_02161c68(a0, a2, a3);
            return;
        case 6:
            func_ov005_02161ae0(a0, a2, a3);
            return;
        case 7:
            if (func_02027418(a0) == 2) {
                func_020271a8((s32) a0, &b324, 0x1c);
            } else {
                func_020271a8((s32) a0, &b324, 0x1b);
            }
            v23 = b324.mUnk_2c;
            v24 = b324.mUnk_28;
            a2->mUnk_00.mUnk_00 = b324.mUnk_24;
            a2->mUnk_00.mUnk_04 = v24;
            a2->mUnk_00.mUnk_08 = v23;
            v25 = data_ov005_02165e88;
            v26 = func_02028120(a0);
            *a3 = (s32) (((s64) v25 * v26 + 0x800) >> 12);
            return;
        default:
            return;
    }
}

// non-matching: size: 8 bytes larger (0xa0 vs 0x98); 25 words differ (first +0x0)
void func_ov005_021616d0(s32 *a0) {
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    *(s32 *) ((u8 *) &data_ov005_02165fa0) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x84);
    v2 = 0;
    do {
        v3 = *(s32 *) ((u8 *) &data_ov005_02165fa0) + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v3 + 0xc) = v2;
    } while (v1 < 0xb);
    do {
        v4 = *(s32 *) ((u8 *) &data_ov005_02165fa0) + (v2 << 2);
        v2++;
        *(s32 *) ((u8 *) v4 + 0x38) = 0;
    } while (v2 < 4);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x48) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x4c) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x50) = 0;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa0) + 0x70) = 0;
}

void func_ov005_0216165c(struct Unkov005_0216165c *a0) {
    struct Unkov005_02165fa0B *v1;
    struct Unkov005_02161530C *v2;

    v1 = data_ov005_02165fa0;
    v2 = &v1->mUnk_74;
    a0->mUnk_20 = v1->mUnk_74.mUnk_00 + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->mUnk_04 + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->mUnk_08 + (*a0->mUnk_18)->mUnk_0c;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
    a0->mUnk_5a = data_ov005_02165fa0->mUnk_80;
}

// non-matching: size: 4 bytes smaller (0x128 vs 0x12c); 33 words differ (first +0x8)
void func_ov005_02161530(struct Unkov005_02161530 *a0, s32 a1) {
    s32 v1;
    struct Unkov005_02161530B *v2;
    struct Unkov005_02161530B *v3;
    struct Unkov005_02165fa0B *v4;
    struct Unkov005_02161530B *v5;
    struct Unkov005_02161530C *v6;
    struct Unkov005_02165fa0B *v7;
    struct Unk0215a070 *v8;
    struct Unk0215a070 *v9;

    v1 = 1;
    if (!a0) {
        return;
    }
    if (rand() < 0x5998) {
        return;
    }
    v2 = a0->mUnk_08;
    if (!v2) {
        return;
    }
    for (v3 = v2->mUnk_00; v3; v3 = v3->mUnk_00) {
        v2 = v3;
    }
    while (v1 > 0) {
        if (!v2) {
            return;
        }
        v4 = data_ov005_02165fa0;
        v5 = v2->mUnk_04;
        v4->mUnk_74.mUnk_00 = v2->mUnk_14 + v2->mUnk_08;
        v6 = &v4->mUnk_74;
        v6->mUnk_04 = v2->mUnk_18 + v2->mUnk_0c;
        v6->mUnk_08 = v2->mUnk_1c + v2->mUnk_10;
        v7 = data_ov005_02165fa0;
        v7->mUnk_80 = v7->mUnk_64[a1];
        v8 = data_0215a070;
        v9 = v8 ? v8->mUnk_00.mUnk_00 : 0;
        func_02081208(v9, 0x34, (s32(*)()) func_ov005_0216165c);
        v1--;
        v2->mUnk_2e = v2->mUnk_2c;
        v2 = v5;
    }
}

// non-matching: regs, order: 16 words differ (first +0x11c)
void func_ov005_02161394(void) {
    s16 v1;
    struct Unkov005_02161394Y *v2;
    s32 v3;
    s16 v4;
    struct Unkov005_02161394Z *v5;
    s32 *v6;
    s32 v7;

    func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    for (v1 = 0; v1 < 6; v1++) {
        v2 = (struct Unkov005_02161394Y *) data_ov005_02165fa0;
        if ((v2->mUnk_70 & (1 << v1)) != 0) {
            switch (v1) {
                case 0:
                    func_ov005_02161530(v2->mUnk_0c, v1);
                    func_ov005_02161530((struct Unkov005_02161530 *) data_ov005_02165fa0->mUnk_18, v1);
                    func_ov005_02161530((struct Unkov005_02161530 *) data_ov005_02165fa0->mUnk_24, v1);
                    break;
                case 1:
                    func_ov005_02161530(v2->mUnk_10, v1);
                    break;
                case 2:
                    func_ov005_02161530(v2->mUnk_14, v1);
                    break;
                case 3:
                    func_ov005_02161530(v2->mUnk_28, v1);
                    func_ov005_02161530((struct Unkov005_02161530 *) data_ov005_02165fa0->mUnk_2c, v1);
                    break;
                case 4:
                    func_ov005_02161530(v2->mUnk_30, v1);
                    func_ov005_02161530((struct Unkov005_02161530 *) data_ov005_02165fa0->mUnk_34, v1);
                    break;
                case 5:
                    func_ov005_02161530(v2->mUnk_1c, v1);
                    func_ov005_02161530((struct Unkov005_02161530 *) data_ov005_02165fa0->mUnk_20, v1);
                    break;
            }
        }
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct Unkov005_02161394Z *) (&data_ov005_02165fa0->mUnk_54);
        v6 = &v5->mUnk_00[v4];
        v7 = v5->mUnk_00[v4] - 0xe;
        if (v7 < 0) {
            v7 = 0;
        }
        *v6 = v7;
        v4++;
        if (*v6 > 0) {
            v3 = 1;
        }
    } while (v4 < 4);
    if (v3 != 0) {
        func_0208f2a4(0);
    }
    data_ov005_02165fa0->mUnk_70 = 0;
}

void func_ov005_02161220(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[12];
    struct Unk020285d8B b12;
    struct Unkov005_02161220Y b24;
    struct Unkov005_02161220X b36;
    struct Unkov005_02161220W b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, b0);
    func_0202755c(v1, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_1c;
    b84.mUnk_00 = b36.mUnk_18;
    v3 = b36.mUnk_20;
    b84.mUnk_04 = v2;
    b84.mUnk_08 = v3;
    v4 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) ((((s64) v4 << 0xb) + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, &b12);
    func_02027608(v1, (struct Unk02027608X *) (&b24));
    v5 = func_02028120(v1);
    b12.mUnk_08 = b12.mUnk_08 + (s32) ((((s64) v5 << 0xb) + 0x800) >> 12);
    v6 = func_02028120(v1);
    b24.mUnk_08 = b24.mUnk_08 + (s32) ((((s64) v6 << 0xb) + 0x800) >> 12);
    func_02081b5c(a0, (struct Unk02067cbc *) (&b12), (struct Unk02067cbcB *) (&b24));
    v7 = func_02028120(v1);
    v8 = data_ov005_02165ce8[func_02028108(v1)];
    a0->mUnk_44 = (s32) (((s64) v8 * v7 + 0x800) >> 12);
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

// non-matching: regs, order: 7 words differ (first +0x98)
void func_ov005_0216107c(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 b0[12];
    struct Unk020285d8B b12;
    struct Unk020285d8B b24;
    struct Unkov005_0216107cX b36;
    struct Unkov005_0216107cW b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, b0);
    func_0202755c(v1, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_1c;
    b84.mUnk_00 = b36.mUnk_18;
    v3 = b36.mUnk_20;
    b84.mUnk_04 = v2;
    b84.mUnk_08 = v3;
    v4 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) ((((s64) v4 << 0xb) + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, &b12);
    v5 = func_02028120(v1);
    v6 = (1 - (s64) v5);
    func_01ff832c((struct Unkov003_0218927cY *) ((u32) ((s32) v6 << 0xb) >> 0xc | (s32) (v6 >> 21) << 0x14),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, &b24);
    v7 = func_02028120(v1);
    b12.mUnk_08 = b12.mUnk_08 + (s32) ((((s64) v7 << 0xb) + 0x800) >> 12);
    v8 = func_02028120(v1);
    b24.mUnk_08 = b24.mUnk_08 + (s32) ((((s64) v8 << 0xb) + 0x800) >> 12);
    func_02081b5c(a0, (struct Unk02067cbc *) (&b12), (struct Unk02067cbcB *) (&b24));
    v9 = func_02028120(v1);
    v10 = data_ov005_02165ce8[func_02028108(v1)];
    a0->mUnk_44 = (s32) (((s64) v10 * v9 + 0x800) >> 12);
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

// non-matching: regs, order: 7 words differ (first +0x5c)
void func_ov005_02160ecc(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 b0[12];
    struct Unk020285d8B b12;
    struct Unk020285d8B b24;
    struct Unkov005_02160eccX b36;
    struct Unkov005_02160eccW b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, b0);
    func_0202755c(v1, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_1c;
    b84.mUnk_00 = b36.mUnk_18;
    v3 = b36.mUnk_20;
    b84.mUnk_04 = v2;
    b84.mUnk_08 = v3;
    v4 = func_02028120(v1);
    v5 = (1 - (s64) v4);
    func_01ff832c((struct Unkov003_0218927cY *) ((u32) ((s32) v5 << 0xb) >> 0xc | (s32) (v5 >> 21) << 0x14),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, &b12);
    v6 = func_02028120(v1);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v6 * -0x1800 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b84), (struct Unk020285d8B *) b0, &b24);
    v7 = func_02028120(v1);
    b12.mUnk_08 = b12.mUnk_08 + (s32) ((((s64) v7 << 0xb) + 0x800) >> 12);
    v8 = func_02028120(v1);
    b24.mUnk_08 = b24.mUnk_08 + (s32) ((((s64) v8 << 0xb) + 0x800) >> 12);
    func_02081b5c(a0, (struct Unk02067cbc *) (&b12), (struct Unk02067cbcB *) (&b24));
    v9 = func_02028120(v1);
    v10 = data_ov005_02165ce8[func_02028108(v1)];
    a0->mUnk_44 = (s32) (((s64) v10 * v9 + 0x800) >> 12);
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}
