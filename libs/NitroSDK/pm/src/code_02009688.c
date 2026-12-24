#include "code_02009688.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"

s32 func_02009f28(struct Unk02009f28 *a0, struct Unk0206ab00 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = a0->mUnk_08;
    v4 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v5 = 0;
    if ((s32) (((s64) v1 * v2 + 0x800) >> 12) + (s32) (((s64) v3 * v4 + 0x800) >> 12) > 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_02009ea8(struct Unk02009ea8 *a0, struct Unk0206ab00 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_08;
    v2 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = a0->mUnk_00;
    v4 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v5 = a0->mUnk_04;
    v6 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v7 = 0;
    if ((s32) (((s64) v1 * v2 + 0x800) >> 12) +
            ((s32) (((s64) v3 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v6 + 0x800) >> 12)) >
        0) {
        v7 = 1;
    }
    return v7;
}

s32 func_02009dec(struct Unk0206ab00 *a0, struct Unk02009dec *a1, struct Unk02009decB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = a1->mUnk_00;
    v4 = a1->mUnk_08;
    if ((s32) (((s64) v1 * v3 + 0x800) >> 12) + (s32) (((s64) v2 * v4 + 0x800) >> 12) > 0) {
        return 0;
    }
    v5 = a2->mUnk_00;
    v6 = a2->mUnk_08;
    return (s32) (((s64) v1 * v5 + 0x800) >> 12) + (s32) (((s64) v2 * v6 + 0x800) >> 12) > 0 ? 1 : 2;
}

// non-matching: regs, order: 13 words differ (first +0x7c)
s32 func_02009d24(struct Unk0206ab00 *a0, struct Unk02009d24 *a1, struct Unk02009d24B *a2) {
    s32 v6;
    s32 v10;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v3;
    s32 v9;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = a1->mUnk_00;
    v4 = a1->mUnk_08;
    v5 = a2->mUnk_00;
    v6 = (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v1 * v4 + 0x800) >> 12);
    v7 = a2->mUnk_08;
    v8 = 0;
    v9 = (s32) (((s64) v2 * v5 + 0x800) >> 12) + (s32) (((s64) v1 * v7 + 0x800) >> 12);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 <= v9) {
        return v10 != 0 ? 1 : 2;
    }
    return v8 != 0 ? 0 : 3;
}

// non-matching: regs, order: 30 words differ (first +0x60)
s32 func_02009c1c(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1cB *a2) {
    s32 v8;
    s32 v11;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v9;
    s32 v7;
    s32 v6;
    s32 v10;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = a1->mUnk_00;
    v4 = a1->mUnk_08;
    v5 = a2->mUnk_00;
    v6 = (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v1 * v4 + 0x800) >> 12);
    v7 = a2->mUnk_08;
    v8 = 0;
    v9 = (s32) (((s64) v2 * v5 + 0x800) >> 12) + (s32) (((s64) v1 * v7 + 0x800) >> 12);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 <= v9) {
        if (v8 == 0) {
            return v10 != 0 ? 5 : 7;
        }
        return v10 != 0 ? 4 : 6;
    }
    if (v8 == 0) {
        return v10 != 0 ? 2 : 3;
    }
    v11 = v10 == 0;
    return (s8) v11;
}

s32 func_02009bc0(struct Unk02009bc0 *a0, struct Unk020285d8B *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00 - a1->mUnk_00;
    v2 = a0->mUnk_08 - a1->mUnk_08;
    return (s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
}

// non-matching: size, frame: 68 bytes larger (0x4c8 vs 0x484); 176 words differ (first +0x4)
void func_02009b0c(void *a0) {
    struct Unk0200962c *p;
    s16 i;

    p = a0;
    for (i = 0; i < 7; i++) {
        p->mUnk_8fc[i] = 0;
        p->mUnk_81c[i] = -1;
        p->mUnk_838[i] = -1;
        p->mUnk_831[i] = -1;
        p->mUnk_82a[i] = -1;
        p->mUnk_83f[i] = 1;
        p->mUnk_846[i] = 0;
        p->mUnk_854[i].x = 0;
        p->mUnk_854[i].y = 0;
        p->mUnk_854[i].z = 0;
        p->mUnk_8a8[i].x = 0;
        p->mUnk_8a8[i].y = 0;
        p->mUnk_8a8[i].z = 0;
    }
}

// non-matching: size, frame: sub sp #92 vs #84; 68 bytes larger (0x4c8 vs 0x484); 176 words differ (first +0x4)
void func_02009688(struct Unk02027b28 *a0) {
    s32 v1;
    s16 v2;
    void *v3;
    struct Unk02067cbc *v4;
    struct Unk02067cbcB *v5;
    struct Unk02081b5c *v6;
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
    s64 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s64 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s64 v32;
    s32 v33;
    struct Unk0206ab00 *v34;
    s64 v35;
    void *v36;
    s32 v37;
    s64 v38;
    void *v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    u8 b16[2];
    u8 b18[2];
    u8 b20[4];
    u8 b24[12];
    u8 b36[12];
    u8 b48[12];
    u8 b60[12];
    u8 b72[12];

    v1 = (s32) a0;
    v2 = 0;
    v3 = (void *) ((s32) b60);
    v4 = (struct Unk02067cbc *) ((s32) a0 + 0x2c4);
    v5 = (struct Unk02067cbcB *) ((s32) a0 + 0x354);
    do {
        v6 = (struct Unk02081b5c *) (*(s32 *) ((u8 *) a0 + (v2 << 2) + 0x8fc));
        if (v6 != 0) {
            v7 = (s32) a0 + v2;
            v8 = *(s8 *) ((u8 *) v7 + 0x838);
            switch (v8) {
                case 0:
                    *(s32 *) ((u8 *) v6 + 0x20) = *(s32 *) ((u8 *) v1 + 0x8a8) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 4);
                    *(s32 *) ((u8 *) v6 + 0x24) = *(s32 *) ((u8 *) v1 + 0x8ac) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 8);
                    *(s32 *) ((u8 *) v6 + 0x28) = *(s32 *) ((u8 *) v1 + 0x8b0) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 0xc);
                    break;
                case 1:
                    v9 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
                    *(s32 *) ((u8 *) b24 + 4) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
                    v10 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x50);
                    *(s32 *) ((u8 *) b24) = v9;
                    v11 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
                    *(s32 *) ((u8 *) b36) = v10;
                    v12 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x68);
                    *(s32 *) ((u8 *) b24 + 8) = v11;
                    v13 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x5c);
                    *(s32 *) ((u8 *) b36 + 8) = v12;
                    v14 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x60);
                    *(s32 *) ((u8 *) b36 + 4) = v13;
                    v15 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x54);
                    *(s32 *) ((u8 *) b48 + 4) = v14;
                    v16 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x6c);
                    *(s32 *) ((u8 *) b48) = v15;
                    *(s32 *) ((u8 *) b48 + 8) = v16;
                    v17 = func_020a5fcc();
                    v18 = func_02067ca0(*(s16 *) ((u8 *) v17 + 0x6c), *(s16 *) ((u8 *) func_020a5fcc() + 0x6e));
                    v19 = *(s32 *) ((u8 *) v1 + 0x8b0);
                    v20 = 0;
                    v21 = -v19;
                    v22 = (s64) v21 * v18;
                    v23 = (u32) ((s32) v22 + 0x800) >> 0xc | (s32) ((v22 + 0x800) >> 32) << 0x14;
                    v24 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c);
                    v25 = v23 >> 0x1f;
                    v26 = 0;
                    v27 = (u64) v23 * 0x2b;
                    v28 = (u32) ((s32) v27 + 0x800) >> 0xc |
                          (s32) ((((s64) (v25 * 0x2b + (v23 * v26 + (s32) (v27 >> 32))) << 32 | (u32) (s32) v27) +
                                  0x800) >>
                                 32)
                              << 0x14;
                    *(struct Unk02009688Z *) ((u8 *) v3) = *(struct Unk02009688Z *) ((u8 *) v24 + 0x30);
                    func_01ff832c(v28 * *(s32 *) ((u8 *) v1 + 0x8a8) >> 0xc, (Vec3 *) (s32) b24, (Vec3 *) v3,
                                  (Vec3 *) v3);
                    func_01ff832c(v28 * *(s32 *) ((u8 *) v1 + 0x8ac) >> 0xc, (Vec3 *) (s32) b36, (Vec3 *) v3,
                                  (Vec3 *) v3);
                    func_01ff832c(*(s32 *) ((u8 *) v1 + 0x8b0), (Vec3 *) (s32) b48, (Vec3 *) v3, (Vec3 *) v3);
                    v29 = *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x8fc);
                    *(s32 *) ((u8 *) v29 + 0x20) =
                        *(s32 *) ((u8 *) b60) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v29 + 0x18)) + 4);
                    *(s32 *) ((u8 *) v29 + 0x24) = *(s32 *) ((u8 *) b60 + 4) +
                                                   *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v29 + 0x18)) + 8);
                    *(s32 *) ((u8 *) v29 + 0x28) =
                        *(s32 *) ((u8 *) b60 + 8) +
                        *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v29 + 0x18)) + 0xc);
                    break;
                case 2:
                    *(s32 *) ((u8 *) v6 + 0x20) = *(s32 *) ((u8 *) a0 + 0x33c) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 4);
                    *(s32 *) ((u8 *) v6 + 0x24) = *(s32 *) ((u8 *) a0 + 0x340) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 8);
                    *(s32 *) ((u8 *) v6 + 0x28) = *(s32 *) ((u8 *) a0 + 0x344) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 0xc);
                    break;
                case 3:
                    *(s32 *) ((u8 *) v6 + 0x20) = *(s32 *) ((u8 *) a0 + 0x2e8) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 4);
                    *(s32 *) ((u8 *) v6 + 0x24) = *(s32 *) ((u8 *) a0 + 0x2ec) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 8);
                    *(s32 *) ((u8 *) v6 + 0x28) = *(s32 *) ((u8 *) a0 + 0x2f0) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 0xc);
                    break;
                case 4:
                    *(s32 *) ((u8 *) v6 + 0x20) = *(s32 *) ((u8 *) a0 + 0x354) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 4);
                    *(s32 *) ((u8 *) v6 + 0x24) = *(s32 *) ((u8 *) a0 + 0x358) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 8);
                    *(s32 *) ((u8 *) v6 + 0x28) = *(s32 *) ((u8 *) a0 + 0x35c) +
                                                  *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x18)) + 0xc);
                    break;
                case 5:
                    func_02081b5c(v6, v4, v5);
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x8fc) + 0x44) = (s16) func_02028120(a0);
                    break;
            }
            if (*(s8 *) ((u8 *) v7 + 0x831) == 1) {
                v30 = *(s32 *) ((u8 *) v1 + 0x854);
                v31 = *(s32 *) ((u8 *) a0 + 0x1a4);
                v32 = (s64) v31 * v30;
                *(s32 *) ((u8 *) b72) = (u32) ((s32) v32 + 0x800) >> 0xc | (s32) ((v32 + 0x800) >> 32) << 0x14;
                v33 = *(s32 *) ((u8 *) a0 + 0x1a8);
                v34 = (struct Unk0206ab00 *) ((s32) a0 + 0x198);
                v35 = (s64) v33 * v30;
                *(s32 *) ((u8 *) b72 + 4) = (u32) ((s32) v35 + 0x800) >> 0xc | (s32) ((v35 + 0x800) >> 32) << 0x14;
                v36 = (void *) ((s32) b72);
                v37 = *(s32 *) ((u8 *) a0 + 0x1ac);
                v38 = (s64) v37 * v30;
                *(s32 *) ((u8 *) b72 + 8) = (u32) ((s32) v38 + 0x800) >> 0xc | (s32) ((v38 + 0x800) >> 32) << 0x14;
                func_01ff832c(*(s32 *) ((u8 *) v1 + 0x858), (Vec3 *) v34, (Vec3 *) v36, (Vec3 *) v36);
                v39 = (void *) ((s32) b72);
                func_01ff832c(*(s32 *) ((u8 *) v1 + 0x85c), (Vec3 *) ((s32) a0 + 0x18c), (Vec3 *) v39, (Vec3 *) v39);
                v40 = *(s32 *) ((u8 *) b72 + 4);
                *(u16 *) ((u8 *) b16) = *(s32 *) ((u8 *) b72);
                v41 = *(s32 *) ((u8 *) b72 + 8);
                *(u16 *) ((u8 *) b18) = v40;
                *(u16 *) ((u8 *) b20) = v41;
                v42 = *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x8fc);
                v43 = *(u16 *) ((u8 *) b18);
                *(u16 *) ((u8 *) v42 + 0x3c) = *(u16 *) ((u8 *) b16);
                *(u16 *) ((u8 *) v42 + 0x3e) = v43;
                *(u16 *) ((u8 *) v42 + 0x40) = *(u16 *) ((u8 *) b20);
            }
            v44 = *(s8 *) ((u8 *) v7 + 0x82a);
            switch (v44) {
                case 1:
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x8fc) + 0x54) =
                        *(s16 *) ((u8 *) a0 + (v2 << 1) + 0x846);
                    break;
                case 2:
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x8fc) + 0x54) = (s16) func_02028120(a0);
                    break;
            }
        }
        v2++;
        v1 += 0xc;
    } while (v2 < 7);
}
