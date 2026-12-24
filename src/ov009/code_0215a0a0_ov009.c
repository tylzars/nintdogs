#include "ov009/code_0215a0a0_ov009.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0205ece8.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_020742bc.h"
#include "code_020743d8.h"
#include "code_020745a8.h"
#include "code_02074610.h"
#include "code_02077aa8.h"
#include "code_02077f1c.h"
#include "code_0207c7c8.h"
#include "code_0207ca44.h"
#include "code_020a54c0.h"
#include "main/code_020042d8.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "model_set_and_texture_getters.h"
#include "code_02008d74.h"
#include "code_0206a9a4.h"
#include "code_020748c0.h"
#include "code_02074a80.h"
#include "code_02077a28.h"
#include "itcm/code_01ffde40.h"
#include "registers.h"

void func_ov009_0215ad10(void) {}

void func_ov009_0215ace4(void) {
    u16 v1;

    for (v1 = 0; v1 < 2; v1++) {
        func_020066c0(v1);
    }
}

static inline s32 func_ov009_0215abc0_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

// non-matching: size, frame: 4 bytes smaller (0x120 vs 0x124); push r4-r6 vs r4-r7 and sub sp #4; 57 words differ
void func_ov009_0215abc0(struct Unkov009_0215a360 *a0) {
    Vec3 *v1;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v8;
    u16 v9;
    u16 v10;

    v8 = a0->mUnk_6c;
    v9 = a0->mUnk_6e;
    v10 = a0->mUnk_70;
    v1 = (Vec3 *) &a0->mUnk_14;
    v1[0].x = (((s16 *) data_02124e64)[(v8 >> 4) * 2 + 1] * a0->mUnk_68) >> 12;
    v4 = ((s16 *) data_02124e64)[(v9 >> 4) * 2];
    v5 = ((s16 *) data_02124e64)[(v9 >> 4) * 2 + 1];
    v1[0].y = (((s16 *) data_02124e64)[(v8 >> 4) * 2] * a0->mUnk_68) >> 12;
    v1[0].z = (((s16 *) data_02124e64)[(v8 >> 4) * 2 + 1] * a0->mUnk_68) >> 12;
    v1[0].x = (v1[0].x * v4 + v1[1].x) >> 12;
    v1[0].y = v1[0].y + v1[1].y;
    v1[0].z = (v1[0].z * v5 + v1[1].z) >> 12;
    v6 = ((s16 *) data_02124e64)[(v10 >> 4) * 2];
    v1[2].x = func_ov009_0215abc0_inline(v6, v5);
    v1[2].y = ((s16 *) data_02124e64)[(v10 >> 4) * 2 + 1];
    v1[2].z = -func_ov009_0215abc0_inline(v6, v4);
}

// non-matching: size: 16 bytes larger (0xd0 vs 0xc0); 14 words differ (first +0x20)
struct Unkov009_0215a47cU *func_ov009_0215ab00(s32 *a0) {
    struct Unkov009_0215a47cU *v1;
    s32 v2;
    void *v3;
    s32 *v4;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x100);
    v1->mUnk_00[0] = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0x800;
    v1->mUnk_0c = 0xddb;
    v1->mUnk_10 = 0x1555;
    v1->mUnk_14 = 0x1000;
    v1->mUnk_18 = 0x190000;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0x1000;
    v1->mUnk_30 = 0;
    v1->mUnk_74 = 0x1400;
    v1->mUnk_76 = 0;
    v1->mUnk_78 = 0;
    v1->mUnk_70 = 0x5000;
    func_ov009_0215abc0((struct Unkov009_0215a360 *) &v1->mUnk_08);
    v2 = 0;
    v3 = 0;
    do {
        v4 = &v1->mUnk_00[v2];
        *(s32 *) ((u8 *) v4 + 0xd0) = (s32) v3;
        v2++;
        *(s32 *) ((u8 *) v4 + 0xdc) = (s32) v3;
    } while (v2 < 3);
    v1->mUnk_e8 = v3;
    v1->mUnk_ec = v3;
    v1->mUnk_f0 = (u16) v3;
    v1->mUnk_f2 = (u16) v3;
    v1->mUnk_f4 = v3;
    v1->mUnk_f8 = v3;
    v1->mUnk_fc = v3;
    return v1;
}

void *func_ov009_0215aaf4(struct Unkov009_0215a930 *a0) {
    return (u8 *) a0 + a0->mUnk_04;
}

// non-matching: frame, regs, order: 43 words differ (first +0x4)
void func_ov009_0215a930(struct Unkov009_0215a930 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u8 *v16;
    s32 v17;
    s32 v18;
    u8 *v19;
    s32 v20;
    s32 v21;
    u8 *v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    u8 b52;
    u8 b180;
    u8 b308;
    u8 b436;
    u8 b564;

    v1 = func_02077d30(&b52, (u8 *) a0 + a0->mUnk_04, a1);
    v2 = v1;
    v3 = 0;
    if (v1 <= 0) {
        return;
    }
    v4 = &b52;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = func_02077d30(&b180, (u8 *) a0 + a0->mUnk_04, *v4);
        v10 = v9;
        v11 = 0;
        if (v9 > 0) {
            v12 = &b180;
            do {
                v13 = func_02077d30(&b308, (u8 *) a0 + a0->mUnk_04, *v12);
                v14 = v13;
                v15 = 0;
                if (v13 > 0) {
                    v16 = &b308;
                    do {
                        v17 = func_02077d30(&b436, (u8 *) a0 + a0->mUnk_04, *v16);
                        v18 = 0;
                        if (v17 > 0) {
                            v19 = &b436;
                            do {
                                v20 = func_02077d30(&b564, func_ov009_0215aaf4(a0), *v19);
                                v21 = 0;
                                if (v20 > 0) {
                                    v22 = &b564;
                                    do {
                                        func_ov009_0215a930(a0, *v22, a2 + 5);
                                        v22++;
                                        v21++;
                                    } while (v21 < v20);
                                }
                                v19++;
                                v18++;
                            } while (v18 < v17);
                        }
                        v16++;
                        v23 = v15 + 1;
                        v24 = v14;
                        v15 = v23;
                    } while (v23 < v24);
                }
                v12++;
                v25 = v11 + 1;
                v26 = v10;
                v11 = v25;
            } while (v25 < v26);
        }
        v27 = v3 + 1;
        v28 = v2;
        v3 = v27;
        v4++;
    } while (v27 < v28);
}

// non-matching: size, frame: 4 bytes smaller (0x4b0 vs 0x4b4); 121 words differ (first +0x0)
s32 func_ov009_0215a47c(void) {
    void *v1;
    s32 v2;
    void *v3;
    void *v4;
    struct Unk020bae4c *v5;
    struct Unkov009_0215a47cY *v6;
    struct Unkov009_0215a47cZ *v7;
    s32 v8;
    void *v9;
    void *v10;
    s32 v11;
    struct Unkov009_0215a47cX *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov009_0215a47cU *v16;
    struct Unkov009_0215a47cU *v17;
    struct Unkov009_0215a47cU *v18;
    struct Unkov009_0215a47cT b16;
    u8 b20[16];
    u8 b36[16];
    struct Unkov009_0215a47cS b52;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 5);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov009_0215ace4);
    func_020066f0(4, (s32(*)()) func_ov009_0215ad10);
    func_020068ac(v1, 2);
    func_020c77e0(v1, 0);
    func_02005e08((struct Unk02005e08 *) (&b52));
    b52.mUnk_02 = 1;
    b52.mUnk_06 = 1;
    b52.mUnk_0a = 1;
    b52.mUnk_08 = 0;
    b52.mUnk_0e = 8;
    b52.mUnk_16 = 7;
    b52.mUnk_18 = 0x10;
    b52.mUnk_10 = 0x40;
    v2 = (s32) func_0200562c(v1, &b52);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    func_020055a4((struct Unk020055a4 *) (v2 + 0x2c), 1, 0, 0, 0, 5, 1);
    func_020054f8((struct Unk020054f8 *) v2, 0xfc00);
    data_ov009_0215ad80 = func_ov009_0215ab00(v1);
    v3 = func_020c7790(data_ov009_0215ad2c);
    v4 = func_020c7790(data_ov009_0215ad3c);
    v5 = func_020c7790(data_ov009_0215ad4c);
    data_ov009_0215ad80->mUnk_f4 = func_02006b9c(v3);
    data_ov009_0215ad80->mUnk_f8 = func_02006b68(v4);
    data_ov009_0215ad80->mUnk_fc = v5;
    func_020042d8((struct Unk02004270Z *) v2);
    func_0207c7c8(4, 1);
    func_0207ca44(0x8000, 1);
    func_02077ac8(0);
    v6 = (struct Unkov009_0215a47cY *) NNS_G3dGetMdlSet(0);
    v7 = (struct Unkov009_0215a47cZ *) ((u8 *) v6 + *(s32 *) ((u8 *) v6 + v6->mUnk_0e + 0xc));
    func_020c6edc(v1);
    data_ov009_0215ad80->mUnk_dc[0] = func_020c7184(v1, 0);
    data_ov009_0215ad80->mUnk_e0 = func_020c7184(v1, 4);
    data_ov009_0215ad80->mUnk_e4 = func_020c7184(v1, 0x1e2);
    data_ov009_0215ad80->mUnk_ec = func_020c6ea0(data_ov009_0215ad60);
    func_020745a8((struct Unk020745a8 *) data_ov009_0215ad80->mUnk_7c, v7);
    func_0205ece8(b36, 0x10, data_ov009_0215ad70);
    NNS_G3dGetResDictIdxByName(v7->mUnk_40, (u32 *) b36);
    func_ov009_0215a930((struct Unkov009_0215a930 *) v7, 0, 0);
    func_02003908(b20, v1, 4);
    v8 = 0;
    v9 = b20;
    v10 = 0;
    do {
        data_ov009_0215ad80->mUnk_d0[v8] = func_02077f34(v9, data_ov009_0215ad80->mUnk_dc[0], v7);
        NNS_G3dAnmObjInit((NNSG3dAnmObj *) data_ov009_0215ad80->mUnk_d0[v8], data_ov009_0215ad80->mUnk_dc[v8],
                          (NNSG3dResMdl *) v7, v10);
        v11 = 0;
        v12 = data_ov009_0215ad80->mUnk_d0[v8];
        v13 = v12->mUnk_19;
        if (v13 > 0) {
            do {
                v14 = v11 - 0xa;
                switch (v14) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                        if (v8 != 2) {
                            v12->mUnk_1a[v11] = v12->mUnk_1a[v11] & ~0x100;
                        }
                        break;
                    case 8:
                    case 9:
                    case 0xa:
                    case 0xb:
                    case 0xc:
                    case 0xd:
                    case 0xe:
                    case 0xf:
                    case 0x10:
                    case 0x11:
                    case 0x12:
                    case 0x13:
                        if (v8 != 1) {
                            v12->mUnk_1a[v11] = v12->mUnk_1a[v11] & ~0x100;
                        }
                        break;
                    default:
                        if (v8 != 0) {
                            v12->mUnk_1a[v11] = v12->mUnk_1a[v11] & ~0x100;
                        }
                        break;
                }
                v11++;
                v15 = v12->mUnk_19;
            } while (v11 < v15);
        }
        v16 = data_ov009_0215ad80;
        NNS_G3dRenderObjAddAnmObj((NNSG3dRenderObj *) v16->mUnk_7c, (NNSG3dAnmObj *) v16->mUnk_d0[v8]);
        v8++;
    } while (v8 < 3);
    data_ov009_0215ad80->mUnk_e8 = func_02077f34(b20, data_ov009_0215ad80->mUnk_ec, v7);
    v17 = data_ov009_0215ad80;
    NNS_G3dAnmObjInit((NNSG3dAnmObj *) v17->mUnk_e8, v17->mUnk_ec, (NNSG3dResMdl *) v7, NNS_G3dGetTex(0));
    v18 = data_ov009_0215ad80;
    NNS_G3dRenderObjAddAnmObj((NNSG3dRenderObj *) v18->mUnk_7c, (NNSG3dAnmObj *) v18->mUnk_e8);
    GX_LoadBGPltt(data_ov009_0215ad80->mUnk_f8->mUnk_0c, 0, 0x200);
    func_0206b4ac(data_ov009_0215ad80->mUnk_f4->mUnk_14, 0, 0x8000);
    func_0206b7ec(data_ov009_0215ad80->mUnk_fc, 0, 0x800);
    return func_020058f0();
}

void func_ov009_0215a360(struct Unkov009_0215a360 *a0) {
    if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0) {
        a0->mUnk_6c = a0->mUnk_6c + 0x100;
        if (a0->mUnk_6c > 0x3f00) {
            a0->mUnk_6c = 0x3f00;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0) {
        a0->mUnk_6c = a0->mUnk_6c - 0x100;
        if (a0->mUnk_6c < -0x3f00) {
            a0->mUnk_6c = -0x3f00;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
        a0->mUnk_6e = a0->mUnk_6e - 0x100;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
        a0->mUnk_6e = a0->mUnk_6e + 0x100;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x200) != 0 && (a0->mUnk_68 = a0->mUnk_68 + 0x100) > 0x18000) {
        a0->mUnk_68 = 0x18000;
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x100) == 0) {
        return;
    }
    a0->mUnk_68 = a0->mUnk_68 - 0x100;
    if (a0->mUnk_68 < 0x4000) {
        a0->mUnk_68 = 0x4000;
    }
}

static inline void func_ov009_0215a14c_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    LoadOrWriteMatrix44(a0, a1, a2, a3, a4, 0x1000, 0, (MtxFx44 *) &data_02150e60);
    NNS_G3dGlb.mUnk_fc &= ~0x50;
}

static inline void func_ov009_0215a14c_inline2(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    *(Vec3 *) &NNS_G3dGlb.mUnk_240 = *a0;
    *(Vec3 *) &NNS_G3dGlb.mUnk_24c = *a1;
    *(Vec3 *) &NNS_G3dGlb.mUnk_258 = *a2;
    G3i_LookAt_(a0, a1, a2, 0, (MtxFx43 *) &data_02150ea4);
    NNS_G3dGlb.mUnk_fc &= ~0xe8;
}

static inline void func_ov009_0215a14c_inline3(Vec3 *a0) {
    a0->x = 0;
    a0->y = 0;
    a0->z = 0;
}

static inline void func_ov009_0215a14c_inline4(void) {
    u16 j;

    for (j = 0; j < 2; j++) {
        func_020066c0(j);
    }
}

// non-matching: size: 8 bytes smaller (0x20c vs 0x214); mov r4 at +0x150 and str r4 to sp at +0x188, +0x198, +0x19c vs
// add r2 to sp, mov r1 and str r1 through r2
void func_ov009_0215a14c(void) {
    struct Unkov009_0215a360 *v1;
    Vec3 *v2;
    Vec3 *v3;
    Vec3 *v4;
    s32 i;
    Vec3 b16;
    Vec3 b28;

    func_ov009_0215a360((struct Unkov009_0215a360 *) &data_ov009_0215ad80->mUnk_08);
    func_ov009_0215abc0((struct Unkov009_0215a360 *) &data_ov009_0215ad80->mUnk_08);
    v1 = (struct Unkov009_0215a360 *) &data_ov009_0215ad80->mUnk_08;
    v2 = (Vec3 *) &v1->mUnk_14;
    func_ov009_0215a14c_inline(v1->mUnk_00, v1->mUnk_04, v1->mUnk_08, v1->mUnk_0c, v1->mUnk_10);
    v3 = v2 + 1;
    v4 = v2 + 2;
    func_ov009_0215a14c_inline2(v2, v4, v3);
    data_ov009_0215ad80->mUnk_f0 += 0x200;
    data_ov009_0215ad80->mUnk_f2 += 0x400;
    for (i = 0; i < 3; i++) {
        data_ov009_0215ad80->mUnk_d0[i]->mUnk_00 += 0x1000;
        if (data_ov009_0215ad80->mUnk_d0[i]->mUnk_00 >= data_ov009_0215ad80->mUnk_d0[i]->mUnk_08->mUnk_04 << 12) {
            data_ov009_0215ad80->mUnk_d0[i]->mUnk_00 = 0;
        }
    }
    data_ov009_0215ad80->mUnk_e8->mUnk_00 += 0x1000;
    if (data_ov009_0215ad80->mUnk_e8->mUnk_00 >= data_ov009_0215ad80->mUnk_e8->mUnk_08->mUnk_04 << 12) {
        data_ov009_0215ad80->mUnk_e8->mUnk_00 = 0;
    }
    func_ov009_0215a14c_inline3(&b16);
    b28 = data_ov009_0215ad20;
    func_020748c0((struct Unk020748c0Y *) &b28);
    func_020748e8((struct Unk020748e8Y *) &b16);
    func_02074910();
    func_020772c0((struct Unk020772c0 *) data_ov009_0215ad80->mUnk_7c);
    func_02077a28();
    func_ov009_0215a14c_inline4();
}

void func_ov009_0215a148(void) {}

// non-matching: regs: 3 words differ (first +0x80)
void func_ov009_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov009_0215a47c();
    func_02003d54();
    do {
        func_0200412c();
        func_ov009_0215a14c();
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003bd4();
    func_02003aa0((s32(*)())((s32) func_ov009_0215a14c), (s32(*)())((s32) func_ov009_0215a148));
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020c7740();
    func_020c6e68();
    func_02004270();
    func_02006894();
    *(s32 *) ((u8 *) &data_ov009_0215ad80) = 0;
}
