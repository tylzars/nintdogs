#include "ov006/code_0215d798.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200fd80.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov006/code_0215e148.h"
#include "ov006/code_0215e870.h"

// non-matching: size, frame: 28 bytes larger (0x550 vs 0x534); 171 words differ (first +0x0)
void func_ov006_0215dc14(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0200cf88 *v0 = a0;
    s32 v1;
    struct Unkov006_0215e870 *v2;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    struct Unk0200c488 *v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    Vec3 b0;

    v1 = a3;
    v2 = func_02036188(a0);
    v3 = v2 != 0 && (v4 = func_0200c488(v2->mUnk_30, (s16) v2->mUnk_2c)) != 0 &&
         (v5 = (struct Unk0200c488 *) ((u8 *) data_0214da7c->mUnk_18 + (s16) v4->mUnk_20 * (s16) 0x24)) != 0;
    if (v3 != 0) {
        v6 = v5->mUnk_02;
        if (v1 < 0) {
            v1 = 0;
        }
        if (v1 >= v6) {
            v1 = (s16) (v6 - 1);
        }
        v7 = v2->mUnk_34;
        if (v7 == 0) {
            v8 = (void *) ((s16) (v5->mUnk_00 + v1) * (s16) 0x44 + (s32) data_0214da7c->mUnk_1c);
        } else if (v7 == 1) {
            v8 = (void *) ((s16) (v5->mUnk_00 + v6 - 1 - v1) * (s16) 0x44 + (s32) data_0214da7c->mUnk_1c);
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    if (v9 == 0) {
        func_ov006_0215f3e4(a0);
        return;
    }
    v10 = v0->mUnk_46c;
    v11 = func_020dc448((struct Unk020dc448 *) data_0214da80, v8, 0x19000);
    switch (v10) {
        case 0:
            *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) v8;
            func_0203910c((s32) a0);
            func_02037130(a0, 0x100);
            if (v0->mUnk_a1 == 0) {
                func_ov006_0215e148(a0);
            }
            if (v11 != 0) {
                if ((data_02159e94->mUnk_84 & 2) != 0) {
                    v0->mUnk_468 += 0xc8;
                    if (a4 != 0) {
                        func_0203e5ac(a0, 0, 0x11);
                        func_020266e8(a0);
                    }
                    v12 = data_0214da84;
                    v13 = v12->mUnk_00 * 0x10dcd + 1;
                    v12->mUnk_00 = v13;
                    if ((u16) ((u32) ((u16) v13 * 3) >> 0x10) == 0) {
                        v0->mUnk_93 = 3;
                        v0->mUnk_97 = 0;
                    }
                } else {
                    v0->mUnk_468 += 0xa;
                }
            }
            if (v0->mUnk_468 + func_02027e3c(a0, a1) <= 0x3e8) {
                if (func_020325d0(a0) == 0) {
                    if (v11 != 0) {
                        return;
                    }
                    if (a5 == 0) {
                        return;
                    }
                    if ((data_02159e94->mUnk_84 & 1) == 0) {
                        return;
                    }
                    func_0203e5ac(a0, 0, 0x12);
                    func_0202674c(a0);
                    v0->mUnk_46c = 1;
                    return;
                }
                VEC_Subtract(v8, (Vec3 *) &v0->mUnk_2a0, &b0);
                if (func_02009f28((struct Unk02009f28 *) &b0, &v0->mUnk_1a4) == 0) {
                    return;
                }
                func_0203e5ac(a0, 0, 0x167);
                func_02025e24(a0);
                v0->mUnk_93 = 0;
                v0->mUnk_97 = 0;
                v0->mUnk_46c = 2;
                return;
            }
            func_0203e5ac(a0, 0, 0x11);
            func_0203e5ac(a0, 1, 1);
            func_020266e8(a0);
            v0->mUnk_93 = 2;
            v0->mUnk_46c = 3;
            return;
        case 1:
            *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) &data_0214da84->mUnk_74;
            func_0203910c((s32) a0);
            func_02037130(a0, 0x310);
            if (v11 == 0) {
                v14 = func_02009bc0(v8, (struct Unk020285d8B *) &v0->mUnk_2a0);
                if (v14 <= func_02028114(a0) * 0xa9) {
                    return;
                }
                func_ov006_0215e870(a0, v2, 0, 1);
                func_ov006_0215f3e4(a0);
                return;
            }
            func_0203e5ac(a0, 0, 0x11);
            func_020266e8(a0);
            v0->mUnk_46c = 0;
            return;
        case 2:
            *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) v8;
            func_0203910c((s32) a0);
            func_02037130(a0, 0x100);
            v15 = func_02028114(a0);
            v16 = v15 >> 0x1f;
            v17 = (u64) v15 * 0xfffffd8a;
            func_0202507c(
                a0, 9, 0x11,
                (u32) ((s32) v17 + 0x800) >> 0xc |
                    (s32) ((((s64) (v16 * 0xfffffd8a + (v15 * -1 + (s32) (v17 >> 32))) << 32 | (u32) (s32) v17) +
                            0x800) >>
                           32)
                        << 0x14);
            if (func_0203535c(a0) == 0) {
                return;
            }
            func_0203e5ac(a0, 0, 0);
            func_02026b9c(a0);
            v0->mUnk_46c = 0;
            return;
        case 3:
            if (func_020325d0(a0) == 0 && func_02035264(a0, 1) == 0) {
                return;
            }
            func_0203e5e8(a0, a2);
            return;
        default:
            return;
    }
}

// non-matching: size, frame: 48 bytes smaller (0x44c vs 0x47c); 189 words differ (first +0x4)
void func_ov006_0215d798(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    s32 v1;
    struct Unkov006_0215e870 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov006_0215e870 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 *v11;
    s32 v12;
    s64 v13;
    s32 *v14;
    s64 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    s32 v19;
    s32 v20;
    s64 v21;
    s32 v22;
    s32 v23;
    Vec3 *v24;
    s32 v25;
    s64 v26;
    s32 v27;
    Vec3 *v28;
    Vec3 *v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    struct Unk0214da84 *v36;
    s32 v37;
    s32 v38;
    struct Unk0214da84 *v39;
    s32 v40;
    s32 v41;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    u8 b56[24];
    u8 b80[28];

    v1 = 0;
    v2 = func_02036188(a0);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0x2710000;
    if (v2 != 0) {
        v7 = func_0200c488(v2->mUnk_30, (s16) v2->mUnk_2c);
        if (v7 != 0) {
            v8 = v7->mUnk_04 >> 4 << 1;
            v9 = *(s16 *) ((u8 *) data_02124e64 + (v8 << 1));
            v10 = *(s16 *) ((u8 *) data_02124e64 + (v8 + 1 << 1));
            if (v7->mUnk_00 == 2) {
                v11 = (s32 *) b56;
                *(struct Unkov006_0215d798Z *) v11 = data_ov006_02163e6c;
                v3 = 0x110000;
                v12 = v11[v0->mUnk_148 - 0x11];
                v13 = (s64) v12 * v12;
                v4 = (u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14;
            } else {
                v14 = (s32 *) b80;
                *(struct Unkov006_0215d798Z *) v14 = data_ov006_02163e54;
                v3 = 0xa9000;
                v12 = v14[v0->mUnk_148 - 0x11];
                v15 = (s64) v12 * v12;
                v4 = (u32) ((s32) v15 + 0x800) >> 0xc | (s32) ((v15 + 0x800) >> 32) << 0x14;
            }
            v16 = v0->mUnk_2a0.mUnk_00.mUnk_00 - v7->mUnk_08.mUnk_00.mUnk_00.mUnk_00;
            v17 = v0->mUnk_2a0.mUnk_00.mUnk_08 - v7->mUnk_08.mUnk_00.mUnk_00.mUnk_08;
            v18 = (s64) v9 * v16;
            v19 = (u32) ((s32) v18 + 0x800) >> 0xc | (s32) ((v18 + 0x800) >> 32) << 0x14;
            v20 = v10 >> 0x1f;
            v21 = (s64) v10 * v17;
            v22 = v20;
            if (v19 + ((u32) ((s32) v21 + 0x800) >> 0xc | (s32) ((v21 + 0x800) >> 32) << 0x14) < 0) {
                v12 = -v12;
            }
            v23 = v12 >> 0x1f;
            v24 = (Vec3 *) &v0->mUnk_26c;
            v25 = v9 >> 0x1f;
            v26 = (u64) v9 * v12;
            v27 = 0;
            v28 = v24;
            v29 = (Vec3 *) &v7->mUnk_08;
            v30 = (u32) ((s32) v26 + 0x800) >> 0xc |
                  (s32) ((((s64) (v25 * v12 + (v9 * v23 + (s32) (v26 >> 32))) << 32 | (u32) (s32) v26) + 0x800) >> 32)
                      << 0x14;
            v31 = (u64) v10 * v12;
            v32 = (u32) ((s32) v31 + 0x800) >> 0xc |
                  (s32) ((((s64) (v22 * v12 + (v10 * v23 + (s32) (v31 >> 32))) << 32 | (u32) (s32) v31) + 0x800) >> 32)
                      << 0x14;
            *v28 = *v29;
            v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 += v30;
            v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 += v32;
            v33 = 0;
            b20.z = v10;
            b32.x = -v10;
            b20.x = v9;
            b32.z = v9;
            b20.y = v33;
            b32.y = v33;
            VEC_Subtract(v29, (Vec3 *) &v0->mUnk_2a0, &b44);
            v34 = func_02009d24((struct Unk0206ab00 *) &b44, (struct Unk02009d24 *) &b20, (struct Unk02009d24B *) &b32);
            if ((v34 == 0 || v34 == 3) &&
                ((v35 = func_02009d24(&v0->mUnk_1a4, (struct Unk02009d24 *) &b20, (struct Unk02009d24B *) &b32)) == 0 ||
                 v35 == 3)) {
                v5 = 1;
            }
        }
        if ((data_02159e94->mUnk_84 & 1) != 0) {
            v6 = func_02009bc0((struct Unk02009bc0 *) &v0->mUnk_26c, (struct Unk020285d8B *) &v0->mUnk_2a0);
            *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) &data_0214da84->mUnk_74;
            func_0203910c((s32) a0);
            func_02037130(a0, 0x310);
        } else {
            func_0203910c((s32) a0);
            v6 = func_02037130(a0, 0x310);
        }
        func_02037c00(a0, func_02027e3c(a0, 0));
        v1 = func_02009bc0((struct Unk02009bc0 *) &v2->mUnk_08, (struct Unk020285d8B *) &v0->mUnk_2a0);
    }
    if (v6 >= func_02028114(a0) << 4) {
        if (v5 == 0 || v1 >= v4) {
            if ((u32) v0->mUnk_fc <= 0x1e) {
                return;
            }
            if (v1 <= v3) {
                return;
            }
            func_ov006_0215e870(a0, v2, 0, 1);
            func_ov006_0215f3e4(a0);
            return;
        }
        v36 = data_0214da84;
        v37 = v36->mUnk_00 * 0x10dcd + 1;
        v38 = func_02027e3c(a0, 0);
        v36->mUnk_00 = v37;
        if (v38 < (u16) ((u32) ((u16) v37 * 0x3e8) >> 0x10)) {
            func_0203e5e8(a0, 0x4e7);
            return;
        }
        func_0203e5e8(a0, func_ov006_0215f240(a0));
        return;
    }
    v39 = data_0214da84;
    v40 = v39->mUnk_00 * 0x10dcd + 1;
    v41 = func_02027e3c(a0, 0);
    v39->mUnk_00 = v40;
    if (v41 < (u16) ((u32) ((u16) v40 * 0x3e8) >> 0x10)) {
        func_0203e5e8(a0, 0x4e7);
        return;
    }
    func_0203e5e8(a0, func_ov006_0215f240(a0));
}
