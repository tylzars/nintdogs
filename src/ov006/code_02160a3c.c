#include "ov006/code_02160a3c.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0207e0d0.h"
#include "code_0208e408.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021613b4.h"
#include "ov006/code_02161f1c.h"

void func_ov006_021613a8(struct Unkov006_021613b4W *a0) {
    func_ov006_021613b4(a0);
}

// non-matching: regs: 10 words differ (first +0x30)
struct Unkov006_02161328 *func_ov006_02161328(s32 a0) {
    struct Unkov006_02161328Z *v1;
    struct Unkov006_02161328C *v2;
    struct Unkov006_02161328 *v3;
    s32 v4;
    s32 v5;

    v1 = func_0200c488(4, a0);
    v2 = data_ov006_02164260->mUnk_e0[a0]->mUnk_2c;
    v3 = &v2->mUnk_28;
    v3->mUnk_00 = v2->mUnk_5c->mUnk_3c;
    v4 = v1->mUnk_10;
    v5 = v1->mUnk_0c + 0x3000;
    v2->mUnk_28.mUnk_00.mUnk_24 = v1->mUnk_08;
    v2->mUnk_28.mUnk_00.mUnk_28 = v5;
    v2->mUnk_28.mUnk_00.mUnk_2c = v4;
    return v3;
}

s32 func_ov006_021612f0(s32 a0) {
    func_0200c488(4, a0);
    return data_ov006_02164260->mUnk_e0[a0]->mUnk_2c->mUnk_24;
}

// non-matching: size: 8 bytes larger (0x250 vs 0x248); 58 words differ (first +0x18)
void func_ov006_021610a8(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021610a8X *a2) {
    struct Unkov006_021610a8U *v1;
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
    struct Unkov006_021610a8Y *v4;
    struct Unkov006_021610a8Y *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b0[68];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_02160a3c;
    a0->mUnk_1c = 1;
    a0->mUnk_20 = (struct Unkov006_02160774W *) a2;
    a0->mUnk_2c = func_020038a8(a1, (struct Unk02140fe8 *) 0x60);
    v1 = (struct Unkov006_021610a8U *) a0->mUnk_2c;
    if (!v1) {
        return;
    }
    func_0205ece8(b0, 0x40, data_ov006_02163ef0, data_ov006_02163eec);
    v2 = func_020ca3a8(a1, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, data_ov006_02163f08);
    v3 = func_020ca3a8(a1, func_0207e0d0(b0));
    v1->mUnk_00 = a2->mUnk_04;
    v1->mUnk_54 = (struct Unkov006_021610a8V *) func_020caa6c(a1, (struct Unk02140fe8 *) 0x88, v2);
    func_020ca750(v1->mUnk_54, 0x39ce);
    func_020ca78c(v1->mUnk_54, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_54, 3);
    v1->mUnk_54->mUnk_30 = a2->mUnk_08;
    v4 = &a2->mUnk_14;
    v5 = &v1->mUnk_54->mUnk_24;
    v6 = v4->mUnk_04;
    v7 = v4->mUnk_08;
    v5->mUnk_00 = v4->mUnk_00;
    v5->mUnk_04 = v6;
    v5->mUnk_08 = v7;
    v8 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&v1->mUnk_54->mUnk_3c, ((s16 *) data_02124e64)[v8], ((s16 *) data_02124e64)[v8 + 1]);
    func_020ca4f4(data_ov006_02164260 + 4, (struct Unk021249c8 *) v1->mUnk_54);
    for (v9 = 0; v9 < 2; v9++) {
        v1->mUnk_58[v9] = (struct Unkov006_021610a8V *) func_020caa6c(a1, (struct Unk02140fe8 *) 0x88, v3);
        func_020ca750(v1->mUnk_58[v9], 0x39ce);
        func_020ca78c(v1->mUnk_58[v9], 0x7fff);
        func_020ca73c((struct Unk020ca73c *) v1->mUnk_58[v9], 3);
        func_020ca4f4(data_ov006_02164260 + 4, (struct Unk021249c8 *) v1->mUnk_58[v9]);
        v1->mUnk_58[v9]->mUnk_24 = a2->mUnk_14;
        v1->mUnk_58[v9]->mUnk_3c = v1->mUnk_54->mUnk_3c;
        func_ov006_02160f94(a0, v9);
    }
}

// non-matching: size, frame: 100 bytes larger (0x4d8 vs 0x474); 199 words differ (first +0x4)
void func_ov006_02160b20(struct Unkov006_02160a3c *a0) {
    void *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    void *v7;
    s32 v8;
    void *v9;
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
    void *v20;
    s32 v21;
    struct Unkov006_02160b20X *v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s64 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s64 v32;
    s32 v33;
    s32 v34;
    s64 v35;
    struct Unkov006_02160b20X *v36;
    struct Unkov006_02160b20Y *v37;
    s32 v38;
    s32 v39;
    struct Unkov006_02160b20W *v40;
    s32 v41;
    s32 v42;
    void *v43;
    struct Unkov003_0218927cY *v44;
    struct Unk020285d8B *v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s64 v50;
    s64 v51;
    s32 v52;
    s64 v53;
    u8 b52[12];
    u8 b64[12];
    u8 b76[12];
    u8 b88[12];
    struct Unkov006_02160b20W b100;
    u8 b112[12];
    u8 b124[12];
    u8 b136[12];
    u8 b148[12];
    u8 b160[12];
    u8 b172[16];

    v1 = 0;
    v2 = *(s32 *) ((u8 *) a0 + 0x2c);
    for (v3 = 0; v3 < 3; v3++) {
        if (func_01ffdb08(v3) != 0) {
            v1 = func_01ffdb08(v3);
        }
    }
    v4 = 0;
    v5 = v2 + 0xc;
    v6 = v2 + 0x24;
    v7 = b64;
    v8 = v5;
    v9 = b124;
    v10 = v2;
    v11 = v6;
    v12 = 0;
    v13 = v11;
    v14 = 1;
    v15 = 0xe;
    v16 = 0x800;
    v17 = 0;
    v18 = 0x12c;
    do {
        if (v1 != 0) {
            v19 = 0;
            v20 = b76;
            *(s32 *) ((u8 *) v20) = v19;
            *(s32 *) ((u8 *) v20 + 4) = v19;
            *(s32 *) ((u8 *) v20 + 8) = v19;
            v21 = 0;
            func_02027658(v1, (struct Unk02027658 *) b52);
            v22 = *(struct Unkov006_02160b20X **) ((u8 *) v2 + (v4 << 2) + 0x58);
            v23 = *(s32 *) ((u8 *) b52) - *(s32 *) ((u8 *) v22 + 0x30);
            if (v23 <= 0) {
                v23 = -v23;
            }
            if (v23 < 0xa000) {
                v24 = *(s32 *) ((u8 *) b52 + 8) - *(s32 *) ((u8 *) v22 + 0x38);
                if (v24 <= 0) {
                    v24 = -v24;
                }
                if (v24 < 0xa000) {
                    for (v25 = 0; v25 < 3; v25++) {
                        switch (v25) {
                            case 0:
                                v26 = func_02028120(v1);
                                v27 = v26 >> 0x1f;
                                v28 = (u64) v26 * 0xb33;
                                v29 = (u32) ((s32) v28 + 0x800) >> 0xc |
                                      (s32) ((((s64) (v27 * 0xb33 + (v26 * 0 + (s32) (v28 >> 32))) << 32 |
                                               (u32) (s32) v28) +
                                              0x800) >>
                                             32)
                                          << 0x14;
                                func_02027644(v1, v7);
                                break;
                            case 1:
                                v30 = func_02028120(v1);
                                v31 = v30 >> 0x1f;
                                v32 = (u64) v30 * 0xccd;
                                v29 = (u32) ((s32) v32 + 0x800) >> 0xc |
                                      (s32) ((((s64) (v31 * 0xccd + (v30 * 0 + (s32) (v32 >> 32))) << 32 |
                                               (u32) (s32) v32) +
                                              0x800) >>
                                             32)
                                          << 0x14;
                                func_02027608(v1, v7);
                                break;
                            case 2:
                                v33 = func_02028120(v1);
                                v34 = v33 >> 0x1f;
                                v35 = (u64) v33 * 0xccd;
                                v29 = (u32) ((s32) v35 + 0x800) >> 0xc |
                                      (s32) ((((s64) (v34 * 0xccd + (v33 * 0 + (s32) (v35 >> 32))) << 32 |
                                               (u32) (s32) v35) +
                                              0x800) >>
                                             32)
                                          << 0x14;
                                func_020275cc(v1, v7);
                                break;
                        }
                        v36 = *(struct Unkov006_02160b20X **) ((u8 *) v2 + (v4 << 2) + 0x58);
                        v37 = &v36->mUnk_3c;
                        v38 = *(s32 *) ((u8 *) v37 + 8);
                        v39 = *(s32 *) ((u8 *) v36 + 0x3c);
                        *(s32 *) ((u8 *) b136 + 4) = *(s32 *) ((u8 *) v37 + 4);
                        *(s32 *) ((u8 *) b136 + 8) = v38;
                        *(s32 *) ((u8 *) b136) = v39;
                        v40 = &b100;
                        v40->mUnk_00 = (*(struct Unkov006_02160b20X **) ((u8 *) v2 + (v4 << 2) + 0x58))->mUnk_30;
                        VEC_Subtract(v7, (Vec3 *) v40, (Vec3 *) b112);
                        v41 = VEC_DotProduct((Vec3 *) b112, (Vec3 *) b136);
                        func_01ff832c((struct Unkov003_0218927cY *) v41, (struct Unk0206ab00 *) b136,
                                      (struct Unk020285d8B *) (&b100), (struct Unk020285d8B *) b88);
                        VEC_Subtract(v7, (Vec3 *) b88, v9);
                        v42 = VEC_Mag(v9);
                        if (v42 < v29 && v41 > -0x4000 && v41 < 0x4000) {
                            v21 = 1;
                            if (v42 > 0x29) {
                                VEC_Normalize(v9, (Vec3 *) b148);
                                func_01ff832c((struct Unkov003_0218927cY *) (-v29), (struct Unk0206ab00 *) b148, v9,
                                              (struct Unk020285d8B *) b160);
                                v43 = b76;
                                VEC_Add(v43, (Vec3 *) b160, v43);
                            }
                        }
                    }
                    if (v21 != 0) {
                        func_02027540(v1, (struct Unk0206ab00 *) b172);
                        VEC_Add((Vec3 *) v8, (Vec3 *) b76, (Vec3 *) v5);
                        v44 = (struct Unkov003_0218927cY *) 0x800;
                        *(s32 *) ((u8 *) v10 + 0x24) = *(s32 *) ((u8 *) b172) >> 1;
                        *(s32 *) ((u8 *) v10 + 0x28) = *(s32 *) ((u8 *) b172 + 4) >> 1;
                        v45 = (struct Unk020285d8B *) v13;
                        *(s32 *) ((u8 *) v10 + 0x2c) = *(s32 *) ((u8 *) b172 + 8) >> 1;
                        func_01ff832c(v44, (struct Unk0206ab00 *) b76, v45, (struct Unk020285d8B *) v6);
                        v46 = 1;
                        *(s32 *) ((u8 *) v2 + (v4 << 2) + 0x3c) = v46;
                        *(s32 *) ((u8 *) v2 + (v4 << 2) + 4) = v46;
                        *(s32 *) ((u8 *) v2 + (v4 << 2) + 0x4c) = v18;
                        if (*(s32 *) ((u8 *) v2 + (v4 << 2) + 0x44) == 0) {
                            v47 = v10;
                            v48 = *(s32 *) ((u8 *) v47 + 0x28);
                            v49 = *(s32 *) ((u8 *) v47 + 0x24);
                            v50 = (s64) v48 * v48;
                            v51 = (s64) v49 * v49;
                            v52 = *(s32 *) ((u8 *) v10 + 0x2c);
                            v53 = (s64) v52 * v52;
                            func_0208f08c(
                                v15,
                                FX_Sqrt(((u32) ((s32) v53 + 0x800) >> 0xc | (s32) ((v53 + 0x800) >> 32) << 0x14) +
                                        (((u32) ((s32) v51 + 0x800) >> 0xc | (s32) ((v51 + 0x800) >> 32) << 0x14) +
                                         ((u32) ((s32) v50 + 0x800) >> 0xc | (s32) ((v50 + 0x800) >> 32) << 0x14))));
                            *(s32 *) ((u8 *) v2 + (v4 << 2) + 0x44) = v14;
                        }
                    }
                }
            }
        }
        v5 += 0xc;
        v8 += 0xc;
        v10 += 0xc;
        v6 += 0xc;
        v13 += 0xc;
        v4++;
    } while (v4 < 2);
}

// non-matching: size, frame: 4 bytes larger (0xe8 vs 0xe4); 40 words differ (first +0x4)
void func_ov006_02160a3c(struct Unkov006_02160a3c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(s32 *) ((u8 *) a0 + 0x2c);
    func_ov006_02160b20(a0);
    v2 = v1 + 0xc;
    v3 = v1;
    v4 = v2;
    v5 = v1 + 0x24;
    v6 = 0;
    v7 = 0;
    do {
        if (*(s32 *) ((u8 *) v1 + (v6 << 2) + 4) == 1) {
            *(s32 *) ((u8 *) v3 + 0x28) -= 0x52;
            if (*(s32 *) ((u8 *) v3 + 0x10) + *(s32 *) ((u8 *) v3 + 0x28) <= 0) {
                *(s32 *) ((u8 *) v3 + 0x28) = v7;
            } else {
                VEC_Add((Vec3 *) v4, (Vec3 *) v5, (Vec3 *) v2);
            }
            v8 = *(s32 *) ((u8 *) v1 + (v6 << 2) + 0x4c);
            if (v8 > 0 && (*(s32 *) ((u8 *) v1 + (v6 << 2) + 0x4c) = v8 - 1) == 0) {
                func_ov006_02160f94(a0, v6);
            }
        }
        VEC_Add((Vec3 *) (*(s32 *) ((u8 *) v1 + 0x54) + 0x30), (Vec3 *) v4,
                (Vec3 *) (*(s32 *) ((u8 *) v1 + (v6 << 2) + 0x58) + 0x30));
        v6++;
        v3 += 0xc;
        v2 += 0xc;
        v5 += 0xc;
        v4 += 0xc;
    } while (v6 < 2);
}
