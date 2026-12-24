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

// non-matching: size, frame: the ldr through data_ov005_02165fa4: ip vs lr; v1: r3 vs ip; the add at +0x38: r4, r3, lsl
// #2 vs r4, #96; sub sp #4 vs no sub sp; 4 bytes larger
void func_ov005_021626fc(s32 a0) {
    s16 v1;

    if (a0 == 0) {
        return;
    }
    for (v1 = 0; v1 < 6; v1++) {
        if (a0 & (1 << v1)) {
            data_ov005_02165fa4->mUnk_60[v1] -= 0x52;
            if (data_ov005_02165fa4->mUnk_60[v1] >= 0) {
                data_ov005_02165fa4->mUnk_48[v1] += 2;
            } else {
                data_ov005_02165fa4->mUnk_60[v1] = 0;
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

// non-matching: size, frame: 20 bytes larger (0x3bc vs 0x3a8); 117 words differ (first +0x0)
void func_ov005_0216231c(void) {
    void *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    struct Unkov005_02165fa4 *v5;
    struct Unkov005_02165fa4 *v6;
    s32 v7;
    s16 v8;
    struct Unkov005_02165fa4 *v9;
    s32 v10;
    struct Unkov005_02165fa4 *v11;
    s32 v12;
    struct Unkov005_02165fa4 *v13;
    s16 v14;
    s32 v15;
    struct Unkov005_02165fa4 *v16;
    s32 v17;
    struct Unk020285d8B *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unkov005_0216231c *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    struct Unkov005_0216231c *v33;
    s32 v34;
    struct Unk020285d8B b0;
    u8 b12[12];

    v1 = func_01ffdb08(data_ov005_02165fa4->mUnk_24);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        func_ov005_0215ef18(v3, data_ov005_02165fa4->mUnk_60[v3],
                            func_02067ca0(data_ov005_02165fa4->mUnk_30[v3] + data_ov005_02165fa4->mUnk_48[v3] << 0xc,
                                          *(s16 *) (data_ov005_02165eb8 + (v3 << 1)) * 0x64 << 0xc));
        v3++;
        if (data_ov005_02165fa4->mUnk_60[v3] != 0) {
            v2 = 1;
        }
    } while (v3 < 6);
    func_ov005_02161394();
    v4 = 0;
    data_ov005_02165fa4->mUnk_2c = v4;
    do {
        v5 = data_ov005_02165fa4;
        v5->mUnk_2c = v5->mUnk_2c + v5->mUnk_30[v4];
        v6 = data_ov005_02165fa4;
        v7 = v6->mUnk_48[v4];
        v4++;
        v6->mUnk_2c = v6->mUnk_2c + v7;
    } while (v4 < 6);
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
    if (func_ov005_0215c670(v1) == 0) {
        data_ov005_02165fa4->mUnk_78 = 0;
    } else {
        v16 = data_ov005_02165fa4;
        v16->mUnk_78 = v16->mUnk_78 + 1;
    }
    v17 = data_ov005_02165fa4->mUnk_78;
    if (v17 > 0x13 && v17 < 0x45 && v12 < 0x1000) {
        func_ov005_0215f638(1);
        func_0208f2a4(1);
    } else {
        func_ov005_0215f638(0);
    }
    v18 = &b0;
    *(struct Unkov005_0216231cZ *) v18 = *(struct Unkov005_0216231cZ *) ((u8 *) data_02159e94->mUnk_1c + 0x30);
    v19 = NNS_G3dGlb.mUnk_60;
    v20 = NNS_G3dGlb.mUnk_6c;
    *(s32 *) b12 = NNS_G3dGlb.mUnk_54;
    *(s32 *) (b12 + 4) = v19;
    *(s32 *) (b12 + 8) = v20;
    v21 = NNS_G3dGlb.mUnk_64;
    v22 = NNS_G3dGlb.mUnk_58;
    v23 = NNS_G3dGlb.mUnk_4c;
    v24 = NNS_G3dGlb.mUnk_68;
    v25 = NNS_G3dGlb.mUnk_5c;
    v26 = NNS_G3dGlb.mUnk_50;
    func_01ff832c(-0x2000, (Vec3 *) (s32) b12, (Vec3 *) v18, (Vec3 *) ((s32) data_ov005_02165fa4->mUnk_84 + 0x30));
    v27 = data_ov005_02165fa4->mUnk_84;
    v27->mUnk_3c.mUnk_00 = v23;
    v28 = (s32) v27 + 0x3c;
    *(s32 *) (v28 + 4) = v22;
    *(s32 *) (v28 + 8) = v21;
    *(s32 *) (v28 + 0xc) = v26;
    *(s32 *) (v28 + 0x10) = v25;
    *(s32 *) (v28 + 0x14) = v24;
    *(s32 *) (v28 + 0x18) = *(s32 *) b12;
    *(s32 *) (v28 + 0x1c) = *(s32 *) (b12 + 4);
    *(s32 *) (v28 + 0x20) = *(s32 *) (b12 + 8);
    v29 = func_020a5fcc();
    v30 = func_02067ca0(*(s16 *) (v29 + 0x6c), *(s16 *) (func_020a5fcc() + 0x6e));
    v31 = (u64) v30 * 0xd72;
    v32 = (u32) ((s32) v31 + 0x800) >> 0xc |
          ((((s64) ((v30 >> 0x1f) * 0xd72 + (v30 * 0 + (s32) (v31 >> 32))) << 32 | (u32) (s32) v31) + 0x800) >> 32)
              << 0x14;
    v33 = data_ov005_02165fa4->mUnk_84;
    v33->mUnk_24.mUnk_00 = v32;
    v34 = (s32) v33 + 0x24;
    *(s32 *) (v34 + 4) = v32;
    *(s32 *) (v34 + 8) = v32;
}

// non-matching: size: 4 bytes smaller (0x10 vs 0x14); 2 words differ (first +0x0)
struct Unkov005_02165fa4 *func_ov005_02162308(void) {
    struct Unkov005_02165fa4 *v1;

    v1 = data_ov005_02165fa4;
    return v1;
}

// non-matching: size, frame: 52 bytes larger (0x550 vs 0x51c); 124 words differ (first +0x0)
void func_ov005_02161dec(void *a0, s32 a1, void *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s64 v14;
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
    struct Unk0206ab00 *v25;
    s64 v26;
    s32 v27;
    struct Unk0206ab00 *v28;
    s64 v29;
    s32 v30;
    struct Unk0206ab00 *v31;
    s64 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    struct Unk0206ab00 *v43;
    s64 v44;
    s32 v45;
    struct Unk0206ab00 *v46;
    s64 v47;
    s32 v48;
    struct Unk0206ab00 *v49;
    s64 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    struct Unk0206ab00 *v55;
    s64 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    struct Unk0206ab00 *v61;
    s64 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    struct Unk0206ab00 *v66;
    s32 v67;
    s64 v68;
    s32 v69;
    s64 v70;
    s32 v71;
    MtxFx43 *v72;
    s64 v73;
    s32 b0[12];
    u8 b48[12];
    s32 b60[12];
    u8 b108[12];
    struct Unk0202755cB b120;
    Vec3 b168;
    struct Unk0202755cB b180;
    Vec3 b228;
    u8 b240[48];
    Vec3 b288;
    struct Unk0202755cB b300;
    Vec3 b348;
    Vec3 b360;
    Vec3 b372;
    struct Unk0202755cB b384;
    Vec3 b432;
    Vec3 b444;
    s32 b456[4];

    switch (a1) {
        case 0:
            v1 = func_02028120(a0);
            func_020271a8((s32) a0, b0, 0xb);
            v2 = b0[11];
            v3 = b0[10];
            *(s32 *) a2 = b0[9];
            *(s32 *) (a2 + 4) = v3;
            *(s32 *) (a2 + 8) = v2;
            v4 = b0[0];
            v5 = b0[1];
            *(s32 *) (b48 + 8) = b0[2];
            v6 = *(s32 *) data_ov005_02165eb4;
            *(s32 *) b48 = v4;
            v7 = (s64) v6 * v1;
            *(s32 *) (b48 + 4) = v5;
            func_01ff832c((u32) ((s32) v7 + 0x800) >> 0xc | ((v7 + 0x800) >> 32) << 0x14, (Vec3 *) (s32) b48, a2, a2);
            return;
        case 1:
            v8 = func_02028120(a0);
            func_020271a8((s32) a0, b60, 0xb);
            v9 = b60[11];
            v10 = b60[10];
            *(s32 *) a2 = b60[9];
            *(s32 *) (a2 + 4) = v10;
            *(s32 *) (a2 + 8) = v9;
            v11 = b60[0];
            v12 = b60[1];
            *(s32 *) (b108 + 8) = b60[2];
            v13 = data_ov005_02165eb0;
            *(s32 *) b108 = v11;
            v14 = (s64) v13 * v8;
            *(s32 *) (b108 + 4) = v12;
            func_01ff832c((u32) ((s32) v14 + 0x800) >> 0xc | ((v14 + 0x800) >> 32) << 0x14, (Vec3 *) (s32) b108, a2,
                          a2);
            return;
        case 2:
            v15 = func_02028120(a0);
            func_0202755c(a0, &b300);
            v16 = b300.mUnk_00.mUnk_04;
            v17 = b300.mUnk_00.mUnk_08;
            b348.x = b300.mUnk_00.mUnk_00;
            v18 = b300.mUnk_00.mUnk_0c;
            b348.y = v16;
            v19 = b300.mUnk_00.mUnk_10;
            b348.z = v17;
            v20 = b300.mUnk_00.mUnk_14;
            b360.x = v18;
            v21 = b300.mUnk_00.mUnk_18;
            b360.y = v19;
            v22 = b300.mUnk_00.mUnk_1c;
            v23 = b300.mUnk_00.mUnk_20;
            b360.z = v20;
            b372.x = v21;
            b372.y = v22;
            b372.z = v23;
            func_020275cc(a0, a2);
            v24 = data_ov005_02165ea8;
            v25 = (struct Unk0206ab00 *) &b348;
            v26 = (s64) v24 * v15;
            func_01ff832c((u32) ((s32) v26 + 0x800) >> 0xc | ((v26 + 0x800) >> 32) << 0x14, (Vec3 *) v25, a2, a2);
            v27 = data_ov005_02165ea4;
            v28 = (struct Unk0206ab00 *) &b360;
            v29 = (s64) v27 * v15;
            func_01ff832c((u32) ((s32) v29 + 0x800) >> 0xc | ((v29 + 0x800) >> 32) << 0x14, (Vec3 *) v28, a2, a2);
            v30 = data_ov005_02165ea0;
            v31 = (struct Unk0206ab00 *) &b372;
            v32 = (s64) v30 * v15;
            func_01ff832c((u32) ((s32) v32 + 0x800) >> 0xc | ((v32 + 0x800) >> 32) << 0x14, (Vec3 *) v31, a2, a2);
            return;
        case 3:
            v33 = func_02028120(a0);
            func_0202755c(a0, &b384);
            v34 = b384.mUnk_00.mUnk_04;
            v35 = b384.mUnk_00.mUnk_08;
            b432.x = b384.mUnk_00.mUnk_00;
            v36 = b384.mUnk_00.mUnk_0c;
            b432.y = v34;
            v37 = b384.mUnk_00.mUnk_10;
            b432.z = v35;
            v38 = b384.mUnk_00.mUnk_14;
            b444.x = v36;
            v39 = b384.mUnk_00.mUnk_18;
            b444.y = v37;
            v40 = b384.mUnk_00.mUnk_1c;
            v41 = b384.mUnk_00.mUnk_20;
            b444.z = v38;
            b456[0] = v39;
            b456[1] = v40;
            b456[2] = v41;
            func_020275cc(a0, a2);
            v42 = -data_ov005_02165ea8;
            v43 = (struct Unk0206ab00 *) &b432;
            v44 = (s64) v42 * v33;
            func_01ff832c((u32) ((s32) v44 + 0x800) >> 0xc | ((v44 + 0x800) >> 32) << 0x14, (Vec3 *) v43, a2, a2);
            v45 = data_ov005_02165ea4;
            v46 = (struct Unk0206ab00 *) &b444;
            v47 = (s64) v45 * v33;
            func_01ff832c((u32) ((s32) v47 + 0x800) >> 0xc | ((v47 + 0x800) >> 32) << 0x14, (Vec3 *) v46, a2, a2);
            v48 = data_ov005_02165ea0;
            v49 = (struct Unk0206ab00 *) b456;
            v50 = (s64) v48 * v33;
            func_01ff832c((u32) ((s32) v50 + 0x800) >> 0xc | ((v50 + 0x800) >> 32) << 0x14, (Vec3 *) v49, a2, a2);
            return;
        case 4:
            v51 = func_02028120(a0);
            func_0202755c(a0, &b120);
            v52 = b120.mUnk_00.mUnk_10;
            v53 = b120.mUnk_00.mUnk_14;
            b168.x = b120.mUnk_00.mUnk_0c;
            b168.y = v52;
            b168.z = v53;
            func_020275a4(a0, a2);
            v54 = data_ov005_02165eac;
            v55 = (struct Unk0206ab00 *) &b168;
            v56 = (s64) v54 * v51;
            func_01ff832c((u32) ((s32) v56 + 0x800) >> 0xc | ((v56 + 0x800) >> 32) << 0x14, (Vec3 *) v55, a2, a2);
            return;
        case 5:
            v57 = func_02028120(a0);
            func_0202755c(a0, &b180);
            v58 = b180.mUnk_00.mUnk_10;
            v59 = b180.mUnk_00.mUnk_14;
            b228.x = b180.mUnk_00.mUnk_0c;
            b228.y = v58;
            b228.z = v59;
            func_02027590(a0, a2);
            v60 = data_ov005_02165eac;
            v61 = (struct Unk0206ab00 *) &b228;
            v62 = (s64) v60 * v57;
            func_01ff832c((u32) ((s32) v62 + 0x800) >> 0xc | ((v62 + 0x800) >> 32) << 0x14, (Vec3 *) v61, a2, a2);
            return;
        case 6:
            v63 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) b240);
            func_020275e0(a0, (struct Unk020275e0B *) &b288);
            v64 = b288.y;
            *(s32 *) (b240 + 0x24) = b288.x;
            v65 = b288.z;
            *(s32 *) (b240 + 0x28) = v64;
            *(s32 *) (b240 + 0x2c) = v65;
            v66 = (struct Unk0206ab00 *) &b288;
            *(struct Unkov005_02161decZ *) v66 =
                *(struct Unkov005_02161decZ *) (data_ov005_02165d40 + func_02028108(a0) * 0xc);
            v67 = b288.x;
            v68 = (s64) v67 * v63;
            v69 = b288.y;
            b288.x = (u32) ((s32) v68 + 0x800) >> 0xc | ((v68 + 0x800) >> 32) << 0x14;
            v70 = (s64) v69 * v63;
            b288.y = (u32) ((s32) v70 + 0x800) >> 0xc | ((v70 + 0x800) >> 32) << 0x14;
            v71 = b288.z;
            v72 = (MtxFx43 *) b240;
            v73 = (s64) v71 * v63;
            b288.z = (u32) ((s32) v73 + 0x800) >> 0xc | ((v73 + 0x800) >> 32) << 0x14;
            func_01ff8058((Vec3 *) v66, v72, a2);
            return;
        default:
            return;
    }
}

// non-matching: frame, regs, order: 29 words differ (first +0x84)
void func_ov005_02161c68(void *a0, void *a1, s32 *a2) {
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
    void *v11;
    s32 v12;
    void *v13;
    s32 v14;
    void *v15;
    s32 v16;
    s32 v17;
    u8 b0[12];
    u8 b12[12];
    Vec3 b24;
    struct Unkov005_02161c68Z b36;
    struct Unkov005_02161c68Y b84;
    struct Unkov005_02161c68X b96;
    struct Unkov005_02161c68W b108;

    v1 = func_02028120(a0);
    func_0202755c(a0, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_04;
    b84.mUnk_00 = b36.mUnk_00;
    v3 = b36.mUnk_08;
    b84.mUnk_04 = v2;
    v4 = b36.mUnk_0c;
    b84.mUnk_08 = v3;
    v5 = b36.mUnk_10;
    b96.mUnk_00 = v4;
    v6 = b36.mUnk_14;
    b96.mUnk_04 = v5;
    v7 = b36.mUnk_18;
    b96.mUnk_08 = v6;
    v8 = b36.mUnk_1c;
    b108.mUnk_00 = v7;
    v9 = b36.mUnk_20;
    b108.mUnk_04 = v8;
    b108.mUnk_08 = v9;
    func_020275cc(a0, (struct Unk020275ccX *) b12);
    v10 = data_ov005_02165ea8;
    v11 = b12;
    func_01ff832c(((s64) v10 * v1 + 0x800) >> 12, (Vec3 *) &b84, v11, v11);
    v12 = data_ov005_02165ea4;
    v13 = b12;
    func_01ff832c(((s64) v12 * v1 + 0x800) >> 12, (Vec3 *) &b96, v13, v13);
    v14 = data_ov005_02165ea0;
    v15 = b12;
    func_01ff832c(((s64) v14 * v1 + 0x800) >> 12, (Vec3 *) &b108, v15, v15);
    func_020275a4(a0, (struct Unk02027590B *) b0);
    VEC_Subtract((Vec3 *) b0, (Vec3 *) b12, &b24);
    func_01ff832c(0x800, &b24, (Vec3 *) b12, a1);
    v16 = data_ov005_02165e8c;
    v17 = func_02028120(a0);
    *a2 = ((s64) v16 * v17 + 0x800) >> 12;
}

// non-matching: frame, regs, order: 30 words differ (first +0x84)
void func_ov005_02161ae0(void *a0, void *a1, s32 *a2) {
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
    void *v11;
    s32 v12;
    void *v13;
    s32 v14;
    void *v15;
    s32 v16;
    s32 v17;
    u8 b0[12];
    u8 b12[12];
    Vec3 b24;
    struct Unkov005_02161ae0Z b36;
    struct Unkov005_02161ae0Y b84;
    struct Unkov005_02161ae0X b96;
    struct Unkov005_02161ae0W b108;

    v1 = func_02028120(a0);
    func_0202755c(a0, (struct Unk0202755cB *) (&b36));
    v2 = b36.mUnk_04;
    b84.mUnk_00 = b36.mUnk_00;
    v3 = b36.mUnk_08;
    b84.mUnk_04 = v2;
    v4 = b36.mUnk_0c;
    b84.mUnk_08 = v3;
    v5 = b36.mUnk_10;
    b96.mUnk_00 = v4;
    v6 = b36.mUnk_14;
    b96.mUnk_04 = v5;
    v7 = b36.mUnk_18;
    b96.mUnk_08 = v6;
    v8 = b36.mUnk_1c;
    b108.mUnk_00 = v7;
    v9 = b36.mUnk_20;
    b108.mUnk_04 = v8;
    b108.mUnk_08 = v9;
    func_020275cc(a0, (struct Unk020275ccX *) b12);
    v10 = -data_ov005_02165ea8;
    v11 = b12;
    func_01ff832c(((s64) v10 * v1 + 0x800) >> 12, (Vec3 *) &b84, v11, v11);
    v12 = data_ov005_02165ea4;
    v13 = b12;
    func_01ff832c(((s64) v12 * v1 + 0x800) >> 12, (Vec3 *) &b96, v13, v13);
    v14 = data_ov005_02165ea0;
    v15 = b12;
    func_01ff832c(((s64) v14 * v1 + 0x800) >> 12, (Vec3 *) &b108, v15, v15);
    func_02027590(a0, (struct Unk02027590B *) b0);
    VEC_Subtract((Vec3 *) b0, (Vec3 *) b12, &b24);
    func_01ff832c(0x800, &b24, (Vec3 *) b12, a1);
    v16 = data_ov005_02165e8c;
    v17 = func_02028120(a0);
    *a2 = ((s64) v16 * v17 + 0x800) >> 12;
}
