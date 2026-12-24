#include "main/code_02117310.h"
#include "code_02006724.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_02044898.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_0206b374.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02088ee4.h"
#include "code_0208b340.h"
#include "code_0208c130.h"
#include "code_0209b160.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020af390.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0208ad24.h"
#include "main/code_020d21e4.h"
#include "main/code_020d73dc.h"
#include "main/code_02115084.h"
#include "main/code_02115c1c.h"
#include "main/code_02116be0.h"
#include "main/code_02117fdc.h"
#include "screen_data_unpack.h"

void func_02117fac(struct Unk020a7924 *a0, s32 *a1) {
    func_020a7924(a0, 0x47);
    func_0211800c(a0, a1);
}

void func_02117f7c(struct Unk020a7924 *a0, s32 *a1) {
    func_020a7924(a0, 0x48);
    func_0211800c(a0, a1);
}

void func_02117f4c(struct Unk020a7924 *a0, s32 *a1) {
    func_020a7924(a0, 0x49);
    func_0211800c(a0, a1);
}

void func_02117f1c(struct Unk020a7924 *a0, s32 *a1) {
    func_020a7924(a0, 0x4a);
    func_0211800c(a0, a1);
}

void func_02117f10(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_02117eb4(struct Unk020a7470 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        default:
            if (v1 == 3) {
                a0->mUnk_a6 = 1;
                a0->mUnk_a8 = 0;
            }
            return;
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            func_020a7470(a0);
            return;
    }
}

// non-matching: size, frame: 8 bytes larger (0xb4 vs 0xac); 21 words differ (first +0x0)
void func_02117e08(struct Unk021178b0 *a0) {
    struct Unk02117e08 *v1;
    s32 v2;
    struct Unk02117e08C *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_214;
    v2 = v1->mUnk_0c->mUnk_04;
    v3 = v1->mUnk_10;
    v4 = v2 * func_02067ca0(v1->mUnk_00, 0x100000);
    v5 = v2 << 0xc;
    v6 = v3->mUnk_04 << 0xc;
    if (v4 >= v6) {
        v4 = v6 - 1;
    }
    for (v7 = v4 << 4; v7 >= v5; v7 -= v5) {
    }
    v3->mUnk_0c = v6 - 1 - v4;
    v1->mUnk_0c->mUnk_0c = v7;
    v8 = v1->mUnk_00 - v1->mUnk_04;
    if (v8 > 0x80000) {
        v8 -= 0x100000;
    }
    if (v8 < -0x80000) {
        v8 += 0x100000;
    }
    func_0208b3dc(&a0->mUnk_190, 0, v8 >> 5);
    v1->mUnk_04 = v1->mUnk_00;
}

static inline void func_02117c60_inline(Vec3 *v, s64 s) {
    if ((s64) v->x * v->x + (s64) v->y * v->y + (s64) v->z * v->z >= s) {
        func_02006a20(v, v);
    }
}

void func_02117c60(struct Unk021178b0 *a0, struct Unk02117c60Z *a1) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    s64 v1;

    func_02044980(a0->mUnk_9c);
    b0.x = NNS_G3dGlb.mUnk_4c;
    b0.y = NNS_G3dGlb.mUnk_58;
    b0.z = NNS_G3dGlb.mUnk_64;
    b0.x >>= 2;
    b0.y >>= 2;
    b0.z >>= 2;
    b24 = *(Vec3 *) &data_02159e94->mUnk_1c->mUnk_48;
    b36.x = b24.x >> 2;
    b36.y = b24.y >> 2;
    b36.z = b24.z >> 1;
    VEC_Add(&b24, &b0, &b24);
    v1 = *(s64 *) &data_02124d24;
    func_02117c60_inline(&b24, v1);
    b12.x = 0;
    b12.y = 0x1000;
    b12.z = 0;
    VEC_Subtract(&b12, &b36, &b12);
    func_02117c60_inline(&b12, v1);
    VEC_CrossProduct(&b12, &b24, &b0);
    VEC_CrossProduct(&b0, &b12, &b24);
    a1->mUnk_00 = b0.x;
    a1->mUnk_04 = b0.y;
    a1->mUnk_08 = b0.z;
    a1->mUnk_0c = b12.x;
    a1->mUnk_10 = b12.y;
    a1->mUnk_14 = b12.z;
    a1->mUnk_18 = b24.x;
    a1->mUnk_1c = b24.y;
    a1->mUnk_20 = b24.z;
}

// non-matching: size, frame: 20 bytes larger (0x180 vs 0x16c); 61 words differ (first +0x0)
void func_02117af4(struct Unk021178b0 *a0) {
    struct Unk02117e08 *v1;
    struct Unk020dc250 *v2;
    struct Unk0203b934_108 *v3;
    struct Unk0200db3c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02117af4Z *v13;
    struct Unk02117af4Y *v14;
    struct Unk02117908 *v15;
    struct Unk02117908 *v16;
    struct Unk02117e08 *v17;
    struct Unk0203b934_108 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk02117af4Z b0;
    struct Unk02117af4X b12;
    struct Unk02117af4W b24;
    struct Unk02117af4Y b36;

    v1 = a0->mUnk_214;
    v2 = func_02044980(a0->mUnk_9c);
    func_02044980(a0->mUnk_9c);
    v3 = data_02159e94;
    v4 = &v3->mUnk_1c->mUnk_48;
    v5 = NNS_G3dGlb.mUnk_4c;
    v6 = NNS_G3dGlb.mUnk_58;
    v7 = NNS_G3dGlb.mUnk_64;
    v8 = NNS_G3dGlb.mUnk_5c;
    v9 = NNS_G3dGlb.mUnk_68;
    v10 = v4->mUnk_00.mUnk_00;
    v11 = v4->mUnk_00.mUnk_08;
    v12 = v4->mUnk_00.mUnk_04;
    b24.mUnk_00 = NNS_G3dGlb.mUnk_50;
    v13 = &b0;
    v13->mUnk_00 = v10;
    v13->mUnk_04 = v12;
    v13->mUnk_08 = v11;
    b12.mUnk_00 = v5;
    b12.mUnk_04 = v6;
    b12.mUnk_08 = v7;
    b24.mUnk_04 = v8;
    b24.mUnk_08 = v9;
    v14 = &b36;
    v14->mUnk_00 = v3->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x4000, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) v14,
                  (struct Unk020285d8B *) (&a0->mUnk_bc));
    v15 = &a0->mUnk_bc;
    func_01ff832c((struct Unkov003_0218927cY *) (-0x171), (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v15,
                  (struct Unk020285d8B *) v15);
    v16 = &a0->mUnk_bc;
    func_01ff832c((struct Unkov003_0218927cY *) 0x28f, (struct Unk0206ab00 *) (&b24), (struct Unk020285d8B *) v16,
                  (struct Unk020285d8B *) v16);
    func_02117c60(a0, (struct Unk02117c60Z *) a0->mUnk_c8);
    if (v2 == 0) {
        return;
    }
    if ((data_02159e94->mUnk_84 & 2) == 0) {
        return;
    }
    func_020afbf4((struct Unk021249c8 *) a0);
    func_02044980(a0->mUnk_9c);
    v17 = a0->mUnk_214;
    v18 = data_02159e94;
    v19 = v18->mUnk_86;
    v20 = v18->mUnk_88;
    v21 = v19 > 0 ? v19 : -v19;
    if (v21 < 2) {
        v22 = v20 > 0 ? v20 : -v20;
        v23 = v22 < 2 ? v17->mUnk_08 : FX_Atan2Idx(v20, v19);
    } else {
        v23 = FX_Atan2Idx(v20, v19);
    }
    v1->mUnk_08 = v23;
}

// non-matching: size, frame: 24 bytes larger (0x204 vs 0x1ec); 81 words differ (first +0x0)
void func_02117908(struct Unk021178b0 *a0) {
    struct Unk02117e08 *v1;
    struct Unk020dc250 *v2;
    struct Unk0203b934_108 *v3;
    struct Unk0200db3c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02117908Z *v13;
    struct Unk02117908Y *v14;
    struct Unk02117908 *v15;
    struct Unk02117908 *v16;
    struct Unk02117e08 *v17;
    struct Unk0203b934_108 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    struct Unk02117908Z b0;
    struct Unk02117908X b12;
    struct Unk02117908W b24;
    struct Unk02117908Y b36;

    v1 = a0->mUnk_214;
    v2 = func_02044980(a0->mUnk_9c);
    func_02044980(a0->mUnk_9c);
    v3 = data_02159e94;
    v4 = &v3->mUnk_1c->mUnk_48;
    v5 = NNS_G3dGlb.mUnk_4c;
    v6 = NNS_G3dGlb.mUnk_58;
    v7 = NNS_G3dGlb.mUnk_64;
    v8 = NNS_G3dGlb.mUnk_5c;
    v9 = NNS_G3dGlb.mUnk_68;
    v10 = v4->mUnk_00.mUnk_00;
    v11 = v4->mUnk_00.mUnk_08;
    v12 = v4->mUnk_00.mUnk_04;
    b24.mUnk_00 = NNS_G3dGlb.mUnk_50;
    v13 = &b0;
    v13->mUnk_00 = v10;
    v13->mUnk_04 = v12;
    v13->mUnk_08 = v11;
    b12.mUnk_00 = v5;
    b12.mUnk_04 = v6;
    b12.mUnk_08 = v7;
    b24.mUnk_04 = v8;
    b24.mUnk_08 = v9;
    v14 = &b36;
    v14->mUnk_00 = v3->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x4000, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) v14,
                  (struct Unk020285d8B *) (&a0->mUnk_bc));
    v15 = &a0->mUnk_bc;
    func_01ff832c((struct Unkov003_0218927cY *) (-0x171), (struct Unk0206ab00 *) (&b12), (struct Unk020285d8B *) v15,
                  (struct Unk020285d8B *) v15);
    v16 = &a0->mUnk_bc;
    func_01ff832c((struct Unkov003_0218927cY *) 0x28f, (struct Unk0206ab00 *) (&b24), (struct Unk020285d8B *) v16,
                  (struct Unk020285d8B *) v16);
    func_02117c60(a0, (struct Unk02117c60Z *) a0->mUnk_c8);
    if (v2 == 0) {
        return;
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        func_020afc24((struct Unk021249c8 *) a0);
        return;
    }
    func_02044980(a0->mUnk_9c);
    v17 = a0->mUnk_214;
    v18 = data_02159e94;
    v19 = v18->mUnk_86;
    v20 = v18->mUnk_88;
    v21 = v19 > 0 ? v19 : -v19;
    if (v21 < 2) {
        v22 = v20 > 0 ? v20 : -v20;
        v23 = v22 < 2 ? v17->mUnk_08 : FX_Atan2Idx(v20, v19);
    } else {
        v23 = FX_Atan2Idx(v20, v19);
    }
    v24 = v23 - v1->mUnk_08;
    if (v24 > 0x8000) {
        if (v24 < 0xe000) {
            v24 = 0xe000;
        }
        v1->mUnk_00 = v1->mUnk_00 + (0x10000 - v24);
        v25 = v1->mUnk_00;
        if (v25 >= 0x100000) {
            v1->mUnk_00 = v25 - 0x100000;
        }
        func_02117e08(a0);
    } else {
        v26 = v1->mUnk_00;
        if (v24 > 0x2000) {
            v24 = 0x2000;
        }
        v1->mUnk_00 = v26 - v24;
        v27 = v1->mUnk_00;
        if (v27 < 0) {
            v1->mUnk_00 = v27 + 0x100000;
        }
        func_02117e08(a0);
    }
    v1->mUnk_08 = v23;
}

void func_021178b0(struct Unk021178b0 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_02117af4(a0);
            return;
        case 3:
            func_02117908(a0);
            return;
    }
}

void func_0211789c(s32 a0) {
    func_0208ad24((void *) (a0 + 0x190), 0);
}

// non-matching: size, frame: 24 bytes smaller (0x574 vs 0x58c); 167 words differ (first +0x0)
void func_02117310(struct Unk02117310 *a0, struct Unk0207d42cB **a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02085d14B *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02085d14B *v13;
    s32 v14;
    s32 v15;
    struct Unk02085d14B *v16;
    s32 v17;
    s32 v18;
    u16 v19;
    s32 v20;
    u32 v21;
    u8 b4[68];
    u8 x1[64];
    u8 x2[64];
    u8 x3[64];
    u8 x4[64];
    u8 x5[64];
    u8 x6[64];

    *(s32(**)())((u8 *) a0 + 0x1f4) = (s32(*)()) func_02116ec4;
    *(s32(**)())((u8 *) a0 + 0x1f8) = (s32(*)()) func_02115e58;
    *(s32(**)())((u8 *) a0 + 0x1f0) = (s32(*)()) func_02116ec8;
    *(s32(**)())((u8 *) a0 + 0x20c) = (s32(*)()) func_02115e04;
    *(s32(**)())((u8 *) a0 + 0x208) = (s32(*)()) func_02115c1c;
    *(s32(**)())((u8 *) a0 + 0x204) = (s32(*)()) func_02115c08;
    *(s32 *) ((u8 *) a0 + 0x214) = (s32) func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x158);
    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    func_0205ece8(b4, 0x40, data_0214a25c, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x60) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a26c, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x64) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a27c, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x68) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a294, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x6c) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a2a8, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x70) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a2b8, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x74) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a2cc, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x78) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a2dc, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x7c) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a2ec, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x80) = (s32) func_0207e0d0(b4);
    func_0205ece8(b4, 0x40, data_0214a300, *(s32 *) ((u8 *) a0 + 0x1ec));
    *(s32 *) ((u8 *) v1 + 0x84) = (s32) func_0207e0d0(b4);
    func_020739e8((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x6c)), (s32 *) (v1 + 0x88));
    func_02073978((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x70)), (struct Unk0214cf5cB **) (v1 + 0x8c));
    func_02073978((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x74)), (struct Unk0214cf5cB **) (v1 + 0x90));
    func_020739e8((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x78)), (s32 *) (v1 + 0x94));
    NNS_G2dGetUnpackedScreenData((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x7c)),
                                 (NNSG2dBinaryBlockHeader **) (v1 + 0x98));
    NNS_G2dGetUnpackedScreenData((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x80)),
                                 (NNSG2dBinaryBlockHeader **) (v1 + 0x9c));
    NNS_G2dGetUnpackedScreenData((NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) v1 + 0x84)),
                                 (NNSG2dBinaryBlockHeader **) (v1 + 0xa0));
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        *(s32 *) ((u8 *) v1 + (v2 << 4) + 0xa4) = 1;
        if ((u32) (v2 - 1) <= 1) {
            *(s32 *) ((u8 *) v1 + (v2 << 4) + 0xa4) = v3;
        }
        if (*(s16 *) ((u8 *) a0 + 0x94) == 0x64) {
            if (v2 == 9 || (u32) (v2 - 5) <= 1) {
                *(s32 *) ((u8 *) v1 + (v2 << 4) + 0xa4) = v5;
            }
        } else if ((u32) (v2 - 3) <= 7) {
            *(s32 *) ((u8 *) v1 + (v2 << 4) + 0xa4) = v4;
        }
        v7 = v1 + (v2 << 4);
        *(u16 *) ((u8 *) v7 + 0xaa) = v6;
        *(u16 *) ((u8 *) v7 + 0xac) = v6;
        *(u16 *) ((u8 *) v7 + 0xae) = v6;
        *(u16 *) ((u8 *) v7 + 0xb0) = v6;
        v2++;
        *(u16 *) ((u8 *) v7 + 0xa8) = 1;
    } while (v2 < 0xb);
    v8 = *(s32 *) ((u8 *) v1 + 0x64);
    v9 = GetLayoutEntry((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0x68)), v6);
    *(s32 *) ((u8 *) v1 + 0x40) = *(u8 *) ((u8 *) v9);
    *(s32 *) ((u8 *) v1 + 0x44) = *(u8 *) ((u8 *) v9 + 1);
    *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) v8 + 8);
    *(s32 *) ((u8 *) v1 + 0x38) = func_02085ca0(*(s32 *) ((u8 *) x1), *(s32 *) ((u8 *) v1 + 0x40));
    *(u16 *) ((u8 *) x2) = *(u16 *) ((u8 *) v8 + 0xa);
    *(s32 *) ((u8 *) v1 + 0x3c) = func_02085ca0(*(s32 *) ((u8 *) x2), *(s32 *) ((u8 *) v1 + 0x44));
    v10 = *(s32 *) ((u8 *) v1 + 0x40);
    *(s32 *) ((u8 *) v1 + 0x38) += v10 / 2;
    v11 = *(s32 *) ((u8 *) v1 + 0x44);
    *(s32 *) ((u8 *) v1 + 0x3c) += v11 / 2;
    v12 = *(s32 *) ((u8 *) v1 + 0x64) + 8;
    v13 = GetLayoutEntry((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0x68)), 1);
    v14 = *(u8 *) ((u8 *) v13 + 1);
    *(u16 *) ((u8 *) x3) = *(u16 *) ((u8 *) v12 + 8);
    func_02085ca0(*(s32 *) ((u8 *) x3), *(u8 *) ((u8 *) v13));
    *(u16 *) ((u8 *) x4) = *(u16 *) ((u8 *) v12 + 0xa);
    *(s32 *) ((u8 *) v1 + 0x34) = func_02085ca0(*(s32 *) ((u8 *) x4), v14) + v14 / 2 - *(s32 *) ((u8 *) v1 + 0x3c);
    v15 = *(s32 *) ((u8 *) v1 + 0x64) + 8;
    v16 = GetLayoutEntry((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0x68)), 2);
    v17 = *(u8 *) ((u8 *) v16 + 1);
    *(u16 *) ((u8 *) x5) = *(u16 *) ((u8 *) v15 + 0x10);
    func_02085ca0(*(s32 *) ((u8 *) x5), *(u8 *) ((u8 *) v16));
    *(u16 *) ((u8 *) x6) = *(u16 *) ((u8 *) v15 + 0x12);
    *(s32 *) ((u8 *) v1 + 0x30) = func_02085ca0(*(s32 *) ((u8 *) x6), v17) + v17 / 2 - *(s32 *) ((u8 *) v1 + 0x3c);
    *(s32 *) ((u8 *) v1 + 0x54) = 1;
    *(s32 *) ((u8 *) v1 + 0x154) = 0;
    *(u16 *) ((u8 *) v1 + 6) = 0x7f;
    *(s32 *) ((u8 *) v1 + 8) = func_0208c660(*(s16 *) ((u8 *) a0 + 0x94));
    v18 = *(s32 *) ((u8 *) &data_02154350 + 0x3c) >> 8;
    if (v18 > 0) {
        *(s32 *) ((u8 *) v1 + 0x18) = 1;
        v19 = v18 * 0x11c7 / *(s32 *) ((u8 *) v1 + 8) + 0xeef;
        if (v19 > 0x20b6) {
            v19 = 0x20b6;
        }
        *(u16 *) ((u8 *) v1 + 0x1c) = v19;
        v20 = *(s16 *) ((u8 *) &data_02154350 + 0x32) + 0x100 << 0xa;
        *(u16 *) ((u8 *) v1 + 0xe) = v20 / 0x100;
        v21 =
            (*(s32 *) ((u8 *) v1 + 0x30) - *(s32 *) ((u8 *) v1 + 0x34) >> 1) * -*(s16 *) ((u8 *) &data_02154350 + 0x32);
        *(s32 *) ((u8 *) v1 + 0x2c) = (v21 >> 0x1f) + ((s32) ((s64) v21 * 0x51eb851f >> 32) >> 5);
        *(u16 *) ((u8 *) v1 + 0xb0) = *(s32 *) ((u8 *) v1 + 0x2c);
    } else {
        *(s32 *) ((u8 *) v1 + 0x18) = 0;
        *(u16 *) ((u8 *) v1 + 0x1c) = 0;
        *(u16 *) ((u8 *) v1 + 0xe) = 0x400;
        *(s32 *) ((u8 *) v1 + 0x2c) = 0;
    }
    *(u16 *) ((u8 *) v1) = 0;
    *(u16 *) ((u8 *) v1 + 2) = *(s16 *) ((u8 *) v1);
    *(u8 *) ((u8 *) v1 + 4) = a2;
    *(u16 *) ((u8 *) v1 + 0xc) = 0;
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    *(s32 *) ((u8 *) v1 + 0x5c) = 0;
    *(s32 *) ((u8 *) v1 + 0x50) = 0;
    *(s32 *) ((u8 *) v1 + 0x58) = 0;
    *(s32 *) ((u8 *) v1 + 0x20) = *(u8 *) ((u8 *) &data_021317a8) - *(u8 *) ((u8 *) &data_021317ac + 2);
    *(s32 *) ((u8 *) v1 + 0x24) = *(u8 *) ((u8 *) &data_021317a8 + 1) - *(u8 *) ((u8 *) &data_021317ac + 3);
    if (*(s16 *) ((u8 *) a0 + 0x94) != 0x64) {
        return;
    }
    func_020d2c64(2, 0xdac, (s32(*)()) 1, 0, (s32(*)()) 1);
}
