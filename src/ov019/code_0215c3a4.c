#include "ov019/code_0215c3a4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_02038ce8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "matrix_4x3_basic_2.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215ecf4.h"

void func_ov019_0215cf78(void) {}

void func_ov019_0215cf74(void) {}

void func_ov019_0215cf4c(struct Unkov019_0215cf4c *a0) {
    data_ov019_0215f260[a0->mUnk_1e](a0);
}

void func_ov019_0215cef0(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x100;
        v1->mUnk_28 = 0x100;
        v1->mUnk_2c = 0xcd0;
    }
    v2 = func_ov019_0215ad78(a0);
    if (!v2) {
        return;
    }
    v2->mUnk_20 = v2->mUnk_20 & ~1;
    v2->mUnk_01 = v2->mUnk_01 & ~1;
}

void func_ov019_0215ceec(void) {}

void func_ov019_0215cee8(void) {}

void func_ov019_0215cee4(void) {}

void func_ov019_0215cee0(void) {}

void func_ov019_0215cedc(void) {}

void func_ov019_0215ced8(void) {}

void func_ov019_0215ceb0(struct Unkov019_0215ceb0 *a0) {
    data_ov019_0215f368[a0->mUnk_1e](a0);
}

void func_ov019_0215ceac(void) {}

void func_ov019_0215cea8(void) {}

void func_ov019_0215cea4(void) {}

void func_ov019_0215cea0(void) {}

void func_ov019_0215ce9c(void) {}

void func_ov019_0215ce98(void) {}

void func_ov019_0215ce70(struct Unkov019_0215ce70 *a0) {
    data_ov019_0215f2c0[a0->mUnk_1e](a0);
}

// non-matching: size: 12 bytes larger (0xe0 vs 0xd4); 16 words differ (first +0x20)
void func_ov019_0215cd9c(struct Unkov019_0215ad78 *a0, s32 *a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    void *v10;

    *(s32 *) ((u8 *) a0 + 0xac) = (s32) func_020038a8(a1, (struct Unk02140fe8 *) 0x3c);
    v1 = *(s32 *) ((u8 *) a0 + 0xac);
    if (v1 != 0) {
        v2 = 0;
        *(s32 *) ((u8 *) v1) = v2;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac) + 4) = v2;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac) + 6) = v2;
        do {
            v3 = *(s32 *) ((u8 *) a0 + 0xac) + (v2 << 1);
            v2++;
            *(u16 *) ((u8 *) v3 + 8) = -1;
        } while (v2 < 8);
        v4 = *(s32 *) ((u8 *) a0 + 0xac);
        *(s32 *) ((u8 *) v4 + 0x18) = 0;
        v5 = v4 + 0x18;
        *(s32 *) ((u8 *) v5 + 4) = 0;
        *(s32 *) ((u8 *) v5 + 8) = 0;
        v6 = *(s32 *) ((u8 *) a0 + 0xac);
        *(s32 *) ((u8 *) v6 + 0x24) = 0;
        v7 = v6 + 0x24;
        *(s32 *) ((u8 *) v7 + 4) = 0;
        *(s32 *) ((u8 *) v7 + 8) = 0;
        v8 = *(s32 *) ((u8 *) a0 + 0xac);
        *(s32 *) ((u8 *) v8 + 0x30) = 0;
        v9 = v8 + 0x30;
        *(s32 *) ((u8 *) v9 + 4) = 0;
        *(s32 *) ((u8 *) v9 + 8) = 0;
    }
    v10 = func_ov019_0215ad78(a0);
    if (v10 == 0) {
        return;
    }
    *(s32 *) ((u8 *) v10 + 0x24) = 0x200;
    *(s32 *) ((u8 *) v10 + 0x28) = 0x400;
    *(s32 *) ((u8 *) v10 + 0x2c) = 0x80;
}

void func_ov019_0215cd58(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (!v1) {
        return;
    }
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v1->mUnk_01 = v1->mUnk_01 | 1;
}

void func_ov019_0215cd54(void) {}

void func_ov019_0215cd50(void) {}

// non-matching: size: 8 bytes larger (0x1ec vs 0x1e4); 44 words differ (first +0x60)
void func_ov019_0215cb6c(struct Unkov019_0215ad78 *a0) {
    void *v1;
    void *v2;
    s16 v3;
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
    s64 v14;
    u32 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u8 b0[12];

    v1 = func_ov019_0215ad48(*(s16 *) ((u8 *) a0 + 0x2c));
    v2 = func_ov019_0215ad78(a0);
    if (v2 != 0) {
        *(u16 *) ((u8 *) v2 + 0x20) &= ~1;
        *(u8 *) ((u8 *) v2 + 1) &= ~1;
    }
    if (v1 == 0) {
        return;
    }
    func_ov019_0215aac8((s32) v1, (struct Unkov019_0215c88cU *) ((s32) a0 + 0x3c));
    *(u16 *) ((u8 *) a0 + 0x1e) = 3;
    v3 = 0;
    v4 = (s32) b0;
    v5 = v3;
    v6 = v3;
    v7 = v3;
    do {
        v8 = (v3 >= 0 && v3 < 0x32) ? *(s32 *) ((u8 *) func_ov019_0215f240() + (v3 << 2) + 4) : v5;
        if (v3 != *(s16 *) ((u8 *) a0 + 0x1c) && v8 != 0 && (v9 = *(s16 *) ((u8 *) v8 + 0x24)) == 7) {
            v10 = v8 != 0 ? *(s16 *) ((u8 *) v8 + 0x1e) : -1;
            if (v10 != 1) {
                v11 = v8 != 0 ? *(s16 *) ((u8 *) v8 + 0x1e) : -1;
                if (v11 == 3) {
                    goto l68;
                }
            } else {
            l68:;
                if (v8 != 0) {
                    *(struct Unkov019_0215cb6cZ *) ((u8 *) v4) = *(struct Unkov019_0215cb6cZ *) ((u8 *) v8 + 0x3c);
                }
                v12 = *(s32 *) ((u8 *) b0) - *(s32 *) ((u8 *) a0 + 0x3c);
                v13 = *(s32 *) ((u8 *) b0 + 8) - *(s32 *) ((u8 *) a0 + 0x44);
                v14 = (s64) v12 * v12;
                v15 = (s32) v14 + 0x800;
                v16 = (s64) v13 * v13;
                if (((v15 >> 0xc) | (s32) ((v14 + 0x800) >> 32) << 0x14) +
                        ((u32) ((s32) v16 + 0x800) >> 0xc | (s32) ((v16 + 0x800) >> 32) << 0x14) <
                    0x2400) {
                    v17 = *(s16 *) ((u8 *) v8 + 0x1c);
                    v18 = *(s32 *) ((u8 *) a0 + 0xac);
                    v19 = v6;
                    do {
                        v20 = v18 + (v19 << 1);
                        if (*(s16 *) ((u8 *) v20 + 8) == -1) {
                            *(u16 *) ((u8 *) v20 + 8) = v17;
                            break;
                        }
                        v19 = (s16) (v19 + 1);
                    } while (v19 < 8);
                    v21 = *(s16 *) ((u8 *) a0 + 0x1c);
                    v22 = *(s32 *) ((u8 *) v8 + 0xac);
                    v23 = v7;
                    do {
                        v24 = v22 + (v23 << 1);
                        if (*(s16 *) ((u8 *) v24 + 8) == -1) {
                            *(u16 *) ((u8 *) v24 + 8) = v21;
                            break;
                        }
                        v23 = (s16) (v23 + 1);
                    } while (v23 < 8);
                }
            }
        }
        v3++;
    } while (v3 < 0x32);
}

void func_ov019_0215cb68(void) {}

void func_ov019_0215cb64(void) {}

void func_ov019_0215cb4c(struct Unkov019_0215cb4c *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215cb48(void) {}

void func_ov019_0215cb20(struct Unkov019_0215cb20 *a0) {
    data_ov019_0215f508[a0->mUnk_1e](a0);
}

void func_ov019_0215cb1c(void) {}

// non-matching: frame: 7 words differ (first +0x4)
void func_ov019_0215ca4c(struct Unkov019_0215ca4c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    u8 b0[12];
    struct Unk02009ea8 b12;
    u8 b24[12];

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    if (func_ov019_0215aa54(v1, a0->mUnk_ac->mUnk_18, 0x19a) == 0) {
        return;
    }
    if (func_ov019_0215ac60(v1) != 3) {
        return;
    }
    func_ov019_0215abb0(v1, (struct Unk0206ab00 *) b0);
    v2 = a0->mUnk_68;
    v3 = a0->mUnk_64;
    b12.mUnk_00 = a0->mUnk_60;
    b12.mUnk_04 = v3;
    b12.mUnk_08 = v2;
    VEC_Subtract((Vec3 *) a0->mUnk_3c, (Vec3 *) b0, (Vec3 *) b24);
    if (func_02009ea8(&b12, (struct Unk0206ab00 *) b24) != 0) {
        a0->mUnk_ac->mUnk_06 = 0x200;
    } else {
        a0->mUnk_ac->mUnk_06 = 0xfe00;
    }
    a0->mUnk_1e = 6;
}

void func_ov019_0215ca48(void) {}

void func_ov019_0215c88c(struct Unkov019_0215c88cV *a0) {
    struct Unkov019_0215ab40 *v1;
    s32 v2;
    struct Unkov019_0215c88cW *v3;
    struct Unk01ff8058B *v4;
    struct Unkov019_0215c88cW *v5;
    struct Unk01ff8058B *v6;
    struct Unkov019_0215c88cW *v7;
    struct Unk01ff8058B *v8;
    struct Unk01ff8058B *v9;
    struct Unk01ff8058B *v10;
    struct Unk01ff8058B *v11;
    struct Unk01ff8058B *v12;
    struct Unk01ff8058B *v13;
    struct Unk01ff8058B *v14;
    struct Unkov019_0215c88cU b0;
    struct Unkov019_0215c88cT b12;
    struct Unkov019_0215c88cS b24;
    struct Unkov019_0215c88c_108 b36;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215aac8((s32) v1, &b0);
    v2 = b0.mUnk_08 - a0->mUnk_44;
    b36.mUnk_00 = b0.mUnk_00 - a0->mUnk_3c;
    b36.mUnk_04 = 0;
    b36.mUnk_08 = v2;
    b24.mUnk_00 = 0;
    b24.mUnk_04 = 0x1000;
    b24.mUnk_08 = 0;
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b36), (Vec3 *) (&b12));
    func_01ff89d0((struct Unk0206ab00 *) (&b12));
    func_01ff89d0((struct Unk0206ab00 *) (&b36));
    a0->mUnk_48 = b12.mUnk_00;
    a0->mUnk_4c = b12.mUnk_04;
    a0->mUnk_50 = b12.mUnk_08;
    a0->mUnk_54 = b24.mUnk_00;
    a0->mUnk_58 = b24.mUnk_04;
    a0->mUnk_5c = b24.mUnk_08;
    a0->mUnk_60 = b36.mUnk_00;
    a0->mUnk_64 = b36.mUnk_04;
    a0->mUnk_68 = b36.mUnk_08;
    if (func_ov019_0215ab40(v1) != 0) {
        return;
    }
    v3 = a0->mUnk_ac;
    v3->mUnk_18.mUnk_00 = 0;
    v4 = &v3->mUnk_18;
    v4->mUnk_04 = 0x1800;
    v4->mUnk_08 = 0;
    v5 = a0->mUnk_ac;
    v5->mUnk_24.mUnk_00 = -0x600;
    v6 = &v5->mUnk_24;
    v6->mUnk_04 = 0x1800;
    v6->mUnk_08 = 0;
    v7 = a0->mUnk_ac;
    v7->mUnk_30.mUnk_00 = 0x600;
    v8 = &v7->mUnk_30;
    v8->mUnk_04 = 0x1800;
    v8->mUnk_08 = 0;
    v9 = &a0->mUnk_ac->mUnk_18;
    func_01ff8058((struct Unk0206ab00 *) v9, (struct Unk01ff8058 *) (&a0->mUnk_48), v9);
    v10 = &a0->mUnk_ac->mUnk_24;
    func_01ff8058((struct Unk0206ab00 *) v10, (struct Unk01ff8058 *) (&a0->mUnk_48), v10);
    v11 = &a0->mUnk_ac->mUnk_30;
    func_01ff8058((struct Unk0206ab00 *) v11, (struct Unk01ff8058 *) (&a0->mUnk_48), v11);
    v12 = &a0->mUnk_ac->mUnk_18;
    VEC_Add((Vec3 *) (&a0->mUnk_3c), (Vec3 *) v12, (Vec3 *) v12);
    v13 = &a0->mUnk_ac->mUnk_24;
    VEC_Add((Vec3 *) (&a0->mUnk_3c), (Vec3 *) v13, (Vec3 *) v13);
    v14 = &a0->mUnk_ac->mUnk_30;
    VEC_Add((Vec3 *) (&a0->mUnk_3c), (Vec3 *) v14, (Vec3 *) v14);
    a0->mUnk_1e = 1;
}

void func_ov019_0215c888(void) {}

void func_ov019_0215c884(void) {}

// non-matching: size, frame: 140 bytes larger (0x56c vs 0x4e0); 251 words differ (first +0x4)
void func_ov019_0215c3a4(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    void *v24;
    Vec3 *v25;
    s32 v26;
    u32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s64 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s64 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s64 v47;
    s64 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s16 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s16 v64;
    s16 v65;
    s32 v66;
    u32 v67;
    u8 b80[12];
    u8 b92[48];
    u8 b140[12];
    u8 b152[12];
    u8 b164[12];
    u8 b176[12];
    u8 b188[12];
    u8 b200[12];

    v1 = *(s32 *) ((u8 *) a0 + 0x50);
    v2 = *(s32 *) ((u8 *) a0 + 0x4c);
    *(s32 *) ((u8 *) b80) = *(s32 *) ((u8 *) a0 + 0x48);
    *(s32 *) ((u8 *) b80 + 8) = v1;
    *(s32 *) ((u8 *) b80 + 4) = v2;
    v3 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac) + 6) >> 4 << 1;
    MTX_RotAxis43((MtxFx43 *) ((s32) b92), (Vec3 *) ((s32) b80), *(s16 *) ((u8 *) data_02124e64 + (v3 << 1)),
                  *(s16 *) ((u8 *) data_02124e64 + (v3 + 1 << 1)));
    v4 = (void *) ((s32) a0 + 0x48);
    func_01ff810c(v4, (void *) ((s32) b92), v4);
    v5 = *(s32 *) ((u8 *) a0 + 0xac);
    v6 = *(u16 *) ((u8 *) v5 + 4);
    v7 = *(u16 *) ((u8 *) v5 + 6);
    v8 = 0;
    v9 = 0;
    *(u16 *) ((u8 *) v5 + 4) = v6 + v7;
    v10 = 0;
    v11 = -1;
    v12 = 0;
    v13 = 0xc00;
    v14 = 1;
    v15 = 0xfe00;
    v16 = 0x200;
    v17 = 6;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac) + (v9 << 1) + 8);
        if (v20 != -1) {
            v21 = (v20 >= 0 && v20 < 0x32) ? *(s32 *) ((u8 *) func_ov019_0215f240() + (v20 << 2) + 4) : 0;
            if (v21 != 0 && (v22 = *(s16 *) ((u8 *) v21 + 0x24)) == 7) {
                v23 = v21 != 0 ? *(s16 *) ((u8 *) v21 + 0x1e) : -1;
                if (v23 == 1) {
                    if (v8 == 0) {
                        *(s32 *) ((u8 *) b176) = v12;
                        *(s32 *) ((u8 *) b176 + 4) = v13;
                        *(s32 *) ((u8 *) b176 + 8) = v12;
                        v24 = (void *) ((s32) b176);
                        func_01ff8058(v24, (struct Unk01ff8058 *) ((s32) a0 + 0x48), v24);
                        v25 = (Vec3 *) ((s32) b176);
                        VEC_Add((Vec3 *) ((s32) a0 + 0x3c), v25, v25);
                        v26 = *(s32 *) ((u8 *) a0 + 0xac);
                        v27 = *(u16 *) ((u8 *) v26 + 6);
                        v28 = *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v26 + 4) >> 4 << 2));
                        v29 =
                            ((u32) ((v28 << 0xa) + 0x800) >> 0xc | (s32) ((((s64) v28 << 0xa) + 0x800) >> 32) << 0x14) *
                            6;
                        if (v29 < 0) {
                            v29 = -v29;
                        }
                        if (v27 < 0x8000) {
                            v30 = *(s32 *) ((u8 *) b80 + 8);
                            v31 = *(s32 *) ((u8 *) b80);
                            v32 = -v30;
                        } else {
                            v32 = *(s32 *) ((u8 *) b80 + 8);
                            v30 = *(s32 *) ((u8 *) b80);
                        }
                        v33 = -v32;
                        if (v27 >= 0x8000) {
                            v31 = -v30;
                        }
                        v34 = v33 >> 0x1f;
                        v35 = *(s32 *) ((u8 *) b176 + 8);
                        v8 = 1;
                        v36 = *(s32 *) ((u8 *) b176);
                        v37 = v31 >> 0x1f;
                        v38 = (u64) v31 * 0x600;
                        v39 = (u32) ((s32) v38 + 0x800) >> 0xc |
                              (s32) ((((s64) (v37 * 0x600 + (v31 * 0 + (s32) (v38 >> 32))) << 32 | (u32) (s32) v38) +
                                      0x800) >>
                                     32)
                                  << 0x14;
                        v40 = v29 >> 1;
                        v41 = v36 + v39;
                        v42 = v36 - v39;
                        v43 = (s64) v32 * v40;
                        v44 = (u32) ((s32) v43 + 0x800) >> 0xc | (s32) ((v43 + 0x800) >> 32) << 0x14;
                        v45 = v41 + v44;
                        v46 = v42 - v44;
                        v47 = (s64) v31 * v40;
                        v48 = (u64) v33 * 0x600;
                        v49 = (u32) ((s32) v48 + 0x800) >> 0xc |
                              (s32) ((((s64) (v34 * 0x600 + (v33 * 0 + (s32) (v48 >> 32))) << 32 | (u32) (s32) v48) +
                                      0x800) >>
                                     32)
                                  << 0x14;
                        v50 = (u32) ((s32) v47 + 0x800) >> 0xc | (s32) ((v47 + 0x800) >> 32) << 0x14;
                        v51 = v35;
                        v52 = v51 + v49 + v50;
                        v53 = v51 - v49 - v50;
                    }
                    if (v21 != 0) {
                        *(struct Unkov019_0215c3a4Z *) ((u8 *) b140) =
                            *(struct Unkov019_0215c3a4Z *) ((u8 *) *(s32 *) ((u8 *) v21 + 0xac) + 0x18);
                        *(struct Unkov019_0215c3a4Z *) ((u8 *) b152) =
                            *(struct Unkov019_0215c3a4Z *) ((u8 *) *(s32 *) ((u8 *) v21 + 0xac) + 0x24);
                        if (v21 != 0) {
                            *(struct Unkov019_0215c3a4Z *) ((u8 *) b164) =
                                *(struct Unkov019_0215c3a4Z *) ((u8 *) *(s32 *) ((u8 *) v21 + 0xac) + 0x30);
                        }
                    }
                    if (func_0200b0bc((s32) b140, v31, v33, v32, v31, v45, v52, v46, v53) != 0 ||
                        func_0200b0bc((s32) b152, v31, v33, v32, v31, v45, v52, v46, v53) != 0 ||
                        func_0200b0bc((s32) b164, v31, v33, v32, v31, v45, v52, v46, v53) != 0) {
                        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xac)) = v14;
                        v54 = *(s32 *) ((u8 *) v21 + 0x68);
                        v55 = *(s32 *) ((u8 *) v21 + 0x64);
                        *(s32 *) ((u8 *) b188) = *(s32 *) ((u8 *) v21 + 0x60);
                        *(s32 *) ((u8 *) b188 + 4) = v55;
                        *(s32 *) ((u8 *) b188 + 8) = v54;
                        VEC_Subtract((Vec3 *) (v21 + 0x3c), (Vec3 *) ((s32) a0 + 0x3c), (Vec3 *) ((s32) b200));
                        v56 = func_02009ea8((struct Unk02009ea8 *) ((s32) b188), (struct Unk0206ab00 *) ((s32) b200));
                        if (v56 != 0) {
                            v57 = *(s32 *) ((u8 *) v21 + 0xac);
                            v58 = 0x200;
                        }
                        v59 = 0;
                        if (v56 != 0) {
                            *(u16 *) ((u8 *) v57 + 6) = v58;
                        } else {
                            *(u16 *) ((u8 *) *(s32 *) ((u8 *) v21 + 0xac) + 6) = v15;
                        }
                        *(u16 *) ((u8 *) v21 + 0x1e) = v17;
                        v60 = *(s16 *) ((u8 *) v21 + 0x1c);
                        v61 = *(s32 *) ((u8 *) a0 + 0xac);
                        do {
                            if (v60 == *(s16 *) ((u8 *) v61 + (v59 << 1) + 8)) {
                                *(u16 *) ((u8 *) v61 + (v59 << 1) + 8) = v11;
                                break;
                            }
                            v59++;
                        } while (v59 < 8);
                        v62 = *(s16 *) ((u8 *) a0 + 0x1c);
                        v63 = *(s32 *) ((u8 *) v21 + 0xac);
                        for (v64 = 0; v64 < 8; v64++) {
                            if (v62 == *(s16 *) ((u8 *) v63 + (v64 << 1) + 8)) {
                                *(u16 *) ((u8 *) v63 + (v64 << 1) + 8) = v11;
                                break;
                            }
                        }
                    }
                }
            }
        }
        v65 = v9 + 1;
        v9 = v65;
    } while (v65 < 8);
    v66 = *(s32 *) ((u8 *) a0 + 0xac);
    v67 = *(u16 *) ((u8 *) v66 + 6);
    if (v67 < 0x8000 && (u32) * (u16 *) ((u8 *) v66 + 4) >= 0x4000) {
        *(u16 *) ((u8 *) a0 + 0x1e) = 7;
        return;
    }
    if (v67 <= 0x8000) {
        return;
    }
    if ((u32) * (u16 *) ((u8 *) v66 + 4) <= 0xc000) {
        *(u16 *) ((u8 *) a0 + 0x1e) = 7;
    }
}
