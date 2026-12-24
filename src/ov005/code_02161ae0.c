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
#include "ov005/code_0215ef18.h"
#include "ov005/code_0215f638.h"
#include "ov005/code_02160ecc.h"

s32 func_ov005_021626c4(void) {
    s32 v1;

    v1 = data_ov005_02165fa4->mUnk_2c << 0xc;
    return func_ov005_0215f6e4(v1 / 0x2710);
}

// non-matching: size, frame: 52 bytes larger (0x3dc vs 0x3a8); 141 words differ (first +0x0)
void func_ov005_0216231c(void) {
    void *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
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
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    u8 b0[12];
    u8 b12[12];

    v1 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x24));
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        func_ov005_0215ef18(
            v3, *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + (v3 << 2) + 0x60),
            func_02067ca0(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + (v3 << 1) + 0x30) +
                                  *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + (v3 << 1) + 0x48)
                              << 0xc,
                          (s16) * (s16 *) ((u8 *) data_ov005_02165eb8 + (v3 << 1)) * (s16) 0x64 << 0xc));
        v3++;
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + (v3 << 2) + 0x60) != 0) {
            v2 = 1;
        }
    } while (v3 < 6);
    func_ov005_02161394();
    v4 = 0;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x2c) = v4;
    do {
        v5 = *(s32 *) ((u8 *) &data_ov005_02165fa4);
        *(u16 *) ((u8 *) v5 + 0x2c) = *(s16 *) ((u8 *) v5 + 0x2c) + *(s16 *) ((u8 *) v5 + (v4 << 1) + 0x30);
        v6 = *(s32 *) ((u8 *) &data_ov005_02165fa4);
        v7 = *(s16 *) ((u8 *) v6 + (v4 << 1) + 0x48);
        v4++;
        *(u16 *) ((u8 *) v6 + 0x2c) = *(s16 *) ((u8 *) v6 + 0x2c) + v7;
    } while (v4 < 6);
    func_02027f30(v1, 7, *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x2c));
    v8 = 0;
    v9 = *(s32 *) ((u8 *) &data_ov005_02165fa4);
    do {
        if (*(s16 *) ((u8 *) v9 + (v8 << 1) + 0x30) < *(s16 *) ((u8 *) v9 + (v8 << 1) + 0x3c)) {
            break;
        }
        v8++;
    } while (v8 < 6);
    if (*(s32 *) ((u8 *) v9 + 0x88) != 0 && (v10 = *(s16 *) ((u8 *) v9 + 0x8c)) > 0) {
        *(u16 *) ((u8 *) v9 + 0x8c) = v10 - 1;
    }
    if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x2c) >= 0x2329 && v2 == 0) {
        func_ov005_0215f6a8(1);
        v11 = *(s32 *) ((u8 *) &data_ov005_02165fa4);
        if (*(s32 *) ((u8 *) v11 + 0x88) == 0) {
            *(s32 *) ((u8 *) v11 + 0x88) = 1;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x8c) = 0xb4;
            func_0208df98(0xb4);
        }
    } else {
        func_ov005_0215f6a8(0);
    }
    v12 = 0;
    v13 = *(s32 *) ((u8 *) &data_ov005_02165fa4);
    v14 = 0;
    do {
        v15 = *(s32 *) ((u8 *) v13 + (v14 << 2) + 0x60);
        v14++;
        v12 += v15;
    } while (v14 < 6);
    if (func_ov005_0215c670(v1) == 0) {
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x78) = 0;
    } else {
        v16 = *(s32 *) ((u8 *) &data_ov005_02165fa4);
        *(u16 *) ((u8 *) v16 + 0x78) = *(s16 *) ((u8 *) v16 + 0x78) + 1;
    }
    v17 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x78);
    if (v17 > 0x13 && v17 < 0x45 && v12 < 0x1000) {
        func_ov005_0215f638(1);
        func_0208f2a4(1);
    } else {
        func_ov005_0215f638(0);
    }
    v18 = (struct Unk020285d8B *) ((s32) b0);
    *(struct Unkov005_0216231cZ *) ((u8 *) v18) =
        *(struct Unkov005_0216231cZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
    v19 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x60);
    v20 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x6c);
    *(s32 *) ((u8 *) b12) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x54);
    *(s32 *) ((u8 *) b12 + 4) = v19;
    *(s32 *) ((u8 *) b12 + 8) = v20;
    v21 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    v22 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v23 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    v24 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x68);
    v25 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x5c);
    v26 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x50);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x2000), (struct Unk0206ab00 *) ((s32) b12), v18,
                  (struct Unk020285d8B *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x84) + 0x30));
    v27 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x84);
    *(s32 *) ((u8 *) v27 + 0x3c) = v23;
    v28 = v27 + 0x3c;
    *(s32 *) ((u8 *) v28 + 4) = v22;
    *(s32 *) ((u8 *) v28 + 8) = v21;
    *(s32 *) ((u8 *) v28 + 0xc) = v26;
    *(s32 *) ((u8 *) v28 + 0x10) = v25;
    *(s32 *) ((u8 *) v28 + 0x14) = v24;
    *(s32 *) ((u8 *) v28 + 0x18) = *(s32 *) ((u8 *) b12);
    *(s32 *) ((u8 *) v28 + 0x1c) = *(s32 *) ((u8 *) b12 + 4);
    *(s32 *) ((u8 *) v28 + 0x20) = *(s32 *) ((u8 *) b12 + 8);
    v29 = func_020a5fcc();
    v30 = func_02067ca0(*(s16 *) ((u8 *) v29 + 0x6c), *(s16 *) ((u8 *) func_020a5fcc() + 0x6e));
    v31 = (u64) v30 * 0xd72;
    v32 =
        (u32) ((s32) v31 + 0x800) >> 0xc |
        (s32) ((((s64) ((v30 >> 0x1f) * 0xd72 + (v30 * 0 + (s32) (v31 >> 32))) << 32 | (u32) (s32) v31) + 0x800) >> 32)
            << 0x14;
    v33 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov005_02165fa4) + 0x84);
    *(s32 *) ((u8 *) v33 + 0x24) = v32;
    v34 = v33 + 0x24;
    *(s32 *) ((u8 *) v34 + 4) = v32;
    *(s32 *) ((u8 *) v34 + 8) = v32;
}

// non-matching: size: 4 bytes smaller (0x10 vs 0x14); 2 words differ (first +0x0)
struct Unkov005_02165fa4 *func_ov005_02162308(void) {
    struct Unkov005_02165fa4 *v1;

    v1 = data_ov005_02165fa4;
    return v1;
}

// non-matching: size, frame: 56 bytes larger (0x554 vs 0x51c); 156 words differ (first +0x0)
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
    struct Unk01ff8058 *v72;
    s64 v73;
    u8 b0[48];
    u8 b48[12];
    u8 b60[48];
    u8 b108[12];
    u8 b120[48];
    u8 b168[12];
    u8 b180[48];
    u8 b228[12];
    u8 b240[48];
    u8 b288[12];
    u8 b300[48];
    u8 b348[12];
    u8 b360[12];
    u8 b372[12];
    u8 b384[48];
    u8 b432[12];
    u8 b444[12];
    u8 b456[16];

    switch (a1) {
        case 0:
            v1 = func_02028120(a0);
            func_020271a8((s32) a0, (void *) ((s32) b0), 0xb);
            v2 = *(s32 *) ((u8 *) b0 + 0x2c);
            v3 = *(s32 *) ((u8 *) b0 + 0x28);
            *(s32 *) ((u8 *) a2) = *(s32 *) ((u8 *) b0 + 0x24);
            *(s32 *) ((u8 *) a2 + 4) = v3;
            *(s32 *) ((u8 *) a2 + 8) = v2;
            v4 = *(s32 *) ((u8 *) b0);
            v5 = *(s32 *) ((u8 *) b0 + 4);
            *(s32 *) ((u8 *) b48 + 8) = *(s32 *) ((u8 *) b0 + 8);
            v6 = *(s32 *) ((u8 *) data_ov005_02165eb4);
            *(s32 *) ((u8 *) b48) = v4;
            v7 = (s64) v6 * v1;
            *(s32 *) ((u8 *) b48 + 4) = v5;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v7 + 0x800) >> 0xc | (s32) ((v7 + 0x800) >> 32) << 0x14),
                (struct Unk0206ab00 *) ((s32) b48), a2, a2);
            return;
        case 1:
            v8 = func_02028120(a0);
            func_020271a8((s32) a0, (void *) ((s32) b60), 0xb);
            v9 = *(s32 *) ((u8 *) b60 + 0x2c);
            v10 = *(s32 *) ((u8 *) b60 + 0x28);
            *(s32 *) ((u8 *) a2) = *(s32 *) ((u8 *) b60 + 0x24);
            *(s32 *) ((u8 *) a2 + 4) = v10;
            *(s32 *) ((u8 *) a2 + 8) = v9;
            v11 = *(s32 *) ((u8 *) b60);
            v12 = *(s32 *) ((u8 *) b60 + 4);
            *(s32 *) ((u8 *) b108 + 8) = *(s32 *) ((u8 *) b60 + 8);
            v13 = *(s32 *) ((u8 *) data_ov005_02165eb0);
            *(s32 *) ((u8 *) b108) = v11;
            v14 = (s64) v13 * v8;
            *(s32 *) ((u8 *) b108 + 4) = v12;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v14 + 0x800) >> 0xc | (s32) ((v14 + 0x800) >> 32) << 0x14),
                (struct Unk0206ab00 *) ((s32) b108), a2, a2);
            return;
        case 2:
            v15 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) ((s32) b300));
            v16 = *(s32 *) ((u8 *) b300 + 4);
            v17 = *(s32 *) ((u8 *) b300 + 8);
            *(s32 *) ((u8 *) b348) = *(s32 *) ((u8 *) b300);
            v18 = *(s32 *) ((u8 *) b300 + 0xc);
            *(s32 *) ((u8 *) b348 + 4) = v16;
            v19 = *(s32 *) ((u8 *) b300 + 0x10);
            *(s32 *) ((u8 *) b348 + 8) = v17;
            v20 = *(s32 *) ((u8 *) b300 + 0x14);
            *(s32 *) ((u8 *) b360) = v18;
            v21 = *(s32 *) ((u8 *) b300 + 0x18);
            *(s32 *) ((u8 *) b360 + 4) = v19;
            v22 = *(s32 *) ((u8 *) b300 + 0x1c);
            v23 = *(s32 *) ((u8 *) b300 + 0x20);
            *(s32 *) ((u8 *) b360 + 8) = v20;
            *(s32 *) ((u8 *) b372) = v21;
            *(s32 *) ((u8 *) b372 + 4) = v22;
            *(s32 *) ((u8 *) b372 + 8) = v23;
            func_020275cc(a0, a2);
            v24 = *(s32 *) ((u8 *) &data_ov005_02165ea8);
            v25 = (struct Unk0206ab00 *) ((s32) b348);
            v26 = (s64) v24 * v15;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v26 + 0x800) >> 0xc | (s32) ((v26 + 0x800) >> 32) << 0x14),
                v25, a2, a2);
            v27 = *(s32 *) ((u8 *) &data_ov005_02165ea4);
            v28 = (struct Unk0206ab00 *) ((s32) b360);
            v29 = (s64) v27 * v15;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v29 + 0x800) >> 0xc | (s32) ((v29 + 0x800) >> 32) << 0x14),
                v28, a2, a2);
            v30 = *(s32 *) ((u8 *) &data_ov005_02165ea0);
            v31 = (struct Unk0206ab00 *) ((s32) b372);
            v32 = (s64) v30 * v15;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v32 + 0x800) >> 0xc | (s32) ((v32 + 0x800) >> 32) << 0x14),
                v31, a2, a2);
            return;
        case 3:
            v33 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) ((s32) b384));
            v34 = *(s32 *) ((u8 *) b384 + 4);
            v35 = *(s32 *) ((u8 *) b384 + 8);
            *(s32 *) ((u8 *) b432) = *(s32 *) ((u8 *) b384);
            v36 = *(s32 *) ((u8 *) b384 + 0xc);
            *(s32 *) ((u8 *) b432 + 4) = v34;
            v37 = *(s32 *) ((u8 *) b384 + 0x10);
            *(s32 *) ((u8 *) b432 + 8) = v35;
            v38 = *(s32 *) ((u8 *) b384 + 0x14);
            *(s32 *) ((u8 *) b444) = v36;
            v39 = *(s32 *) ((u8 *) b384 + 0x18);
            *(s32 *) ((u8 *) b444 + 4) = v37;
            v40 = *(s32 *) ((u8 *) b384 + 0x1c);
            v41 = *(s32 *) ((u8 *) b384 + 0x20);
            *(s32 *) ((u8 *) b444 + 8) = v38;
            *(s32 *) ((u8 *) b456) = v39;
            *(s32 *) ((u8 *) b456 + 4) = v40;
            *(s32 *) ((u8 *) b456 + 8) = v41;
            func_020275cc(a0, a2);
            v42 = -*(s32 *) ((u8 *) &data_ov005_02165ea8);
            v43 = (struct Unk0206ab00 *) ((s32) b432);
            v44 = (s64) v42 * v33;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v44 + 0x800) >> 0xc | (s32) ((v44 + 0x800) >> 32) << 0x14),
                v43, a2, a2);
            v45 = *(s32 *) ((u8 *) &data_ov005_02165ea4);
            v46 = (struct Unk0206ab00 *) ((s32) b444);
            v47 = (s64) v45 * v33;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v47 + 0x800) >> 0xc | (s32) ((v47 + 0x800) >> 32) << 0x14),
                v46, a2, a2);
            v48 = *(s32 *) ((u8 *) &data_ov005_02165ea0);
            v49 = (struct Unk0206ab00 *) ((s32) b456);
            v50 = (s64) v48 * v33;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v50 + 0x800) >> 0xc | (s32) ((v50 + 0x800) >> 32) << 0x14),
                v49, a2, a2);
            return;
        case 4:
            v51 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) ((s32) b120));
            v52 = *(s32 *) ((u8 *) b120 + 0x10);
            v53 = *(s32 *) ((u8 *) b120 + 0x14);
            *(s32 *) ((u8 *) b168) = *(s32 *) ((u8 *) b120 + 0xc);
            *(s32 *) ((u8 *) b168 + 4) = v52;
            *(s32 *) ((u8 *) b168 + 8) = v53;
            func_020275a4(a0, a2);
            v54 = *(s32 *) ((u8 *) data_ov005_02165eac);
            v55 = (struct Unk0206ab00 *) ((s32) b168);
            v56 = (s64) v54 * v51;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v56 + 0x800) >> 0xc | (s32) ((v56 + 0x800) >> 32) << 0x14),
                v55, a2, a2);
            return;
        case 5:
            v57 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) ((s32) b180));
            v58 = *(s32 *) ((u8 *) b180 + 0x10);
            v59 = *(s32 *) ((u8 *) b180 + 0x14);
            *(s32 *) ((u8 *) b228) = *(s32 *) ((u8 *) b180 + 0xc);
            *(s32 *) ((u8 *) b228 + 4) = v58;
            *(s32 *) ((u8 *) b228 + 8) = v59;
            func_02027590(a0, a2);
            v60 = *(s32 *) ((u8 *) data_ov005_02165eac);
            v61 = (struct Unk0206ab00 *) ((s32) b228);
            v62 = (s64) v60 * v57;
            func_01ff832c(
                (struct Unkov003_0218927cY *) ((u32) ((s32) v62 + 0x800) >> 0xc | (s32) ((v62 + 0x800) >> 32) << 0x14),
                v61, a2, a2);
            return;
        case 6:
            v63 = func_02028120(a0);
            func_0202755c(a0, (struct Unk0202755cB *) ((s32) b240));
            func_020275e0(a0, (struct Unk020275e0B *) ((s32) b288));
            v64 = *(s32 *) ((u8 *) b288 + 4);
            *(s32 *) ((u8 *) b240 + 0x24) = *(s32 *) ((u8 *) b288);
            v65 = *(s32 *) ((u8 *) b288 + 8);
            *(s32 *) ((u8 *) b240 + 0x28) = v64;
            *(s32 *) ((u8 *) b240 + 0x2c) = v65;
            v66 = (struct Unk0206ab00 *) ((s32) b288);
            *(struct Unkov005_02161decZ *) ((u8 *) v66) =
                *(struct Unkov005_02161decZ *) ((u8 *) data_ov005_02165d40 + func_02028108(a0) * 0xc);
            v67 = *(s32 *) ((u8 *) b288);
            v68 = (s64) v67 * v63;
            v69 = *(s32 *) ((u8 *) b288 + 4);
            *(s32 *) ((u8 *) b288) = (u32) ((s32) v68 + 0x800) >> 0xc | (s32) ((v68 + 0x800) >> 32) << 0x14;
            v70 = (s64) v69 * v63;
            *(s32 *) ((u8 *) b288 + 4) = (u32) ((s32) v70 + 0x800) >> 0xc | (s32) ((v70 + 0x800) >> 32) << 0x14;
            v71 = *(s32 *) ((u8 *) b288 + 8);
            v72 = (struct Unk01ff8058 *) ((s32) b240);
            v73 = (s64) v71 * v63;
            *(s32 *) ((u8 *) b288 + 8) = (u32) ((s32) v73 + 0x800) >> 0xc | (s32) ((v73 + 0x800) >> 32) << 0x14;
            func_01ff8058(v66, v72, a2);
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
    u8 b24[12];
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
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v10 * v1 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b84),
                  v11, v11);
    v12 = data_ov005_02165ea4;
    v13 = b12;
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v12 * v1 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b96),
                  v13, v13);
    v14 = data_ov005_02165ea0;
    v15 = b12;
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v14 * v1 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b108), v15, v15);
    func_020275a4(a0, (struct Unk02027590B *) b0);
    VEC_Subtract((Vec3 *) b0, (Vec3 *) b12, (Vec3 *) b24);
    func_01ff832c((struct Unkov003_0218927cY *) 0x800, (struct Unk0206ab00 *) b24, (struct Unk020285d8B *) b12, a1);
    v16 = data_ov005_02165e8c;
    v17 = func_02028120(a0);
    *a2 = (s32) (((s64) v16 * v17 + 0x800) >> 12);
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
    u8 b24[12];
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
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v10 * v1 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b84),
                  v11, v11);
    v12 = data_ov005_02165ea4;
    v13 = b12;
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v12 * v1 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b96),
                  v13, v13);
    v14 = data_ov005_02165ea0;
    v15 = b12;
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v14 * v1 + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b108), v15, v15);
    func_02027590(a0, (struct Unk02027590B *) b0);
    VEC_Subtract((Vec3 *) b0, (Vec3 *) b12, (Vec3 *) b24);
    func_01ff832c((struct Unkov003_0218927cY *) 0x800, (struct Unk0206ab00 *) b24, (struct Unk020285d8B *) b12, a1);
    v16 = data_ov005_02165e8c;
    v17 = func_02028120(a0);
    *a2 = (s32) (((s64) v16 * v17 + 0x800) >> 12);
}
