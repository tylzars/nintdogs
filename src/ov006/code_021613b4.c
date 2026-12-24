#include "ov006/code_021613b4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0207e0d0.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02160a3c.h"
#include "ov006/code_02161f1c.h"

// non-matching: regs: 9 words differ (first +0x44)
void func_ov006_02161c90(struct Unkov006_02161c64 *a0) {
    struct Unkov006_02161f1c *v1;
    s32 v2;
    struct Unkov006_021640e0 *v3;
    struct Unkov006_02161f1c *v4;
    struct Unkov006_02161c90 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unkov006_02161c90Z *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    struct Unkov006_02161c90Z *v28;
    struct Unkov006_02161c90Y *v29;
    struct Unkov006_02161c90Y b16;
    struct Unkov006_02161c90Z b28;
    struct Unkov006_02161c90X b40;

    v1 = a0->mUnk_2c;
    v2 = 0;
    v3 = (struct Unkov006_021640e0 *) (&data_ov006_021640e0);
    v4 = v1;
    v5 = &v1->mUnk_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v3->mUnk_00.mUnk_08;
        v9 = v3->mUnk_00.mUnk_04;
        b16.mUnk_00 = v3->mUnk_00.mUnk_00;
        b16.mUnk_04 = v9;
        b16.mUnk_08 = v8;
        v10 = v3->mUnk_00.mUnk_0c;
        v11 = v3->mUnk_00.mUnk_14;
        b28.mUnk_04 = v3->mUnk_00.mUnk_10;
        b28.mUnk_08 = v11;
        b28.mUnk_00 = v10;
        v12 = (s64) v10 * 0x29;
        v13 = v3->mUnk_00.mUnk_20;
        v14 = v3->mUnk_00.mUnk_1c;
        b40.mUnk_00 = v3->mUnk_00.mUnk_18;
        b40.mUnk_04 = v14;
        b40.mUnk_08 = v13;
        v5->mUnk_00 = v5->mUnk_00 - (s32) ((v12 + 0x800) >> 12);
        v15 = b28.mUnk_08;
        v16 = v5->mUnk_08;
        v17 = v15 >> 0x1f;
        v18 = &b28;
        v5->mUnk_08 = v16 - (s32) (((s64) v15 * 0x29 + 0x800) >> 12);
        VEC_Add((Vec3 *) v5, (Vec3 *) v18, (Vec3 *) v18);
        v19 = v5->mUnk_00;
        v5->mUnk_00 = (s32) (((s64) v19 * 0xe66 + 0x800) >> 12);
        v20 = v5->mUnk_04;
        v5->mUnk_04 = (s32) (((s64) v20 * 0xe66 + 0x800) >> 12);
        v21 = v5->mUnk_08;
        v5->mUnk_08 = (s32) (((s64) v21 * 0xe66 + 0x800) >> 12);
        v22 = b28.mUnk_00;
        if (v22 <= 0) {
            v22 = -v22;
        }
        if (v22 < 8) {
            v23 = v5->mUnk_00;
            if (v23 <= 0) {
                v23 = -v23;
            }
            if (v23 < 8) {
                v24 = 0;
                b28.mUnk_00 = v24;
                v5->mUnk_00 = v24;
            }
        }
        v25 = b28.mUnk_08;
        if (v25 <= 0) {
            v25 = -v25;
        }
        if (v25 < 8) {
            v26 = v5->mUnk_08;
            if (v26 <= 0) {
                v26 = -v26;
            }
            if (v26 < 8) {
                v27 = 0;
                v5->mUnk_08 = v27;
                b28.mUnk_08 = v27;
            }
        }
        if (((v4->mUnk_00 - v2) & 0x3f) == 0) {
            v28 = &b28;
            VEC_Normalize((Vec3 *) v28, (Vec3 *) v28);
            VEC_CrossProduct((Vec3 *) (&b28), (Vec3 *) (&b40), (Vec3 *) (&b16));
            v29 = &b16;
            VEC_Normalize((Vec3 *) v29, (Vec3 *) v29);
            VEC_CrossProduct((Vec3 *) (&b16), (Vec3 *) (&b28), (Vec3 *) (&b40));
        }
        v2++;
        v3->mUnk_00.mUnk_00 = b16.mUnk_00;
        v3->mUnk_00.mUnk_04 = b16.mUnk_04;
        v5++;
        v3->mUnk_00.mUnk_08 = b16.mUnk_08;
        v3->mUnk_00.mUnk_0c = b28.mUnk_00;
        v3->mUnk_00.mUnk_10 = b28.mUnk_04;
        v3->mUnk_00.mUnk_14 = b28.mUnk_08;
        v3->mUnk_00.mUnk_18 = b40.mUnk_00;
        v3->mUnk_00.mUnk_1c = b40.mUnk_04;
        v3->mUnk_00.mUnk_20 = b40.mUnk_08;
        v3++;
    } while (v2 < 8);
}

void func_ov006_02161c64(struct Unkov006_02161c64 *a0) {
    struct Unkov006_02161f1c *v1;

    v1 = a0->mUnk_2c;
    v1->mUnk_00 = v1->mUnk_00 + 1;
    func_ov006_02161f1c(a0);
    func_ov006_02161c90(a0);
}

// non-matching: size: 8 bytes larger (0x90 vs 0x88); 7 words differ (first +0xc)
void func_ov006_02161bdc(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0) + 1);
    for (v2 = 0; v2 < 8; v2++) {
        if (v1 == *(s32 *) ((u8 *) data_ov006_021640c0 + (v2 << 2))) {
            a3 = v2;
        }
    }
    v3 = *(s32 *) ((u8 *) a1 + 0x2c);
    v4 = *(s32 *) ((u8 *) a1 + 0x28);
    v5 = *(s32 *) ((u8 *) a1 + 0x24);
    *(struct Unkov006_02161bdcZ *) ((u8 *) a1) =
        *(struct Unkov006_02161bdcZ *) ((u8 *) &data_ov006_021640e0 + a3 * 0x30);
    *(s32 *) ((u8 *) a1 + 0x24) = v5;
    *(s32 *) ((u8 *) a1 + 0x28) = v4;
    *(s32 *) ((u8 *) a1 + 0x2c) = v3;
}

// non-matching: size, frame: 8 bytes larger (0x38c vs 0x384); 101 words differ (first +0x0)
void func_ov006_02161858(struct Unkov006_02160774_109 *a0, s32 *a1, void *a2, s32 a3) {
    s32 v1;
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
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
    s64 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v21;
    Vec3 *v22;
    s64 v23;
    s32 v24;
    s32 v25;
    u8 b0[64];
    u8 b64[12];
    u8 b76[12];
    u8 b88[16];

    func_ov006_02162744(a0);
    *(s32 *) ((u8 *) a0 + 0x28) = (s32) func_ov006_021613a8;
    *(s32 *) ((u8 *) a0 + 0x1c) = 3;
    *(s32 *) ((u8 *) a0 + 0x20) = (s32) a2;
    *(s32 *) ((u8 *) a0 + 0x2c) = (s32) func_020038a8(a1, (struct Unk02140fe8 *) 0x60);
    v1 = *(s32 *) ((u8 *) a0 + 0x2c);
    if (v1 == 0) {
        return;
    }
    func_0205ece8((void *) ((s32) b0), 0x40, (u8 *) ((s32) data_ov006_02163f24), *(s32 *) ((u8 *) data_ov006_02163f20));
    v2 = func_020ca3a8(a1, func_0207e0d0((u8 *) ((s32) b0)));
    func_0205ece8((void *) ((s32) b0), 0x40, (u8 *) ((s32) data_ov006_02163f3c));
    v3 = func_020ca3a8(a1, func_0207e0d0((u8 *) ((s32) b0)));
    *(s32 *) ((u8 *) v1 + 0x58) = (s32) func_020caa6c(a1, (struct Unk02140fe8 *) 0x88, v2);
    *(s32 *) ((u8 *) v1 + 0x5c) = (s32) func_020caa6c(a1, (struct Unk02140fe8 *) 0x88, v3);
    func_020ca750((void *) (*(s32 *) ((u8 *) v1 + 0x58)), 0x39ce);
    func_020ca78c((void *) (*(s32 *) ((u8 *) v1 + 0x58)), 0x7fff);
    func_020ca73c((struct Unk020ca73c *) (*(s32 *) ((u8 *) v1 + 0x58)), 3);
    func_020ca750((void *) (*(s32 *) ((u8 *) v1 + 0x5c)), 0x39ce);
    func_020ca78c((void *) (*(s32 *) ((u8 *) v1 + 0x5c)), 0x7fff);
    func_020ca73c((struct Unk020ca73c *) (*(s32 *) ((u8 *) v1 + 0x5c)), 3);
    func_020ca4f4((struct Unk020ca4f4 *) (*(s32 *) ((u8 *) &data_ov006_02164260) + 4),
                  (struct Unk021249c8 *) (*(s32 *) ((u8 *) v1 + 0x58)));
    func_020ca4f4((struct Unk020ca4f4 *) (*(s32 *) ((u8 *) &data_ov006_02164260) + 4),
                  (struct Unk021249c8 *) (*(s32 *) ((u8 *) v1 + 0x5c)));
    v4 = (s32) a2 + 8;
    *(struct Unkov006_02161858Z *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x58) + 0x30) =
        *(struct Unkov006_02161858Z *) ((u8 *) v4);
    *(struct Unkov006_02161858Z *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x5c) + 0x30) =
        *(struct Unkov006_02161858Z *) ((u8 *) v4);
    v5 = *(s32 *) ((u8 *) v1 + 0x5c);
    v6 = (s32) a2 + 0x14;
    *(s32 *) ((u8 *) v5 + 0x34) += 0x3000;
    *(struct Unkov006_02161858Z *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x58) + 0x24) =
        *(struct Unkov006_02161858Z *) ((u8 *) v6);
    *(struct Unkov006_02161858Z *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x5c) + 0x24) =
        *(struct Unkov006_02161858Z *) ((u8 *) v6);
    v7 = *(u16 *) ((u8 *) a2 + 4) >> 4 << 1;
    MTX_RotY43_((void *) (*(s32 *) ((u8 *) v1 + 0x58) + 0x3c), *(s16 *) ((u8 *) data_02124e64 + (v7 << 1)),
                *(s16 *) ((u8 *) data_02124e64 + (v7 + 1 << 1)));
    *(struct Unkov006_02161858Y *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x5c) + 0x3c) =
        *(struct Unkov006_02161858Y *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x58) + 0x3c);
    *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    v8 = *(s32 *) ((u8 *) v1 + 0x5c);
    v9 = v8 + 0x3c;
    v10 = *(s32 *) ((u8 *) v9 + 8);
    v11 = *(s32 *) ((u8 *) v9 + 4);
    *(s32 *) ((u8 *) b64) = *(s32 *) ((u8 *) v8 + 0x3c);
    *(s32 *) ((u8 *) b64 + 4) = v11;
    *(s32 *) ((u8 *) b64 + 8) = v10;
    v12 = *(s32 *) ((u8 *) v9 + 0x14);
    v13 = *(s32 *) ((u8 *) v9 + 0x10);
    *(s32 *) ((u8 *) b76) = *(s32 *) ((u8 *) v9 + 0xc);
    *(s32 *) ((u8 *) b76 + 4) = v13;
    *(s32 *) ((u8 *) b76 + 8) = v12;
    v14 = *(s32 *) ((u8 *) v9 + 0x20);
    v15 = *(s32 *) ((u8 *) v9 + 0x1c);
    *(s32 *) ((u8 *) b88) = *(s32 *) ((u8 *) v9 + 0x18);
    *(s32 *) ((u8 *) b88 + 4) = v15;
    *(s32 *) ((u8 *) b88 + 8) = v14;
    *(s32 *) ((u8 *) v1 + 0x14) = func_02067ca0(0x3000, 0xf000) + 0x14;
    v16 = *(s32 *) ((u8 *) v1 + 0x14);
    v17 = (s64) v16 * v16;
    *(s32 *) ((u8 *) b88 + 4) = v16;
    v18 = FX_Sqrt(0x1000 - ((u32) ((s32) v17 + 0x800) >> 0xc | (s32) ((v17 + 0x800) >> 32) << 0x14));
    v19 = *(s32 *) ((u8 *) b88);
    v20 = (s64) v19 * v18;
    *(s32 *) ((u8 *) b88) = (u32) ((s32) v20 + 0x800) >> 0xc | (s32) ((v20 + 0x800) >> 32) << 0x14;
    v21 = *(s32 *) ((u8 *) b88 + 8);
    v22 = (Vec3 *) ((s32) b64);
    v23 = (s64) v21 * v18;
    *(s32 *) ((u8 *) b88 + 8) = (u32) ((s32) v23 + 0x800) >> 0xc | (s32) ((v23 + 0x800) >> 32) << 0x14;
    VEC_CrossProduct((Vec3 *) ((s32) b88), v22, (Vec3 *) ((s32) b76));
    *(s32 *) ((u8 *) v8 + 0x3c) = *(s32 *) ((u8 *) b64);
    *(s32 *) ((u8 *) v9 + 4) = *(s32 *) ((u8 *) b64 + 4);
    *(s32 *) ((u8 *) v9 + 8) = *(s32 *) ((u8 *) b64 + 8);
    *(s32 *) ((u8 *) v9 + 0xc) = *(s32 *) ((u8 *) b76);
    *(s32 *) ((u8 *) v9 + 0x10) = *(s32 *) ((u8 *) b76 + 4);
    *(s32 *) ((u8 *) v9 + 0x14) = *(s32 *) ((u8 *) b76 + 8);
    *(s32 *) ((u8 *) v9 + 0x18) = *(s32 *) ((u8 *) b88);
    *(s32 *) ((u8 *) v9 + 0x1c) = *(s32 *) ((u8 *) b88 + 4);
    *(s32 *) ((u8 *) v9 + 0x20) = *(s32 *) ((u8 *) b88 + 8);
    v24 = *(s32 *) ((u8 *) a2 + 0x10);
    v25 = *(s32 *) ((u8 *) a2 + 0xc) + 0x3000;
    *(s32 *) ((u8 *) v1 + 8) = *(s32 *) ((u8 *) a2 + 8);
    *(s32 *) ((u8 *) v1 + 0xc) = v25;
    *(s32 *) ((u8 *) v1 + 0x10) = v24;
    *(s32 *) ((u8 *) v1 + 0x18) = 0;
    *(s32 *) ((u8 *) v1 + 0x20) = 1;
    *(s32 *) ((u8 *) v1 + 0x24) = 0;
    *(s32 *) ((u8 *) v1 + 4) = a3;
}

// non-matching: size, frame: 12 bytes smaller (0x498 vs 0x4a4); 115 words differ (first +0x0)
void func_ov006_021613b4(struct Unkov006_021613b4W *a0) {
    struct Unkov006_021613b4X *v1;
    void *v2;
    struct Unkov006_021613b4Y *v3;
    struct Unkov006_021613b4Z *v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov003_0218927cY *v13;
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
    s32 v27;
    s32 v28;
    s32 v29;
    struct Unkov006_021613b4V *v30;
    struct Unkov006_021613b4U *v31;
    struct Unkov006_021613b4T b0;
    struct Unkov006_021613b4S b12;
    struct Unkov006_021613b4_108 b24;
    u8 b36[12];
    u8 b48[12];
    u8 b60[12];
    u8 b72[12];
    struct Unkov006_021613b4V b84;
    struct Unkov006_021613b4_109 b96;
    struct Unkov006_021613b4U b108;

    v1 = a0->mUnk_2c;
    v2 = 0;
    v3 = v1->mUnk_5c;
    v1->mUnk_00 = v1->mUnk_00 + 1;
    v4 = &v3->mUnk_3c;
    v5 = 0;
    v6 = v4->mUnk_08;
    v7 = v4->mUnk_04;
    b0.mUnk_00 = v3->mUnk_3c.mUnk_00;
    b0.mUnk_04 = v7;
    b0.mUnk_08 = v6;
    v8 = v4->mUnk_14;
    v9 = v4->mUnk_10;
    b12.mUnk_00 = v4->mUnk_0c;
    b12.mUnk_04 = v9;
    b12.mUnk_08 = v8;
    v10 = v4->mUnk_20;
    v11 = v4->mUnk_1c;
    b24.mUnk_00 = v4->mUnk_18;
    b24.mUnk_04 = v11;
    b24.mUnk_08 = v10;
    do {
        if (func_01ffdb08(v5) != 0) {
            v2 = func_01ffdb08(v5);
        }
        v5++;
    } while (v5 < 3);
    if (v2 != 0) {
        v1->mUnk_18 = v1->mUnk_18 + 1;
        if ((v1->mUnk_18 & 7) == 0) {
            if (func_02026db0(v2, (s16) v1->mUnk_04) == 0) {
                v1->mUnk_1c = v1->mUnk_1c + 6;
            } else {
                func_02027658(v2, (struct Unk02027658 *) b36);
                v12 = func_02028120(v2);
                func_01ff832c((struct Unkov003_0218927cY *) 0x1000, (struct Unk0206ab00 *) (&b12),
                              (struct Unk020285d8B *) v1->mUnk_08, (struct Unk020285d8B *) b60);
                VEC_Subtract((Vec3 *) b36, (Vec3 *) b60, (Vec3 *) b72);
                v13 = (struct Unkov003_0218927cY *) VEC_DotProduct((Vec3 *) b72, (Vec3 *) (&b24));
                func_01ff832c(v13, (struct Unk0206ab00 *) (&b24), (struct Unk020285d8B *) b60,
                              (struct Unk020285d8B *) b48);
                v14 = (s32) (((s64) v12 * v12 + 0x800) >> 12);
                v15 = (s32) (((s64) v13 * 0xc + 0x800) >> 12);
                v1->mUnk_1c = v1->mUnk_1c + -func_02067ca0((s32) (((s64) v14 * v15 + 0x800) >> 12), 0xf000);
            }
            if (v1->mUnk_1c < -0x29) {
                v1->mUnk_1c = -0x29;
            }
            if (v1->mUnk_1c > 0x29) {
                v1->mUnk_1c = 0x29;
            }
        }
    }
    v16 = v1->mUnk_1c;
    v17 = b24.mUnk_04;
    v18 = v17 + v1->mUnk_1c;
    v19 = (s32) (((s64) v18 * 0xf000 + 0x800) >> 12);
    v20 = FX_Sqrt((s32) (((s64) v16 * v16 + 0x800) >> 12));
    b24.mUnk_04 = v18;
    v21 = 0x1000 - (s32) (((s64) v17 * v17 + 0x800) >> 12);
    if (v19 > 0x3000) {
        b24.mUnk_04 = v1->mUnk_14;
        if (v1->mUnk_20 == 0) {
            func_0208f08c(0x10, v20);
        }
        v1->mUnk_20 = 1;
        if (v1->mUnk_1c > 0) {
            v1->mUnk_1c = 0;
        }
    } else {
        if (v1->mUnk_20 != 0) {
            func_0208f350(0x11);
        }
        v1->mUnk_20 = 0;
    }
    if (v19 < -0x3000) {
        b24.mUnk_04 = -v1->mUnk_14;
        if (v1->mUnk_24 == 0) {
            func_0208f08c(0x10, v20);
        }
        v1->mUnk_24 = 1;
        if (v1->mUnk_1c < 0) {
            v1->mUnk_1c = 0;
        }
    } else {
        if (v1->mUnk_24 != 0) {
            func_0208f350(0x11);
        }
        v1->mUnk_24 = 0;
    }
    v22 = b24.mUnk_04;
    v23 = FX_Sqrt(func_02067ca0(0x1000 - (s32) (((s64) v22 * v22 + 0x800) >> 12), v21));
    v24 = b24.mUnk_00;
    v25 = b24.mUnk_08;
    b24.mUnk_00 = (s32) (((s64) v24 * v23 + 0x800) >> 12);
    b24.mUnk_08 = (s32) (((s64) v25 * v23 + 0x800) >> 12);
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b0), (Vec3 *) (&b12));
    v4->mUnk_00 = b0.mUnk_00;
    v4->mUnk_04 = b0.mUnk_04;
    v4->mUnk_08 = b0.mUnk_08;
    v4->mUnk_0c = b12.mUnk_00;
    v4->mUnk_10 = b12.mUnk_04;
    v4->mUnk_14 = b12.mUnk_08;
    v4->mUnk_18 = b24.mUnk_00;
    v4->mUnk_1c = b24.mUnk_04;
    v4->mUnk_20 = b24.mUnk_08;
    if ((v1->mUnk_00 & 0x1f) != 0) {
        return;
    }
    v26 = v4->mUnk_08;
    v27 = v4->mUnk_04;
    b84.mUnk_00 = v4->mUnk_00;
    b84.mUnk_04 = v27;
    b84.mUnk_08 = v26;
    v28 = v4->mUnk_14;
    v29 = v4->mUnk_10;
    b96.mUnk_00 = v4->mUnk_0c;
    b96.mUnk_04 = v29;
    b96.mUnk_08 = v28;
    VEC_CrossProduct((Vec3 *) (&b84), (Vec3 *) (&b96), (Vec3 *) (&b108));
    v30 = &b84;
    func_02006a20(v30, v30);
    v31 = &b108;
    func_02006a20(v31, v31);
    VEC_CrossProduct((Vec3 *) (&b108), (Vec3 *) (&b84), (Vec3 *) (&b96));
    v4->mUnk_00 = b84.mUnk_00;
    v4->mUnk_04 = b84.mUnk_04;
    v4->mUnk_08 = b84.mUnk_08;
    v4->mUnk_0c = b96.mUnk_00;
    v4->mUnk_10 = b96.mUnk_04;
    v4->mUnk_14 = b96.mUnk_08;
    v4->mUnk_18 = b108.mUnk_00;
    v4->mUnk_1c = b108.mUnk_04;
    v4->mUnk_20 = b108.mUnk_08;
}
