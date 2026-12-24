#include "main/code_0210f74c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020aa73c.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0210e4ac.h"
#include "main/code_0210f100.h"
#include "main/code_02110104.h"

void func_021100c0(struct Unk021100c0 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        default:
            return;
        case 2:
            func_020afbc4((struct Unk021249c8 *) a0);
            return;
        case 1:
            func_02110104(a0);
            return;
    }
}

void func_02110058(s32 a0, void *a1) {
    struct Unk02124e64 *v1;
    s32 v2;
    u8 b0[48];

    v1 = data_02124e64;
    v2 = data_027c0b64->mUnk_214->mUnk_0c >> 4 << 1;
    MTX_RotY43_(b0, v1->mUnk_00[v2], v1->mUnk_00[v2 + 1]);
    func_01ff810c(b0, a1, a1);
}

void func_0210fff0(s32 a0, void *a1) {
    struct Unk02124e64 *v1;
    s32 v2;
    u8 b0[48];

    v1 = data_02124e64;
    v2 = data_027c0b64->mUnk_214->mUnk_0c >> 4 << 1;
    MTX_RotX43_(b0, v1->mUnk_00[v2], v1->mUnk_00[v2 + 1]);
    func_01ff810c(b0, a1, a1);
}

void func_0210fe90(struct Unk020a7924 *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk0210fe90B *v1;
    s32 v2;

    func_020a7924(a0, (s16) a2);
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x3c);
    a0->mUnk_1f4 = (s32(*)()) func_0210fe08;
    a0->mUnk_1f8 = (s32(*)()) func_0210f0ac;
    v1 = (struct Unk0210fe90B *) a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_34 = 0;
    v2 = a0->mUnk_94;
    switch (v2) {
        case 0x40:
            a0->mUnk_f8 = 0x333;
            a0->mUnk_a6 = 1;
            a0->mUnk_ac = 0x5dc;
            v1->mUnk_0c = 0x600;
            v1->mUnk_14 = 0x10;
            v1->mUnk_1c = 0x1d0;
            v1->mUnk_20 = 0xd0;
            break;
        case 0x41:
            a0->mUnk_f8 = 0x333;
            a0->mUnk_a6 = 0;
            a0->mUnk_ac = 0x708;
            v1->mUnk_0c = 0x800;
            v1->mUnk_14 = 8;
            v1->mUnk_1c = 0x1d0;
            v1->mUnk_20 = 0xd0;
            break;
        case 0x42:
            a0->mUnk_f8 = 0x333;
            a0->mUnk_a6 = 2;
            a0->mUnk_ac = 0x5dc;
            v1->mUnk_0c = 0x400;
            v1->mUnk_14 = 0x19;
            v1->mUnk_1c = 0x1d0;
            v1->mUnk_20 = 0xd0;
            break;
    }
    v1->mUnk_10 = v1->mUnk_0c;
    v1->mUnk_18 = v1->mUnk_14;
}

void func_0210fe80(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_0210fe90(a0, a1, 0x40);
}

void func_0210fe70(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_0210fe90(a0, a1, 0x41);
}

void func_0210fe60(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_0210fe90(a0, a1, 0x42);
}

// non-matching: size: 4 bytes smaller (0x54 vs 0x58); 10 words differ (first +0x10)
void func_0210fe08(struct Unk020a7470 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        func_020a7460((struct Unk021249c8 *) a0);
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (v1 != 2) {
        return;
    }
    func_020a7470(a0);
}

s32 func_0210fcf4(struct Unk0210f0ac *a0, struct Unkov003_0218927cY *a1) {
    struct Unk0210f100B *v1;
    struct Unk0210fcf4Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0210fcf4Z *v9;
    s32 v10;
    s32 v11;
    struct Unk0210fcf4Y b0;
    struct Unk0210fcf4X b12;
    struct Unk0210fcf4Z b24;

    v1 = a0->mUnk_214;
    v2 = &b24;
    v3 = a0->mUnk_d0;
    v4 = a0->mUnk_cc;
    b0.mUnk_00 = a0->mUnk_c8;
    b0.mUnk_04 = v4;
    b0.mUnk_08 = v3;
    v5 = a0->mUnk_e8;
    v6 = a0->mUnk_e4;
    b24.mUnk_00 = a0->mUnk_e0;
    b24.mUnk_04 = v6;
    b24.mUnk_08 = v5;
    v7 = a0->mUnk_dc;
    v8 = a0->mUnk_d8;
    b12.mUnk_00 = a0->mUnk_d4;
    b12.mUnk_04 = v8;
    b12.mUnk_08 = v7;
    func_01ff832c(a1, (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
    v9 = &b24;
    func_02006a20(v9, v9);
    VEC_CrossProduct((Vec3 *) (&b12), (Vec3 *) (&b24), (Vec3 *) (&b0));
    a0->mUnk_c8 = b0.mUnk_00;
    a0->mUnk_cc = b0.mUnk_04;
    a0->mUnk_d0 = b0.mUnk_08;
    a0->mUnk_d4 = b12.mUnk_00;
    a0->mUnk_d8 = b12.mUnk_04;
    a0->mUnk_dc = b12.mUnk_08;
    a0->mUnk_e0 = b24.mUnk_00;
    a0->mUnk_e4 = b24.mUnk_04;
    a0->mUnk_e8 = b24.mUnk_08;
    v10 = v1->mUnk_04;
    if (v10 != 1) {
        return v10;
    }
    v11 = VEC_DotProduct((Vec3 *) (&b24), (Vec3 *) (&v1->mUnk_28));
    if (v11 <= 0xe66) {
        v11 = v1->mUnk_04 + 1;
        v1->mUnk_04 = v11;
    }
    return v11;
}

// non-matching: size: 40 bytes larger (0x418 vs 0x3f0); 75 words differ (first +0x9c)
void func_0210f904(struct Unk0210f904Y *a0, struct Unk0210f904W *a1) {
    struct Unk0210f904Z *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s16 v14;
    struct Unk0210f904V *v15;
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
    void *v29;
    s32 v30;
    s32 v31;
    s64 v32;
    s64 v33;
    s32 v34;
    s64 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s64 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    struct Unk0210f904U b48;
    struct Unk0210f904T b60;
    struct Unk0210f904V b72;

    v1 = a0->mUnk_214;
    b60.mUnk_00 = a1->mUnk_00;
    if (b60.mUnk_00.mUnk_00 > 0x334) {
        b60.mUnk_00.mUnk_00 = 0x334;
    }
    v2 = b60.mUnk_00.mUnk_00;
    if (b60.mUnk_00.mUnk_04 > 0x334) {
        b60.mUnk_00.mUnk_04 = 0x334;
    }
    if (b60.mUnk_00.mUnk_08 > 0x334) {
        b60.mUnk_00.mUnk_08 = 0x334;
    }
    if (v2 < -0x334) {
        b60.mUnk_00.mUnk_00 = -0x334;
    }
    if (b60.mUnk_00.mUnk_04 < -0x334) {
        b60.mUnk_00.mUnk_04 = -0x334;
    }
    if (b60.mUnk_00.mUnk_08 < -0x334) {
        b60.mUnk_00.mUnk_08 = -0x334;
    }
    v3 = &a0->mUnk_bc;
    VEC_Add((Vec3 *) v3, (Vec3 *) (&b60), (Vec3 *) v3);
    v4 = a0->mUnk_e0;
    v5 = a0->mUnk_e8;
    v6 = a0->mUnk_e4;
    b48.mUnk_00 = v4;
    b48.mUnk_08 = v5;
    b48.mUnk_04 = v6;
    v7 = v1->mUnk_08;
    v8 = a1->mUnk_00.mUnk_00;
    v9 = (s64) v7 * v4;
    a0->mUnk_b0 = a0->mUnk_b0 + ((v8 >> 1) - ((u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14));
    v10 = v1->mUnk_08;
    v11 = b48.mUnk_08;
    v12 = a1->mUnk_00.mUnk_08 >> 1;
    v13 = (s64) v10 * v11;
    v14 = 0;
    a0->mUnk_b8 = a0->mUnk_b8 + (v12 - ((u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14));
    v15 = &b72;
    if (a0->mUnk_b0 > 0x99c) {
        a0->mUnk_b0 = 0x99c;
    }
    v16 = a0->mUnk_b4;
    v17 = 0;
    if (v16 > 0x99c) {
        a0->mUnk_b4 = 0x99c;
    }
    if (a0->mUnk_b8 > 0x99c) {
        a0->mUnk_b8 = 0x99c;
    }
    if (a0->mUnk_b0 < 0xfffff664) {
        a0->mUnk_b0 = 0xfffff664;
    }
    if (a0->mUnk_b4 < 0xfffff664) {
        a0->mUnk_b4 = 0xfffff664;
    }
    if (a0->mUnk_b8 < 0xfffff664) {
        a0->mUnk_b8 = 0xfffff664;
    }
    v18 = data_02124d24.mUnk_00;
    v19 = data_02124d24.mUnk_04;
    v20 = 0x800;
    v21 = -0x800;
    v22 = 2;
    v23 = 0x19;
    v24 = 3;
    v25 = 0x32;
    v26 = 4;
    v27 = 0x50;
    v28 = 1;
    do {
        if ((a0->mUnk_16c & (v28 << v14 + 3)) != 0) {
            v29 = func_01ffdb08(v14);
            if (v29 != 0) {
                func_02027658(v29, (struct Unk02027658 *) v15);
                VEC_Subtract((Vec3 *) v15, (Vec3 *) (&a0->mUnk_bc), (Vec3 *) v15);
                v30 = b72.mUnk_04;
                v31 = b72.mUnk_00;
                v32 = (s64) v30 * v30;
                v33 = (((s64) (s32) (v32 >> 32) << 32 | (u32) (s32) v32) + (s64) v31 * v31);
                v34 = b72.mUnk_08;
                v35 = (((s64) (s32) (v33 >> 32) << 32 | (u32) (s32) v33) + (s64) v34 * v34);
                v36 = (v35) < (((s64) v19 << 32 | (u32) v18)) ? 0 : func_02006a20(v15, v15);
                if (v36 == 0) {
                    return;
                }
                v37 = VEC_DotProduct((Vec3 *) v15, (Vec3 *) (&b48));
                v38 = v1->mUnk_08;
                v39 = (s64) v37 * v38;
                v40 = (u32) ((s32) v39 + 0x800) >> 0xc | (s32) ((v39 + 0x800) >> 32) << 0x14;
                v41 = a0->mUnk_e8;
                v42 = a0->mUnk_e4;
                v1->mUnk_28 = a0->mUnk_e0;
                v1->mUnk_2c = v42;
                v1->mUnk_30 = v41;
                if (v40 >= 0x19a) {
                    if (v40 < 0x333) {
                        func_020b19f8((struct Unk020b19f8 *) a0, v29, v22);
                        v1->mUnk_04 = v23;
                        if ((a0->mUnk_bc & 1) == 0) {
                            v1->mUnk_24 = 0x4cd;
                        } else {
                            v1->mUnk_24 = 0xfffffb33;
                        }
                        func_0208b9c8((struct Unk0208b9c8Z *) a0->mUnk_190, 0xa);
                        v1->mUnk_38 = 0xa;
                    } else if (v40 < 0x59a) {
                        func_020b19f8((struct Unk020b19f8 *) a0, v29, v24);
                        v1->mUnk_04 = v25;
                        if ((a0->mUnk_bc & 1) == 0) {
                            v1->mUnk_24 = v20;
                        } else {
                            v1->mUnk_24 = v21;
                        }
                        func_0208b9c8((struct Unk0208b9c8Z *) a0->mUnk_190, 9);
                        v1->mUnk_38 = 9;
                    } else {
                        func_020b19f8((struct Unk020b19f8 *) a0, v29, v26);
                        v1->mUnk_04 = v27;
                        if ((a0->mUnk_bc & 1) == 0) {
                            v1->mUnk_24 = 0xccd;
                        } else {
                            v1->mUnk_24 = 0xfffff333;
                        }
                        func_0208b9c8((struct Unk0208b9c8Z *) a0->mUnk_190, 8);
                        v1->mUnk_38 = 8;
                    }
                }
            }
        }
        v14++;
    } while (v14 < 3);
}

void func_0210f8f8(struct Unk0210f8f8 *a0) {
    a0->mUnk_c0 = 0;
}

// non-matching: size, frame: 24 bytes larger (0x1c4 vs 0x1ac); 22 words differ (first +0x10)
void func_0210f74c(struct Unk0210f74cX *a0, Vec3 *a1) {
    struct Unk0210f74cY *v1;
    struct Unk0210f74cW *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk020285d8B *v19;
    struct Unk020285d8B *v20;
    struct Unk020285d8B *v21;
    s32 v22;
    struct Unk0210f74cU b0;
    struct Unk0210f74cT b12;
    struct Unk020285d8B b24;
    struct Unk0210f74cW b36;

    v1 = a0->mUnk_214;
    func_020b103c((struct Unk020c3b60 *) a0, a1, 0x333, 0);
    v2 = &b36;
    v3 = v1->mUnk_08;
    v1->mUnk_08 = v3 - (v3 >> 4);
    v2->mUnk_00 = a0->mUnk_bc;
    v4 = b36.mUnk_00.mUnk_04;
    v5 = b36.mUnk_00.mUnk_00;
    v6 = (s64) v4 * v4;
    v7 = b36.mUnk_00.mUnk_08;
    v8 = (((s64) (s32) (v6 >> 32) << 32 | (u32) (s32) v6) + (s64) v5 * v5);
    v9 = a0->mUnk_d0;
    v10 = a0->mUnk_cc;
    v11 = a0->mUnk_c8;
    v12 = data_02124d24.mUnk_00;
    v13 = (((s64) (s32) (v8 >> 32) << 32 | (u32) (s32) v8) + (s64) v7 * v7);
    v14 = data_02124d24.mUnk_04;
    b0.mUnk_00 = v11;
    b0.mUnk_04 = v10;
    b0.mUnk_08 = v9;
    v15 = a0->mUnk_e8;
    v16 = a0->mUnk_e4;
    b24.mUnk_00 = a0->mUnk_e0;
    b24.mUnk_04 = v16;
    b24.mUnk_08 = v15;
    v17 = a0->mUnk_dc;
    v18 = a0->mUnk_d8;
    b12.mUnk_00 = a0->mUnk_d4;
    b12.mUnk_04 = v18;
    b12.mUnk_08 = v17;
    if ((v13) >= (((s64) v14 << 32 | (u32) v12))) {
        func_02006a20(v2, v2);
    }
    if (v1->mUnk_08 > 0) {
        v19 = &b24;
        func_01ff832c((struct Unkov003_0218927cY *) 0xfffffe66, (struct Unk0206ab00 *) (&b36), v19, v19);
    } else {
        v20 = &b24;
        func_01ff832c((struct Unkov003_0218927cY *) 0x19a, (struct Unk0206ab00 *) (&b36), v20, v20);
    }
    v21 = &b24;
    func_02006a20(v21, v21);
    VEC_CrossProduct((Vec3 *) (&b12), (Vec3 *) (&b24), (Vec3 *) (&b0));
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
    a0->mUnk_c8 = b0.mUnk_00;
    a0->mUnk_cc = b0.mUnk_04;
    a0->mUnk_d0 = b0.mUnk_08;
    a0->mUnk_d4 = b12.mUnk_00;
    a0->mUnk_d8 = b12.mUnk_04;
    a0->mUnk_dc = b12.mUnk_08;
    a0->mUnk_e0 = b24.mUnk_00;
    a0->mUnk_e4 = b24.mUnk_04;
    a0->mUnk_e8 = b24.mUnk_08;
    v22 = v1->mUnk_08;
    if (v22 <= 0) {
        v22 = -v22;
    }
    if (v22 > 0xa4) {
        v1->mUnk_38 = 1;
    }
    if (a0->mUnk_a0 == 0x3c) {
        a0->mUnk_a0 = 0;
    }
}
