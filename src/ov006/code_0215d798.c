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

// non-matching: size, frame: 32 bytes larger (0x554 vs 0x534); 176 words differ (first +0x0)
void func_ov006_0215dc14(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    struct Unkov006_0215e870 *v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    u8 b0[16];

    v1 = a3;
    v2 = func_02036188(a0);
    v3 = v2 != 0 && (v4 = func_0200c488(*(s32 *) ((u8 *) v2 + 0x30), (s16) * (s32 *) ((u8 *) v2 + 0x2c))) != 0 &&
         (v5 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x18) +
               (s16) * (s32 *) ((u8 *) v4 + 0x20) * (s16) 0x24) != 0;
    if (v3 != 0) {
        v6 = *(s16 *) ((u8 *) v5 + 2);
        if (v1 < 0) {
            v1 = 0;
        }
        if (v1 >= v6) {
            v1 = (s16) (v6 - 1);
        }
        v7 = *(s32 *) ((u8 *) v2 + 0x34);
        if (v7 == 0) {
            v8 = (void *) ((s16) (*(s16 *) ((u8 *) v5) + v1) * (s16) 0x44 +
                           *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x1c));
        } else if (v7 == 1) {
            v8 = (void *) ((s16) (*(s16 *) ((u8 *) v5) + v6 - 1 - v1) * (s16) 0x44 +
                           *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x1c));
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    if (v9 == 0) {
        func_ov006_0215f3e4(a0);
        return;
    }
    v10 = *(s32 *) ((u8 *) a0 + 0x46c);
    v11 = func_020dc448((struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80)), v8, 0x19000);
    switch (v10) {
        case 0:
            *(struct Unkov006_0215dc14Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215dc14Z *) ((u8 *) v8);
            func_0203910c((s32) a0);
            func_02037130(a0, 0x100);
            if (*(s8 *) ((u8 *) a0 + 0xa1) == 0) {
                func_ov006_0215e148(a0);
            }
            if (v11 != 0) {
                if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 2) != 0) {
                    *(s32 *) ((u8 *) a0 + 0x468) += 0xc8;
                    if (a4 != 0) {
                        func_0203e5ac(a0, 0, 0x11);
                        func_020266e8(a0);
                    }
                    v12 = *(s32 *) ((u8 *) &data_0214da84);
                    v13 = *(s32 *) ((u8 *) v12) * 0x10dcd + 1;
                    *(s32 *) ((u8 *) v12) = v13;
                    if ((u16) ((u32) ((u16) v13 * 3) >> 0x10) == 0) {
                        *(u8 *) ((u8 *) a0 + 0x93) = 3;
                        *(u8 *) ((u8 *) a0 + 0x97) = 0;
                    }
                } else {
                    *(s32 *) ((u8 *) a0 + 0x468) += 0xa;
                }
            }
            if (*(s32 *) ((u8 *) a0 + 0x468) + func_02027e3c(a0, a1) <= 0x3e8) {
                if (func_020325d0(a0) == 0) {
                    if (v11 != 0) {
                        return;
                    }
                    if (a5 == 0) {
                        return;
                    }
                    if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) == 0) {
                        return;
                    }
                    func_0203e5ac(a0, 0, 0x12);
                    func_0202674c(a0);
                    *(s32 *) ((u8 *) a0 + 0x46c) = 1;
                    return;
                }
                VEC_Subtract(v8, (Vec3 *) ((s32) a0 + 0x2a0), (Vec3 *) ((s32) b0));
                if (func_02009f28((struct Unk02009f28 *) ((s32) b0), (struct Unk0206ab00 *) ((s32) a0 + 0x1a4)) == 0) {
                    return;
                }
                func_0203e5ac(a0, 0, 0x167);
                func_02025e24(a0);
                *(u8 *) ((u8 *) a0 + 0x93) = 0;
                *(u8 *) ((u8 *) a0 + 0x97) = 0;
                *(s32 *) ((u8 *) a0 + 0x46c) = 2;
                return;
            }
            func_0203e5ac(a0, 0, 0x11);
            func_0203e5ac(a0, 1, 1);
            func_020266e8(a0);
            *(u8 *) ((u8 *) a0 + 0x93) = 2;
            *(s32 *) ((u8 *) a0 + 0x46c) = 3;
            return;
        case 1:
            *(struct Unkov006_0215dc14Z *) ((u8 *) a0 + 0x26c) =
                *(struct Unkov006_0215dc14Z *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74);
            func_0203910c((s32) a0);
            func_02037130(a0, 0x310);
            if (v11 == 0) {
                v14 = func_02009bc0(v8, (struct Unk020285d8B *) ((s32) a0 + 0x2a0));
                if (v14 <= func_02028114(a0) * 0xa9) {
                    return;
                }
                func_ov006_0215e870(a0, v2, 0, 1);
                func_ov006_0215f3e4(a0);
                return;
            }
            func_0203e5ac(a0, 0, 0x11);
            func_020266e8(a0);
            *(s32 *) ((u8 *) a0 + 0x46c) = 0;
            return;
        case 2:
            *(struct Unkov006_0215dc14Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov006_0215dc14Z *) ((u8 *) v8);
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
            *(s32 *) ((u8 *) a0 + 0x46c) = 0;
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

// non-matching: size, frame: 36 bytes smaller (0x458 vs 0x47c); 189 words differ (first +0x4)
void func_ov006_0215d798(void *a0) {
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
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s64 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    s32 v19;
    s32 v20;
    s64 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s64 v26;
    s32 v27;
    s32 v28;
    Vec3 *v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    u8 b20[12];
    u8 b32[12];
    u8 b44[12];
    u8 b56[24];
    u8 b80[28];

    v1 = 0;
    v2 = (s32) func_02036188(a0);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0x2710000;
    if (v2 != 0) {
        v7 = (s32) func_0200c488(*(s32 *) ((u8 *) v2 + 0x30), (s16) * (s32 *) ((u8 *) v2 + 0x2c));
        if (v7 != 0) {
            v8 = *(u16 *) ((u8 *) v7 + 4) >> 4 << 1;
            v9 = *(s16 *) ((u8 *) data_02124e64 + (v8 << 1));
            v10 = *(s16 *) ((u8 *) data_02124e64 + (v8 + 1 << 1));
            if (*(u16 *) ((u8 *) v7) == 2) {
                v11 = (s32) b56;
                *(struct Unkov006_0215d798Z *) ((u8 *) v11) =
                    *(struct Unkov006_0215d798Z *) ((u8 *) data_ov006_02163e6c);
                v3 = 0x110000;
                v12 = *(s32 *) ((u8 *) v11 + (*(s16 *) ((u8 *) a0 + 0x148) - 0x11 << 2));
                v13 = (s64) v12 * v12;
                v4 = (u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14;
            } else {
                v14 = (s32) b80;
                *(struct Unkov006_0215d798Z *) ((u8 *) v14) =
                    *(struct Unkov006_0215d798Z *) ((u8 *) data_ov006_02163e54);
                v3 = 0xa9000;
                v12 = *(s32 *) ((u8 *) v14 + (*(s16 *) ((u8 *) a0 + 0x148) - 0x11 << 2));
                v15 = (s64) v12 * v12;
                v4 = (u32) ((s32) v15 + 0x800) >> 0xc | (s32) ((v15 + 0x800) >> 32) << 0x14;
            }
            v16 = *(s32 *) ((u8 *) a0 + 0x2a0) - *(s32 *) ((u8 *) v7 + 8);
            v17 = *(s32 *) ((u8 *) a0 + 0x2a8) - *(s32 *) ((u8 *) v7 + 0x10);
            v18 = (s64) v9 * v16;
            v19 = (u32) ((s32) v18 + 0x800) >> 0xc | (s32) ((v18 + 0x800) >> 32) << 0x14;
            v20 = v10 >> 0x1f;
            v21 = (s64) v10 * v17;
            v22 = v20;
            if (v19 + ((u32) ((s32) v21 + 0x800) >> 0xc | (s32) ((v21 + 0x800) >> 32) << 0x14) < 0) {
                v12 = -v12;
            }
            v23 = v12 >> 0x1f;
            v24 = (s32) a0 + 0x26c;
            v25 = v9 >> 0x1f;
            v26 = (u64) v9 * v12;
            v27 = 0;
            v28 = v24;
            v29 = (Vec3 *) (v7 + 8);
            v30 = (u32) ((s32) v26 + 0x800) >> 0xc |
                  (s32) ((((s64) (v25 * v12 + (v9 * v23 + (s32) (v26 >> 32))) << 32 | (u32) (s32) v26) + 0x800) >> 32)
                      << 0x14;
            v31 = (u64) v10 * v12;
            v32 = (u32) ((s32) v31 + 0x800) >> 0xc |
                  (s32) ((((s64) (v22 * v12 + (v10 * v23 + (s32) (v31 >> 32))) << 32 | (u32) (s32) v31) + 0x800) >> 32)
                      << 0x14;
            *(struct Unkov006_0215d798Y *) ((u8 *) v28) = *(struct Unkov006_0215d798Y *) ((u8 *) v29);
            *(s32 *) ((u8 *) a0 + 0x26c) += v30;
            *(s32 *) ((u8 *) a0 + 0x274) += v32;
            v33 = 0;
            *(s32 *) ((u8 *) b20 + 8) = v10;
            *(s32 *) ((u8 *) b32) = -v10;
            *(s32 *) ((u8 *) b20) = v9;
            *(s32 *) ((u8 *) b32 + 8) = v9;
            *(s32 *) ((u8 *) b20 + 4) = v33;
            *(s32 *) ((u8 *) b32 + 4) = v33;
            VEC_Subtract(v29, (Vec3 *) ((s32) a0 + 0x2a0), (Vec3 *) ((s32) b44));
            v34 = func_02009d24((struct Unk0206ab00 *) ((s32) b44), (struct Unk02009d24 *) ((s32) b20),
                                (struct Unk02009d24B *) ((s32) b32));
            if ((v34 == 0 || v34 == 3) &&
                ((v35 = func_02009d24((struct Unk0206ab00 *) ((s32) a0 + 0x1a4), (struct Unk02009d24 *) ((s32) b20),
                                      (struct Unk02009d24B *) ((s32) b32))) == 0 ||
                 v35 == 3)) {
                v5 = 1;
            }
        }
        if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) != 0) {
            v6 = func_02009bc0((struct Unk02009bc0 *) ((s32) a0 + 0x26c), (struct Unk020285d8B *) ((s32) a0 + 0x2a0));
            *(struct Unkov006_0215d798Y *) ((u8 *) a0 + 0x26c) =
                *(struct Unkov006_0215d798Y *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74);
            func_0203910c((s32) a0);
            func_02037130(a0, 0x310);
        } else {
            func_0203910c((s32) a0);
            v6 = func_02037130(a0, 0x310);
        }
        func_02037c00(a0, func_02027e3c(a0, 0));
        v1 = func_02009bc0((struct Unk02009bc0 *) (v2 + 8), (struct Unk020285d8B *) ((s32) a0 + 0x2a0));
    }
    if (v6 >= func_02028114(a0) << 4) {
        if (v5 == 0 || v1 >= v4) {
            if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x1e) {
                return;
            }
            if (v1 <= v3) {
                return;
            }
            func_ov006_0215e870(a0, (struct Unkov006_0215e870 *) v2, 0, 1);
            func_ov006_0215f3e4(a0);
            return;
        }
        v36 = *(s32 *) ((u8 *) &data_0214da84);
        v37 = *(s32 *) ((u8 *) v36) * 0x10dcd + 1;
        v38 = func_02027e3c(a0, 0);
        *(s32 *) ((u8 *) v36) = v37;
        if (v38 < (u16) ((u32) ((u16) v37 * 0x3e8) >> 0x10)) {
            func_0203e5e8(a0, 0x4e7);
            return;
        }
        func_0203e5e8(a0, func_ov006_0215f240(a0));
        return;
    }
    v39 = *(s32 *) ((u8 *) &data_0214da84);
    v40 = *(s32 *) ((u8 *) v39) * 0x10dcd + 1;
    v41 = func_02027e3c(a0, 0);
    *(s32 *) ((u8 *) v39) = v40;
    if (v41 < (u16) ((u32) ((u16) v40 * 0x3e8) >> 0x10)) {
        func_0203e5e8(a0, 0x4e7);
        return;
    }
    func_0203e5e8(a0, func_ov006_0215f240(a0));
}
