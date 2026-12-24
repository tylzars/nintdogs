#include "ov005/code_0215f638.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "code_020c27d0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_02160250.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_02161ae0.h"

s32 data_ov005_02165e80 = 0x1800;

void func_ov005_02160104(struct Unkov005_02160104 *a0) {
    void *v1;
    struct Unkov005_02165fa0B *v2;
    s32 v3;
    s32 v4;
    u8 b0[4];
    Vec3 b4;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    v2 = data_ov005_02165fa0;
    func_ov005_02161768(v1, 7, &b4, (s32 *) b0);
    a0->mUnk_20 = b4.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = b4.y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = b4.z + (*a0->mUnk_18)->mUnk_0c;
    v3 = v2->mUnk_60;
    if (v3 == 0) {
        a0->mUnk_1c = a0->mUnk_1c | 2;
    } else {
        a0->mUnk_1c = a0->mUnk_1c & ~2;
        a0->mUnk_5c = ((s32) (((s64) v3 * -0x5a000 + 0x800) >> 12) >> 0xc) + 0x64;
    }
    a0->mUnk_54 = (s16) func_02028120(v1);
    v4 = func_02028120(v1);
    a0->mUnk_44 = (s16) (s32) (((s64) v4 * 0x30a + 0x800) >> 12);
}

void func_ov005_0215ffbc(struct Unk020138fcB *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    struct Unkov005_0215ffbcY b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_020275e0(v1, &b0);
    func_0202755c(v1, &b36);
    v2 = b36.mUnk_00.mUnk_1c;
    b84.mUnk_00.x = b36.mUnk_00.mUnk_18;
    v3 = b36.mUnk_00.mUnk_20;
    b84.mUnk_00.y = v2;
    b84.mUnk_00.z = v3;
    v4 = func_02028120(v1);
    func_01ff832c(((s64) v4 * 0xe66 + 0x800) >> 12, &b84.mUnk_00, &b0, &b12);
    v5 = func_02028120(v1);
    func_01ff832c(((s64) v5 * -0xe66 + 0x800) >> 12, &b84.mUnk_00, &b0, &b24);
    func_02081b5c(a0, &b12, &b24);
    v6 = func_02028120(v1);
    a0->mUnk_44 = ((s64) v6 * 0xe66 + 0x800) >> 12;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_ov005_0215fe98(struct Unk020138fcB *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    struct Unkov005_0215fe98Y b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, &b0);
    func_0202755c(v1, &b36);
    v2 = b36.mUnk_00.mUnk_1c;
    b84.mUnk_00.x = b36.mUnk_00.mUnk_18;
    v3 = b36.mUnk_00.mUnk_20;
    b84.mUnk_00.y = v2;
    b84.mUnk_00.z = v3;
    v4 = func_02028120(v1);
    func_01ff832c(((s64) v4 * 0xc00 + 0x800) >> 12, &b84.mUnk_00, &b0, &b12);
    v5 = func_02028120(v1);
    func_01ff832c(((s64) v5 * -0xc00 + 0x800) >> 12, &b84.mUnk_00, &b0, &b24);
    func_02081b5c(a0, &b12, &b24);
    a0->mUnk_44 = (s16) func_02028120(v1);
    a0->mUnk_54 = (s16) func_02028120(v1);
}

static inline struct Unk02081174 *func_ov005_0215f950_inline(s32 a0, Vec3 *a1) {
    struct Unk02111fc4 *v1;

    v1 = data_0215a070;
    return func_0208129c(v1 ? v1->mUnk_00 : 0, a0, a1);
}

void func_ov005_0215f950(s32 a0) {
    void *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;
    Vec3 *v4;

    v4 = (Vec3 *) &b0.x;
    v4->x = 0;
    v4->y = 0;
    v4->z = 0;
    v1 = func_01ffdb08(a0);
    data_ov005_02165fa0->mUnk_00 = a0;
    data_ov005_02165fa0->mUnk_04 = func_020c2b08(v1);
    v2 = data_ov005_02165e80;
    v3 = func_02028120(v1);
    data_ov005_02165fa0->mUnk_08 = ((s64) v3 * v2 + 0x800) >> 12;
    data_ov005_02165fa0->mUnk_0c = func_ov005_0215f950_inline(0x2a, &b0);
    data_ov005_02165fa0->mUnk_0c->mUnk_6c = (s32(*)()) func_ov005_02161220;
    data_ov005_02165fa0->mUnk_10 = func_ov005_0215f950_inline(0x2b, &b0);
    data_ov005_02165fa0->mUnk_10->mUnk_6c = (s32(*)()) func_ov005_0216107c;
    data_ov005_02165fa0->mUnk_14 = func_ov005_0215f950_inline(0x2b, &b0);
    data_ov005_02165fa0->mUnk_14->mUnk_6c = (s32(*)()) func_ov005_02160ecc;
    data_ov005_02165fa0->mUnk_18 = func_ov005_0215f950_inline(0x15, &b0);
    data_ov005_02165fa0->mUnk_18->mUnk_6c = (s32(*)()) func_ov005_02160e24;
    data_ov005_02165fa0->mUnk_1c = func_ov005_0215f950_inline(0x2c, &b0);
    data_ov005_02165fa0->mUnk_1c->mUnk_6c = (s32(*)()) func_ov005_02160d18;
    data_ov005_02165fa0->mUnk_20 = func_ov005_0215f950_inline(0x2d, &b0);
    data_ov005_02165fa0->mUnk_20->mUnk_6c = (s32(*)()) func_ov005_02160be8;
    data_ov005_02165fa0->mUnk_24 = func_ov005_0215f950_inline(0x16, &b0);
    data_ov005_02165fa0->mUnk_24->mUnk_6c = (s32(*)()) func_ov005_02160b00;
    data_ov005_02165fa0->mUnk_28 = func_ov005_0215f950_inline(0x17, &b0);
    data_ov005_02165fa0->mUnk_28->mUnk_6c = (s32(*)()) func_ov005_021609d0;
    data_ov005_02165fa0->mUnk_2c = func_ov005_0215f950_inline(0x18, &b0);
    data_ov005_02165fa0->mUnk_2c->mUnk_6c = (s32(*)()) func_ov005_021608a4;
    data_ov005_02165fa0->mUnk_30 = func_ov005_0215f950_inline(0x19, &b0);
    data_ov005_02165fa0->mUnk_30->mUnk_6c = (s32(*)()) func_ov005_0216076c;
    data_ov005_02165fa0->mUnk_34 = func_ov005_0215f950_inline(0x1a, &b0);
    data_ov005_02165fa0->mUnk_34->mUnk_6c = (s32(*)()) func_ov005_02160640;
    data_ov005_02165fa0->mUnk_38 = func_ov005_0215f950_inline(0x24, &b0);
    data_ov005_02165fa0->mUnk_38->mUnk_6c = (s32(*)()) func_ov005_021604fc;
    data_ov005_02165fa0->mUnk_3c = func_ov005_0215f950_inline(0x25, &b0);
    data_ov005_02165fa0->mUnk_3c->mUnk_6c = (s32(*)()) func_ov005_021603b8;
    data_ov005_02165fa0->mUnk_40 = func_ov005_0215f950_inline(0x26, &b0);
    data_ov005_02165fa0->mUnk_40->mUnk_6c = (s32(*)()) func_ov005_02160250;
    data_ov005_02165fa0->mUnk_44 = func_ov005_0215f950_inline(0x27, &b0);
    data_ov005_02165fa0->mUnk_44->mUnk_6c = (s32(*)()) func_ov005_02160104;
    data_ov005_02165fa0->mUnk_48 = func_ov005_0215f950_inline(0x37, &b0);
    data_ov005_02165fa0->mUnk_48->mUnk_6c = (s32(*)()) func_ov005_0215ffbc;
    data_ov005_02165fa0->mUnk_48->mUnk_14.mUnk_08 |= 2;
    data_ov005_02165fa0->mUnk_4c = func_ov005_0215f950_inline(0x38, &b0);
    data_ov005_02165fa0->mUnk_4c->mUnk_6c = (s32(*)()) func_ov005_0215fe98;
    data_ov005_02165fa0->mUnk_4c->mUnk_14.mUnk_08 |= 2;
    data_ov005_02165fa0->mUnk_50 = func_ov005_0215f950_inline(0x39, &b0);
    data_ov005_02165fa0->mUnk_50->mUnk_6c = (s32(*)()) func_ov005_0215fe98;
    data_ov005_02165fa0->mUnk_50->mUnk_14.mUnk_08 |= 2;
}

void func_ov005_0215f7cc(void) {
    s16 v1;
    s32 v2;
    struct Unk02081174 *v3;
    struct Unk02111fc4 *v4;
    struct Unk0215a070 *v5;
    s16 v6;
    s32 v7;
    struct Unk02081174 *v8;
    struct Unk02111fc4 *v9;
    struct Unk0215a070 *v10;
    struct Unk02081174 *v11;
    struct Unk02111fc4 *v12;
    struct Unk0215a070 *v13;
    struct Unk02081174 *v14;
    struct Unk02111fc4 *v15;
    struct Unk0215a070 *v16;
    struct Unk02081174 *v17;
    struct Unk02111fc4 *v18;
    struct Unk0215a070 *v19;

    v1 = 0;
    v2 = 0;
    do {
        v3 = (&data_ov005_02165fa0->mUnk_0c)[v1];
        if (v3 != 0) {
            v4 = data_0215a070;
            v5 = v4 != 0 ? v4->mUnk_00 : 0;
            func_02081174(v5, v3);
            (&data_ov005_02165fa0->mUnk_0c)[v1] = (struct Unk02081174 *) v2;
        }
        v1++;
    } while (v1 < 0xb);
    v6 = 0;
    v7 = 0;
    do {
        v8 = (&data_ov005_02165fa0->mUnk_38)[v6];
        if (v8 != 0) {
            v9 = data_0215a070;
            v10 = v9 != 0 ? v9->mUnk_00 : 0;
            func_02081174(v10, v8);
            (&data_ov005_02165fa0->mUnk_38)[v6] = (struct Unk02081174 *) v7;
        }
        v6++;
    } while (v6 < 4);
    v11 = data_ov005_02165fa0->mUnk_48;
    if (v11 != 0) {
        v12 = data_0215a070;
        v13 = v12 != 0 ? v12->mUnk_00 : 0;
        func_02081174(v13, v11);
        data_ov005_02165fa0->mUnk_48 = 0;
    }
    v14 = data_ov005_02165fa0->mUnk_4c;
    if (v14 != 0) {
        v15 = data_0215a070;
        v16 = v15 != 0 ? v15->mUnk_00 : 0;
        func_02081174(v16, v14);
        data_ov005_02165fa0->mUnk_4c = 0;
    }
    v17 = data_ov005_02165fa0->mUnk_50;
    if (v17 == 0) {
        return;
    }
    v18 = data_0215a070;
    v19 = v18 != 0 ? v18->mUnk_00 : 0;
    func_02081174(v19, v17);
    data_ov005_02165fa0->mUnk_50 = 0;
}

s32 func_ov005_0215f6e4(s32 a0) {
    s32 v1;

    if (a0 < 0xcd) {
        return 0x3e32;
    }
    if (a0 < 0x99a) {
        v1 = func_02067ca0(a0 - 0xcd, 0x8cd);
        return (u16) (((s32) (((s64) v1 * 0xd000 + 0x800) >> 12) >> 0xc) + 0x12 & 0xff |
                      (((s32) (((s64) v1 * 0xe000 + 0x800) >> 12) >> 0xc) + 0x11 & 0xff) << 5 |
                      (((s32) ((((s64) v1 << 0x10) + 0x800) >> 12) >> 0xc) + 0xf & 0xff) << 0xa);
    }
    return 0x7fff;
}

void func_ov005_0215f6a8(s32 a0) {
    struct Unk02081174 *v1;

    v1 = data_ov005_02165fa0->mUnk_48;
    if (!v1) {
        return;
    }
    v1->mUnk_14.mUnk_08_1 = a0 == 0;
}

void func_ov005_0215f638(s32 a0) {
    struct Unk02081174 *v1;

    v1 = data_ov005_02165fa0->mUnk_4c;
    if (v1) {
        v1->mUnk_14.mUnk_08_1 = a0 == 0;
    }
    v1 = data_ov005_02165fa0->mUnk_50;
    if (!v1) {
        return;
    }
    v1->mUnk_14.mUnk_08_1 = a0 == 0;
}
