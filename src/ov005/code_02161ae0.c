#include "ov005/code_02161ae0.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020d6808.h"
#include "ov005/code_0215c670.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_0215ef18.h"
#include "ov005/code_0215f638.h"
#include "ov005/code_02160ecc.h"
#include "code_02074848.h"

const Vec3 data_ov005_02165d40[22] = {{0, -532, 512}, {0, 123, 246},  {0, -492, 369}, {0, -492, 369}, {0, -410, 410},
                                      {0, -410, 512}, {0, -61, 336},  {0, 41, 651},   {0, -696, 614}, {0, 82, 573},
                                      {0, 123, 549},  {0, -737, 274}, {0, -655, 168}, {0, -143, 295}, {0, -492, 164},
                                      {0, 0, 0},      {0, 0, 0},      {0, -492, 528}, {0, -516, 664}, {0, -573, 246},
                                      {0, -123, 369}, {0, -328, 246}};
s32 data_ov005_02165e8c = 0xccd;
s32 data_ov005_02165ea0 = 0x666;
s32 data_ov005_02165ea4 = -3686;
s32 data_ov005_02165ea8 = 0x800;
s32 data_ov005_02165eac = 0x99a;
s32 data_ov005_02165eb0 = -2048;
s32 data_ov005_02165eb4 = 0x800;

void func_ov005_021626fc(s32 a0) {
    s16 v1;
    s32 *v2;

    if (a0 == 0) {
        return;
    }
    for (v1 = 0; v1 < 6; v1++) {
        if (a0 & (1 << v1)) {
            v2 = &data_ov005_02165fa4->mUnk_60[v1];
            *v2 -= 0x52;
            if (*v2 < 0) {
                *v2 = 0;
                data_ov005_02165fa4->mUnk_48[v1] += 2;
            } else {
                data_ov005_02165fa4->mUnk_48[v1] += 2;
            }
            if (data_ov005_02165fa4->mUnk_48[v1] > (&data_ov005_02165fa4->mUnk_48[6])[v1]) {
                data_ov005_02165fa4->mUnk_48[v1] = (&data_ov005_02165fa4->mUnk_48[6])[v1];
            }
        }
    }
    func_ov005_0215ee78(a0);
}

s32 func_ov005_021626c4(void) {
    s32 v1;

    v1 = data_ov005_02165fa4->mUnk_2c << 0xc;
    return func_ov005_0215f6e4(v1 / 0x2710);
}

void func_ov005_0216231c(void) {
    s16 v3;
    s32 v2;
    void *v1;
    s16 v4;
    s16 v8;
    struct Unkov005_02165fa4 *v9;
    s32 v10;
    struct Unkov005_02165fa4 *v11;
    s32 v12;
    struct Unkov005_02165fa4 *v13;
    s16 v14;
    s32 v15;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    s32 v20;
    s32 v23;
    s32 v22;
    s32 v21;
    s32 v26;
    s32 v25;
    s32 v24;
    struct Unkov005_0216231c *v27;
    struct Unkov005_0216231cC *v28;
    struct Unk020a5fcc *v29;
    s32 v30;
    s64 v31;
    s32 v32;
    struct Unkov005_0216231c *v33;
    struct Unkov005_0216231cB *v34;
    Vec3 b0;
    Vec3 b12;

    v1 = func_01ffdb08(data_ov005_02165fa4->mUnk_24);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (v3 = 0; v3 < 6; v3++) {
        func_ov005_0215ef18(v3, data_ov005_02165fa4->mUnk_60[v3],
                            func_02067ca0(data_ov005_02165fa4->mUnk_30[v3] + data_ov005_02165fa4->mUnk_48[v3] << 0xc,
                                          data_ov005_02165eb8[v3] * 0x64 << 0xc));
        if (data_ov005_02165fa4->mUnk_60[v3] != 0) {
            v2 = 1;
        }
    }
    func_ov005_02161394();
    data_ov005_02165fa4->mUnk_2c = 0;
    for (v4 = 0; v4 < 6; v4++) {
        data_ov005_02165fa4->mUnk_2c += data_ov005_02165fa4->mUnk_30[v4];
        data_ov005_02165fa4->mUnk_2c += data_ov005_02165fa4->mUnk_48[v4];
    }
    func_02027f30(v1, 7, data_ov005_02165fa4->mUnk_2c);
    v8 = 0;
    v9 = data_ov005_02165fa4;
    do {
        if (v9->mUnk_30[v8] < v9->mUnk_3c[v8]) {
            break;
        }
        v8++;
    } while (v8 < 6);
    if (v9->mUnk_88 != 0 && (v10 = v9->mUnk_8c) > 0) {
        v9->mUnk_8c = v10 - 1;
    }
    if (data_ov005_02165fa4->mUnk_2c >= 0x2329 && v2 == 0) {
        func_ov005_0215f6a8(1);
        v11 = data_ov005_02165fa4;
        if (v11->mUnk_88 == 0) {
            v11->mUnk_88 = 1;
            data_ov005_02165fa4->mUnk_8c = 0xb4;
            func_0208df98(0xb4);
        }
    } else {
        func_ov005_0215f6a8(0);
    }
    v12 = 0;
    v13 = data_ov005_02165fa4;
    v14 = 0;
    do {
        v15 = v13->mUnk_60[v14];
        v14++;
        v12 += v15;
    } while (v14 < 6);
    if (func_ov005_0215c670(v1) != 0) {
        data_ov005_02165fa4->mUnk_78++;
    } else {
        data_ov005_02165fa4->mUnk_78 = 0;
    }
    v17 = data_ov005_02165fa4->mUnk_78;
    if (v17 > 0x13 && v17 < 0x45 && v12 < 0x1000) {
        func_ov005_0215f638(1);
        func_0208f2a4(1);
    } else {
        func_ov005_0215f638(0);
    }
    v18 = &b0;
    *v18 = data_02159e94->mUnk_1c->mUnk_30;
    v19 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v20 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = v19;
    b12.z = v20;
    v21 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v22 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v23 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v24 = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    v25 = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    v26 = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    func_01ff832c(-0x2000, &b12, v18, &data_ov005_02165fa4->mUnk_84->mUnk_30);
    v27 = data_ov005_02165fa4->mUnk_84;
    v27->mUnk_3c.mUnk_00 = v23;
    v28 = &v27->mUnk_3c;
    v28->mUnk_04 = v22;
    v28->mUnk_08 = v21;
    v28->mUnk_0c = v26;
    v28->mUnk_10 = v25;
    v28->mUnk_14 = v24;
    v28->mUnk_18 = b12.x;
    v28->mUnk_1c = b12.y;
    v28->mUnk_20 = b12.z;
    v29 = (struct Unk020a5fcc *) func_020a5fcc();
    v30 = func_02067ca0((s16) v29->mUnk_30.mUnk_18.mUnk_24,
                        (s16) ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
    v31 = (s64) v30 * 0xd72;
    v32 = (v31 + 0x800) >> 12;
    v33 = data_ov005_02165fa4->mUnk_84;
    v33->mUnk_24.mUnk_00 = v32;
    v34 = &v33->mUnk_24;
    v34->mUnk_04 = v32;
    v34->mUnk_08 = v32;
}

struct Unkov005_02165fa4 *func_ov005_02162308(void) {
    struct Unkov005_02165fa4 *v1;

    v1 = data_ov005_02165fa4;
    return v1 ? (struct Unkov005_02165fa4 *) &v1->mUnk_00 : v1;
}

static inline void func_ov005_02161dec_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov005_02161dec(void *a0, s32 a1, Vec3 *a2) {
    s32 v1;
    MtxFx43 b0;
    Vec3 b48;
    MtxFx43 b60;
    Vec3 b108;
    struct Unk0202755cB b120;
    Vec3 b168;
    struct Unk0202755cB b180;
    Vec3 b228;
    MtxFx43 b240;
    Vec3 b288;
    struct Unk0202755cB b300;
    Vec3 b348;
    Vec3 b360;
    Vec3 b372;
    struct Unk0202755cB b384;
    Vec3 b432;
    Vec3 b444;
    Vec3 b456;

    switch (a1) {
        case 0:
            v1 = func_02028120(a0);
            func_020271a8((s32) a0, &b0, 0xb);
            func_ov005_02161dec_inline(a2, ((s32 *) &b0)[9], ((s32 *) &b0)[10], ((s32 *) &b0)[11]);
            b48.x = ((s32 *) &b0)[0];
            b48.y = ((s32 *) &b0)[1];
            b48.z = ((s32 *) &b0)[2];
            func_01ff832c(((s64) data_ov005_02165eb4 * v1 + 0x800) >> 12, &b48, a2, a2);
            return;
        case 1:
            v1 = func_02028120(a0);
            func_020271a8((s32) a0, &b60, 0xb);
            func_ov005_02161dec_inline(a2, ((s32 *) &b60)[9], ((s32 *) &b60)[10], ((s32 *) &b60)[11]);
            b108.x = ((s32 *) &b60)[0];
            b108.y = ((s32 *) &b60)[1];
            b108.z = ((s32 *) &b60)[2];
            func_01ff832c(((s64) data_ov005_02165eb0 * v1 + 0x800) >> 12, &b108, a2, a2);
            return;
        case 2:
            v1 = func_02028120(a0);
            func_0202755c(a0, &b300);
            b348.x = b300.mUnk_00.mUnk_00;
            b348.y = b300.mUnk_00.mUnk_04;
            b348.z = b300.mUnk_00.mUnk_08;
            b360.x = b300.mUnk_00.mUnk_0c;
            b360.y = b300.mUnk_00.mUnk_10;
            b360.z = b300.mUnk_00.mUnk_14;
            b372.x = b300.mUnk_00.mUnk_18;
            b372.y = b300.mUnk_00.mUnk_1c;
            b372.z = b300.mUnk_00.mUnk_20;
            func_020275cc(a0, a2);
            func_01ff832c(((s64) data_ov005_02165ea8 * v1 + 0x800) >> 12, &b348, a2, a2);
            func_01ff832c(((s64) data_ov005_02165ea4 * v1 + 0x800) >> 12, &b360, a2, a2);
            func_01ff832c(((s64) data_ov005_02165ea0 * v1 + 0x800) >> 12, &b372, a2, a2);
            return;
        case 3:
            v1 = func_02028120(a0);
            func_0202755c(a0, &b384);
            b432.x = b384.mUnk_00.mUnk_00;
            b432.y = b384.mUnk_00.mUnk_04;
            b432.z = b384.mUnk_00.mUnk_08;
            b444.x = b384.mUnk_00.mUnk_0c;
            b444.y = b384.mUnk_00.mUnk_10;
            b444.z = b384.mUnk_00.mUnk_14;
            b456.x = b384.mUnk_00.mUnk_18;
            b456.y = b384.mUnk_00.mUnk_1c;
            b456.z = b384.mUnk_00.mUnk_20;
            func_020275cc(a0, a2);
            func_01ff832c(((s64) -data_ov005_02165ea8 * v1 + 0x800) >> 12, &b432, a2, a2);
            func_01ff832c(((s64) data_ov005_02165ea4 * v1 + 0x800) >> 12, &b444, a2, a2);
            func_01ff832c(((s64) data_ov005_02165ea0 * v1 + 0x800) >> 12, &b456, a2, a2);
            return;
        case 4:
            v1 = func_02028120(a0);
            func_0202755c(a0, &b120);
            b168.x = b120.mUnk_00.mUnk_0c;
            b168.y = b120.mUnk_00.mUnk_10;
            b168.z = b120.mUnk_00.mUnk_14;
            func_020275a4(a0, a2);
            func_01ff832c(((s64) data_ov005_02165eac * v1 + 0x800) >> 12, &b168, a2, a2);
            return;
        case 5:
            v1 = func_02028120(a0);
            func_0202755c(a0, &b180);
            b228.x = b180.mUnk_00.mUnk_0c;
            b228.y = b180.mUnk_00.mUnk_10;
            b228.z = b180.mUnk_00.mUnk_14;
            func_02027590(a0, a2);
            func_01ff832c(((s64) data_ov005_02165eac * v1 + 0x800) >> 12, &b228, a2, a2);
            return;
        case 6:
            v1 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) &b240);
            func_020275e0(a0, &b288);
            ((struct Unk0202755cB *) &b240)->mUnk_00.mUnk_24.x = b288.x;
            ((struct Unk0202755cB *) &b240)->mUnk_00.mUnk_24.y = b288.y;
            ((struct Unk0202755cB *) &b240)->mUnk_00.mUnk_24.z = b288.z;
            b288 = data_ov005_02165d40[func_02028108(a0)];
            b288.x = ((s64) b288.x * v1 + 0x800) >> 12;
            b288.y = ((s64) b288.y * v1 + 0x800) >> 12;
            b288.z = ((s64) b288.z * v1 + 0x800) >> 12;
            func_01ff8058(&b288, &b240, a2);
            return;
        default:
            return;
    }
}

void func_ov005_02161c68(void *a0, Vec3 *a1, s32 *a2) {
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
    Vec3 *v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    Vec3 *v15;
    s32 v16;
    s32 v17;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;

    v1 = func_02028120(a0);
    func_0202755c(a0, &b36);
    v2 = b36.mUnk_00.mUnk_04;
    b84.x = b36.mUnk_00.mUnk_00;
    v3 = b36.mUnk_00.mUnk_08;
    b84.y = v2;
    v4 = b36.mUnk_00.mUnk_0c;
    b84.z = v3;
    v5 = b36.mUnk_00.mUnk_10;
    b96.x = v4;
    v6 = b36.mUnk_00.mUnk_14;
    b96.y = v5;
    v7 = b36.mUnk_00.mUnk_18;
    b96.z = v6;
    v8 = b36.mUnk_00.mUnk_1c;
    b108.x = v7;
    v9 = b36.mUnk_00.mUnk_20;
    b108.y = v8;
    b108.z = v9;
    func_020275cc(a0, &b12);
    v10 = data_ov005_02165ea8;
    v11 = &b12;
    func_01ff832c(((s64) v10 * v1 + 0x800) >> 12, &b84, v11, v11);
    v12 = data_ov005_02165ea4;
    v13 = &b12;
    func_01ff832c(((s64) v12 * v1 + 0x800) >> 12, &b96, v13, v13);
    v14 = data_ov005_02165ea0;
    v15 = &b12;
    func_01ff832c(((s64) v14 * v1 + 0x800) >> 12, &b108, v15, v15);
    func_020275a4(a0, &b0);
    VEC_Subtract(&b0, &b12, &b24);
    func_01ff832c(0x800, &b24, &b12, a1);
    v17 = func_02028120(a0);
    v16 = data_ov005_02165e8c;
    *a2 = ((s64) v16 * v17 + 0x800) >> 12;
}

void func_ov005_02161ae0(void *a0, Vec3 *a1, s32 *a2) {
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
    Vec3 *v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    Vec3 *v15;
    s32 v16;
    s32 v17;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;

    v1 = func_02028120(a0);
    func_0202755c(a0, &b36);
    v2 = b36.mUnk_00.mUnk_04;
    b84.x = b36.mUnk_00.mUnk_00;
    v3 = b36.mUnk_00.mUnk_08;
    b84.y = v2;
    v4 = b36.mUnk_00.mUnk_0c;
    b84.z = v3;
    v5 = b36.mUnk_00.mUnk_10;
    b96.x = v4;
    v6 = b36.mUnk_00.mUnk_14;
    b96.y = v5;
    v7 = b36.mUnk_00.mUnk_18;
    b96.z = v6;
    v8 = b36.mUnk_00.mUnk_1c;
    b108.x = v7;
    v9 = b36.mUnk_00.mUnk_20;
    b108.y = v8;
    b108.z = v9;
    func_020275cc(a0, &b12);
    v10 = -data_ov005_02165ea8;
    v11 = &b12;
    func_01ff832c(((s64) v10 * v1 + 0x800) >> 12, &b84, v11, v11);
    v12 = data_ov005_02165ea4;
    v13 = &b12;
    func_01ff832c(((s64) v12 * v1 + 0x800) >> 12, &b96, v13, v13);
    v14 = data_ov005_02165ea0;
    v15 = &b12;
    func_01ff832c(((s64) v14 * v1 + 0x800) >> 12, &b108, v15, v15);
    func_02027590(a0, &b0);
    VEC_Subtract(&b0, &b12, &b24);
    func_01ff832c(0x800, &b24, &b12, a1);
    v17 = func_02028120(a0);
    v16 = data_ov005_02165e8c;
    *a2 = ((s64) v16 * v17 + 0x800) >> 12;
}

s16 data_ov005_02165eb8[6] = {20, 20, 20, 15, 15, 10};
struct Unkov005_02165fa4 *data_ov005_02165fa4;
