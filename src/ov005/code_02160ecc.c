#include "ov005/code_02160ecc.h"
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
#include "code_0208e408.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020d6808.h"
#include "ov005/code_0215c670.h"
#include "ov005/code_0215ee78.h"
#include "ov005/code_0215ef18.h"
#include "ov005/code_0215f638.h"
#include "code_02074848.h"
#include "code_02002e40.h"
#include "code_020115cc.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "scan_text_random.h"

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
    struct Unk021555f4 *v29;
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
    v29 = func_020a5fcc();
    v30 = func_02067ca0(v29->mUnk_6c, func_020a5fcc()->mUnk_6e);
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
            func_020271a8(a0, &b0, 0xb);
            func_ov005_02161dec_inline(a2, ((s32 *) &b0)[9], ((s32 *) &b0)[10], ((s32 *) &b0)[11]);
            b48.x = ((s32 *) &b0)[0];
            b48.y = ((s32 *) &b0)[1];
            b48.z = ((s32 *) &b0)[2];
            func_01ff832c(((s64) data_ov005_02165eb4 * v1 + 0x800) >> 12, &b48, a2, a2);
            return;
        case 1:
            v1 = func_02028120(a0);
            func_020271a8(a0, &b60, 0xb);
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

const s32 data_ov005_02165ce8[22] = {0xc00, 0xa14, 0xb33, 0xc52, 0xbd7, 0xca4, 0xc7b, 0xa3d, 0xc29, 0xa14, 0xa3d,
                                     0xdec, 0xe14, 0xcf6, 0xccd, 0,     0,     0xca4, 0xbae, 0xc52, 0xb85, 0xca4};
s32 data_ov005_02165e98 = 0xc7b;
s32 data_ov005_02165e94 = 0x8cd;
s32 data_ov005_02165e90 = 0xccd;
s32 data_ov005_02165e9c = 0xa8f;
s32 data_ov005_02165e88 = 0xb33;
s32 data_ov005_02165e84 = 0xc7b;

void func_ov005_02161768(void *a0, s32 a1, Vec3 *a2, s32 *a3) {
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v23;
    s32 v24;
    struct Unk0202755cB b0;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    MtxFx43 b96;
    MtxFx43 b144;
    Vec3 b192;
    Vec3 b204;
    Vec3 b216;
    MtxFx43 b228;
    MtxFx43 b276;
    MtxFx43 b324;

    switch (a1) {
        case 0:
            func_02027608(a0, a2);
            *a3 = (s32) (((s64) data_ov005_02165e9c * func_02028120(a0) + 0x800) >> 12);
            return;
        case 1:
            func_020275e0(a0, a2);
            *a3 = (s32) (((s64) data_ov005_02165e98 * func_02028120(a0) + 0x800) >> 12);
            return;
        case 2:
            v5 = func_02028120(a0);
            func_0202755c(a0, &b0);
            v6 = b0.mUnk_00.mUnk_1c;
            b48.x = b0.mUnk_00.mUnk_18;
            v7 = b0.mUnk_00.mUnk_20;
            b48.y = v6;
            b48.z = v7;
            func_020275cc(a0, a2);
            v8 = data_ov005_02165e84;
            func_01ff832c(((s64) v8 * v5 + 0x800) >> 12, &b48, a2, a2);
            *a3 = (s32) (((s64) data_ov005_02165e94 * func_02028120(a0) + 0x800) >> 12);
            return;
        case 3:
            func_020271a8(a0, &b96, 3);
            v11 = b96.mRows[3].y;
            v12 = b96.mRows[3].z;
            b60.x = b96.mRows[3].x;
            b60.y = v11;
            b60.z = v12;
            func_020271a8(a0, &b144, 4);
            v13 = b144.mRows[3].y;
            v14 = b144.mRows[3].z;
            b72.x = b144.mRows[3].x;
            b72.y = v13;
            b72.z = v14;
            VEC_Subtract(&b72, &b60, &b84);
            func_01ff832c(0x800, &b84, &b60, a2);
            *a3 = (s32) (((s64) data_ov005_02165e90 * func_02028120(a0) + 0x800) >> 12);
            return;
        case 4:
            func_020271a8(a0, &b228, 7);
            v17 = b228.mRows[3].y;
            v18 = b228.mRows[3].z;
            b192.x = b228.mRows[3].x;
            b192.y = v17;
            b192.z = v18;
            func_020271a8(a0, &b276, 8);
            v19 = b276.mRows[3].y;
            v20 = b276.mRows[3].z;
            b204.x = b276.mRows[3].x;
            b204.y = v19;
            b204.z = v20;
            VEC_Subtract(&b204, &b192, &b216);
            func_01ff832c(0x800, &b216, &b192, a2);
            *a3 = (s32) (((s64) data_ov005_02165e90 * func_02028120(a0) + 0x800) >> 12);
            return;
        case 5:
            func_ov005_02161c68(a0, a2, a3);
            return;
        case 6:
            func_ov005_02161ae0(a0, a2, a3);
            return;
        case 7:
            if (func_02027418(a0) == 2) {
                func_020271a8(a0, &b324, 0x1c);
            } else {
                func_020271a8(a0, &b324, 0x1b);
            }
            v23 = b324.mRows[3].z;
            v24 = b324.mRows[3].y;
            a2->x = b324.mRows[3].x;
            a2->y = v24;
            a2->z = v23;
            *a3 = (s32) (((s64) data_ov005_02165e88 * func_02028120(a0) + 0x800) >> 12);
            return;
        default:
            return;
    }
}

void func_ov005_021616d0(s32 *a0) {
    s16 v1;
    s16 v2;

    data_ov005_02165fa0 = func_020038a8(a0, 0x84);
    for (v1 = 0; v1 < 0xb; v1++) {
        (&data_ov005_02165fa0->mUnk_0c)[v1] = 0;
    }
    for (v2 = 0; v2 < 4; v2++) {
        (&data_ov005_02165fa0->mUnk_38)[v2] = 0;
    }
    data_ov005_02165fa0->mUnk_48 = 0;
    data_ov005_02165fa0->mUnk_4c = 0;
    data_ov005_02165fa0->mUnk_50 = 0;
    data_ov005_02165fa0->mUnk_70 = 0;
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

void func_ov005_02161530(struct Unkov005_02161530 *a0, s32 a1) {
    struct Unkov005_02161530B *v2;
    s32 v1;
    struct Unkov005_02161530B *v3;
    struct Unkov005_02165fa0B *v4;
    struct Unkov005_02161530B *v5;
    struct Unkov005_02161530C *v6;
    struct Unkov005_02165fa0B *v7;
    struct Unk02111fc4 *v8;
    struct Unk0215a070 *v9;

    v1 = 1;
    if (!a0) {
        return;
    }
    if ((s32) rand() < 0x5998) {
        return;
    }
    v2 = a0->mUnk_08;
    if (!v2) {
        return;
    }
    for (v3 = v2->mUnk_00; v3; v3 = v3->mUnk_00) {
        v2 = v3;
    }
    while (v1 > 0 && v2) {
        v4 = data_ov005_02165fa0;
        v5 = v2->mUnk_04;
        v4->mUnk_74.mUnk_00 = v2->mUnk_14 + v2->mUnk_08;
        v6 = &v4->mUnk_74;
        v6->mUnk_04 = v2->mUnk_18 + v2->mUnk_0c;
        v6->mUnk_08 = v2->mUnk_1c + v2->mUnk_10;
        v7 = data_ov005_02165fa0;
        v7->mUnk_80 = v7->mUnk_64[a1];
        v8 = data_0215a070;
        v9 = v8 ? v8->mUnk_00 : 0;
        func_02081208(v9, 0x34, (s32(*)()) func_ov005_0216165c);
        v1--;
        v2->mUnk_2e = v2->mUnk_2c;
        v2 = v5;
    }
}

void func_ov005_02161394(void) {
    s16 v1;
    struct Unkov005_02161394Y *v2;
    s32 v3;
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
    for (v1 = 0; v1 < 4; v1++) {
        v5 = (struct Unkov005_02161394Z *) (&data_ov005_02165fa0->mUnk_54);
        v6 = &v5->mUnk_00[v1];
        v7 = *v6 - 0xe;
        if (v7 < 0) {
            v7 = 0;
        }
        *v6 = v7;
        if (*v6 > 0) {
            v3 = 1;
        }
    }
    if (v3 != 0) {
        func_0208f2a4(0);
    }
    data_ov005_02165fa0->mUnk_70 = 0;
}

void func_ov005_02161220(struct Unk020138fcB *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    Vec3 b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, &b0);
    func_0202755c(v1, &b36);
    v2 = b36.mUnk_00.mUnk_1c;
    b84.x = b36.mUnk_00.mUnk_18;
    v3 = b36.mUnk_00.mUnk_20;
    b84.y = v2;
    b84.z = v3;
    v4 = func_02028120(v1);
    func_01ff832c((((s64) v4 << 0xb) + 0x800) >> 12, &b84, &b0, &b12);
    func_02027608(v1, &b24);
    v5 = func_02028120(v1);
    b12.z = b12.z + (s32) ((((s64) v5 << 0xb) + 0x800) >> 12);
    v6 = func_02028120(v1);
    b24.z = b24.z + (s32) ((((s64) v6 << 0xb) + 0x800) >> 12);
    func_02081b5c(a0, &b12, &b24);
    v7 = func_02028120(v1);
    v8 = data_ov005_02165ce8[func_02028108(v1)];
    a0->mUnk_44 = ((s64) v8 * v7 + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

void func_ov005_0216107c(struct Unk020138fcB *a0) {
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
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    Vec3 b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, &b0);
    func_0202755c(v1, &b36);
    v2 = b36.mUnk_00.mUnk_1c;
    b84.x = b36.mUnk_00.mUnk_18;
    v3 = b36.mUnk_00.mUnk_20;
    b84.y = v2;
    b84.z = v3;
    v4 = func_02028120(v1);
    func_01ff832c((((s64) v4 << 0xb) + 0x800) >> 12, &b84, &b0, &b12);
    v5 = func_02028120(v1);
    v6 = (1 - (s64) v5);
    func_01ff832c((s32) ((v6 << 11) >> 12), &b84, &b0, &b24);
    v7 = func_02028120(v1);
    b12.z = b12.z + (s32) ((((s64) v7 << 0xb) + 0x800) >> 12);
    v8 = func_02028120(v1);
    b24.z = b24.z + (s32) ((((s64) v8 << 0xb) + 0x800) >> 12);
    func_02081b5c(a0, &b12, &b24);
    v9 = func_02028120(v1);
    v10 = data_ov005_02165ce8[func_02028108(v1)];
    a0->mUnk_44 = ((s64) v10 * v9 + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}

void func_ov005_02160ecc(struct Unk020138fcB *a0) {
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
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0202755cB b36;
    struct Unkov005_02160eccW b84;

    v1 = func_01ffdb08(data_ov005_02165fa0->mUnk_00);
    func_ov005_02161dec(v1, 6, &b0);
    func_0202755c(v1, &b36);
    v2 = b36.mUnk_00.mUnk_1c;
    b84.mUnk_00.x = b36.mUnk_00.mUnk_18;
    v3 = b36.mUnk_00.mUnk_20;
    b84.mUnk_00.y = v2;
    b84.mUnk_00.z = v3;
    v4 = func_02028120(v1);
    v5 = (1 - (s64) v4);
    func_01ff832c((s32) ((v5 << 11) >> 12), &b84.mUnk_00, &b0, &b12);
    v6 = func_02028120(v1);
    func_01ff832c(((s64) v6 * -0x1800 + 0x800) >> 12, &b84.mUnk_00, &b0, &b24);
    v7 = func_02028120(v1);
    b12.z = b12.z + (s32) ((((s64) v7 << 0xb) + 0x800) >> 12);
    v8 = func_02028120(v1);
    b24.z = b24.z + (s32) ((((s64) v8 << 0xb) + 0x800) >> 12);
    func_02081b5c(a0, &b12, &b24);
    v9 = func_02028120(v1);
    v10 = data_ov005_02165ce8[func_02028108(v1)];
    a0->mUnk_44 = ((s64) v10 * v9 + 0x800) >> 12;
    a0->mUnk_54 = data_ov005_02165fa0->mUnk_08;
}
