#include "code_02084164.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02067ef8.h"
#include "code_020680a0.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "code_02084ea0.h"
#include "code_02085a98.h"
#include "code_02085b94.h"

static inline u32 func_02084164_inline(void) {
    return gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
}

static inline s32 func_02084164_inline2(s32 v1) {
    return (s32) (v1 * (func_02084164_inline() >> 0x17) - (v1 << 8)) >> 8;
}

static inline s32 func_02084164_inline3(void) {
    return ((s32) (0x1000 * (func_02084164_inline() >> 0x17) - 0x100000) >> 9) + 0x800;
}

static inline s32 func_02084164_inline4(s32 v1, s32 v2) {
    return MUL_FIXED12_ROUNDED_S64(v1, v2);
}

void func_02084164(struct Unk02081e6c_112 *a0, struct Unk02085b04 *a1) {
    struct Unk02081e6c_111 *v1 = a0->mUnk_18;
    struct Unk02081e6cV *v2 = v1->mUnk_00;
    s32 v3;
    s32 v6;
    s32 v4;
    s32 v10;
    s32 v11;
    s32 v5;
    s32 v8;

    v3 = v2->mUnk_10 + a0->mUnk_3a;
    a0->mUnk_3a = v3 & 0xfff;
    v4 = v3 >> 0xc;
    v8 = (u32) (v2->mUnk_00 << 0x1c) >> 0x1c;
    if (v8 == 2 || v8 == 3 || (u32) (v8 - 5) <= 4) {
        func_02085000((struct Unk02085000 *) a0);
    }
    v6 = 0;
    if (v4 <= 0) {
        return;
    }
    v5 = 0;
    do {
        struct Unk02084164 *v9 = (struct Unk02084164 *) func_02085b04(a1);

        if (v9 == NULL) {
            return;
        }
        func_02085b48((struct Unk02085b48Y *) &a0->mUnk_08, (struct Unk02081174 *) v9);
        switch ((u32) (v2->mUnk_00 << 0x1c) >> 0x1c) {
            case 0:
                v9->mUnk_14.x = v9->mUnk_14.y = v9->mUnk_14.z = 0;
                break;
            case 1:
                SPLRandom_VecFx32(&v9->mUnk_14);
                v9->mUnk_14.x = MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.x, a0->mUnk_44);
                v9->mUnk_14.y = MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.y, a0->mUnk_44);
                v9->mUnk_14.z = MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.z, a0->mUnk_44);
                break;
            case 2: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v13);
                v13.x = MUL_FIXED12_ROUNDED_S64(v13.x, a0->mUnk_44);
                v13.y = MUL_FIXED12_ROUNDED_S64(v13.y, a0->mUnk_44);
                v13.z = 0;
                func_02084ea0((struct Unk02084ea0 *) &v9->mUnk_14, (struct Unk02084ea0B *) &v13,
                              (struct Unk02084ea0C *) a0);
                break;
            }
            case 3: {
                Vec3 v13;
                s32 v14 = v5 / v4;

                v5 += 0x10000;
                v13.x = func_02084164_inline4(((s16 *) data_02124e64)[(v14 >> 4) * 2], a0->mUnk_44);
                v13.y = func_02084164_inline4(((s16 *) data_02124e64)[(v14 >> 4) * 2 + 1], a0->mUnk_44);
                v13.z = 0;
                func_02084ea0((struct Unk02084ea0 *) &v9->mUnk_14, (struct Unk02084ea0B *) &v13,
                              (struct Unk02084ea0C *) a0);
                break;
            }
            case 4:
                SPLRandom_VecFx32(&v9->mUnk_14);
                v9->mUnk_14.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.x, a0->mUnk_44),
                                                        func_02084164_inline2(0x1000));
                v9->mUnk_14.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.y, a0->mUnk_44),
                                                        func_02084164_inline2(0x1000));
                v9->mUnk_14.z = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.z, a0->mUnk_44),
                                                        func_02084164_inline2(0x1000));
                break;
            case 5: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v13);
                v13.x =
                    MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v13.x, a0->mUnk_44), func_02084164_inline2(0x1000));
                v13.y =
                    MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v13.y, a0->mUnk_44), func_02084164_inline2(0x1000));
                func_02084ea0((struct Unk02084ea0 *) &v9->mUnk_14, (struct Unk02084ea0B *) &v13,
                              (struct Unk02084ea0C *) a0);
                break;
            }
            case 8: {
                Vec3s16 v13;
                Vec3 v14;

                SPLRandom_VecFx32(&v9->mUnk_14);
                VEC_Fx16CrossProduct(&a0->mUnk_60, &a0->mUnk_66, &v13);
                v14.x = v13.x;
                v14.y = v13.y;
                v14.z = v13.z;
                if (VEC_DotProduct(&v14, &v9->mUnk_14) <= 0) {
                    v9->mUnk_14.x = -v9->mUnk_14.x;
                    v9->mUnk_14.y = -v9->mUnk_14.y;
                    v9->mUnk_14.z = -v9->mUnk_14.z;
                }
                v9->mUnk_14.x = MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.x, a0->mUnk_44);
                v9->mUnk_14.y = MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.y, a0->mUnk_44);
                v9->mUnk_14.z = MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.z, a0->mUnk_44);
                break;
            }
            case 9: {
                Vec3s16 v13;
                Vec3 v14;

                SPLRandom_VecFx32(&v9->mUnk_14);
                VEC_Fx16CrossProduct(&a0->mUnk_60, &a0->mUnk_66, &v13);
                v14.x = v13.x;
                v14.y = v13.y;
                v14.z = v13.z;
                if (VEC_DotProduct(&v14, &v9->mUnk_14) < 0) {
                    v9->mUnk_14.x = -v9->mUnk_14.x;
                    v9->mUnk_14.y = -v9->mUnk_14.y;
                    v9->mUnk_14.z = -v9->mUnk_14.z;
                }
                v9->mUnk_14.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.x, a0->mUnk_44),
                                                        func_02084164_inline3());
                v9->mUnk_14.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.y, a0->mUnk_44),
                                                        func_02084164_inline3());
                v9->mUnk_14.z = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_14.z, a0->mUnk_44),
                                                        func_02084164_inline3());
                break;
            }
            case 6: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v9->mUnk_20);
                v13.x = MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.x, a0->mUnk_44);
                v13.y = MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.y, a0->mUnk_44);
                v13.z = (s32) (a0->mUnk_48 * (func_02084164_inline() >> 0x17) - (a0->mUnk_48 << 8)) >> 8;
                func_02084ea0((struct Unk02084ea0 *) &v9->mUnk_14, (struct Unk02084ea0B *) &v13,
                              (struct Unk02084ea0C *) a0);
                break;
            }
            case 7: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v9->mUnk_20);
                v13.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.x, a0->mUnk_44),
                                                func_02084164_inline2(0x1000));
                v13.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.y, a0->mUnk_44),
                                                func_02084164_inline2(0x1000));
                v13.z = (s32) (a0->mUnk_48 * (func_02084164_inline() >> 0x17) - (a0->mUnk_48 << 8)) >> 8;
                func_02084ea0((struct Unk02084ea0 *) &v9->mUnk_14, (struct Unk02084ea0B *) &v13,
                              (struct Unk02084ea0C *) a0);
                break;
            }
        }
        v10 = a0->mUnk_4c * (0xff + v2->mUnk_3e - ((s32) (v2->mUnk_3e * (func_02084164_inline() >> 0x18)) >> 7)) >> 8;
        v11 = a0->mUnk_50 * (0xff + v2->mUnk_3e - ((s32) (v2->mUnk_3e * (func_02084164_inline() >> 0x18)) >> 7)) >> 8;
        {
            Vec3 v12;

            if ((u32) (v2->mUnk_00 << 0x1c) >> 0x1c == 6) {
                Vec3 v13;

                v13.x = MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.x, a0->mUnk_60.x) +
                        MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.y, a0->mUnk_66.x);
                v13.y = MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.x, a0->mUnk_60.y) +
                        MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.y, a0->mUnk_66.y);
                v13.z = MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.x, a0->mUnk_60.z) +
                        MUL_FIXED12_ROUNDED_S64(v9->mUnk_20.y, a0->mUnk_66.z);
                VEC_Normalize(&v13, &v12);
            } else if (v9->mUnk_14.x == 0 && v9->mUnk_14.y == 0 && v9->mUnk_14.z == 0) {
                SPLRandom_VecFx32(&v12);
            } else {
                VEC_Normalize(&v9->mUnk_14, &v12);
            }
            v9->mUnk_20.x = MUL_FIXED12_ROUNDED_S64(v12.x, v10) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_3c.x, v11);
            v9->mUnk_20.y = MUL_FIXED12_ROUNDED_S64(v12.y, v10) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_3c.y, v11);
            v9->mUnk_20.z = MUL_FIXED12_ROUNDED_S64(v12.z, v10) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_3c.z, v11);
        }
        v9->mUnk_08 = a0->mUnk_20;
        v9->mUnk_30 =
            a0->mUnk_54 * (0xff + v2->mUnk_3c - ((s32) (v2->mUnk_3c * (func_02084164_inline() >> 0x18)) >> 7)) >> 8;
        v9->mUnk_34 = 0x1000;
        if ((u32) (v2->mUnk_00 << 0x16) >> 0x1f != 0 && (u32) (v1->mUnk_08->mUnk_08 << 0x1f) >> 0x1f != 0) {
            u32 v14 = (func_02084164_inline() >> 0x14) % 3;
            u16 v13[3];

            v13[0] = v1->mUnk_08->mUnk_00;
            v13[1] = v2->mUnk_22;
            v13[2] = v1->mUnk_08->mUnk_02;
            v9->mUnk_3a = v13[v14];
        } else {
            v9->mUnk_3a = v2->mUnk_22;
        }
        v9->mUnk_40 = (v9->mUnk_40 & ~0x1f) | (a0->mUnk_5d & 0x1f);
        v9->mUnk_40 = (v9->mUnk_40 & ~0x3e0) | 0x3e0;
        if ((u32) (v2->mUnk_00 << 0x12) >> 0x1f != 0) {
            v9->mUnk_36 = func_02084164_inline();
        } else {
            v9->mUnk_36 = 0;
        }
        if ((u32) (v2->mUnk_00 << 0x13) >> 0x1f != 0) {
            v9->mUnk_38 =
                ((v2->mUnk_36 - v2->mUnk_34) * (func_02084164_inline() >> 0x14) + (v2->mUnk_34 << 0xc)) >> 0xc;
        } else {
            v9->mUnk_38 = 0;
        }
        v9->mUnk_2c = (a0->mUnk_58 * (0xff - ((s32) (v2->mUnk_3d * (func_02084164_inline() >> 0x18)) >> 8)) >> 8) + 1;
        v9->mUnk_2e = 0;
        if ((u32) (v2->mUnk_00 << 0x14) >> 0x1f != 0 && (u32) (v1->mUnk_10->mUnk_08 << 0xf) >> 0x1f != 0) {
            struct Unk02081e6c_108 *v13;
            u32 v14 = func_02084164_inline() >> 0x14;

            v13 = v1->mUnk_10;
            v9->mUnk_42 = v13->mUnk_00[v14 % *(u8 *) &v13->mUnk_08];
        } else if ((u32) (v2->mUnk_00 << 0x14) >> 0x1f != 0 && (u32) (v1->mUnk_10->mUnk_08 << 0xf) >> 0x1f == 0) {
            v9->mUnk_42 = v1->mUnk_10->mUnk_00[0];
        } else {
            v9->mUnk_42 = v2->mUnk_43;
        }
        v9->mUnk_3c = 0xffff / v1->mUnk_00->mUnk_44;
        v9->mUnk_3e = 0xffff / v9->mUnk_2c;
        v9->mUnk_43 = 0;
        if ((u32) (v2->mUnk_00 << 0xb) >> 0x1f != 0) {
            v9->mUnk_43 = func_02084164_inline() >> 0x18;
        }
        v6++;
    } while (v6 < v4);
}
