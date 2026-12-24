#include "code_02022438.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020219c8.h"
#include "code_020230ec.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_020115cc.h"
#include "code_02090988.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"

Vec3 data_02139ae4 = {0, 0xe66, 0x1800};
Vec3 data_02139af0 = {0, 0x1800, 0x1800};
struct Unk02139c20 data_02139c20 = {{0x1f, 0x1c, 0x1d, 0x1e, 0x1b, 0x20, 0x21, 0x22, 0x23}};

static inline struct Unk020208f4K *func_02022bac_inline2(struct Unk0200cf88 *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) a1];
}

static inline u8 *func_02022fdc_inline2(s32 a0, s32 a1) {
    return &data_02134fa8[a0][a1];
}

static inline s32 func_02022fdc_inline(struct Unk0200cf88 *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u32 v2;

    if (!a1) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    if (v2 >= 0x4f && v2 < 0x63) {
        v1 = data_02138ed4.mUnk_13c;
    } else {
        v1 = data_02138ed4.mUnk_00[v2];
    }
    if (a1->mUnk_02 < *func_02022fdc_inline2(v1->mUnk_02 - 1, a0->mUnk_9e8->mUnk_13 - 1)) {
        return 1;
    }
    return 2;
}

s32 func_02022fdc(struct Unk0200cf88 *a0) {
    s32 v1;
    s16 i;
    struct Unk020208f4K *v2;

    v1 = 0;
    for (i = 0; i < 0x14; i++) {
        v2 = func_02022bac_inline2(a0, i);
        if (func_02022fdc_inline(a0, v2) >= 2 && v2->mUnk_00 >= 0x4f) {
            v1 |= 1 << i;
        }
    }
    return v1;
}

s32 func_02022e1c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 i;
    struct Unk020208f4K *v4;
    s32 v5;
    s32 v6;
    u16 v7;

    v1 = a0->mUnk_f2B;
    if (v1 == 0x4f) {
        if (a1 != 0) {
            v3 = 0;
            for (i = 0; i < 0x14; i++) {
                v4 = func_02022bac_inline2(a0, i);
                if (func_02022fdc_inline(a0, v4) >= 1 && v4->mUnk_00 >= 0x4f) {
                    v3 |= 1 << i;
                }
            }
            v5 = func_02090da0(v3, a0->mUnk_88);
            switch (v5) {
                case -3:
                case -1:
                    return 0;
                case -2:
                    v6 = func_0202333c(a0);
                    if (v6 >= 0) {
                        v7 = v6 + 0x4f;
                    } else {
                        v7 = 0;
                    }
                    return v7;
                default:
                    return (u16) (v5 + 0x4f);
            }
        }
        if (func_02090d30(a0) != 0) {
            v2 = 0x4f;
        } else {
            v2 = 0;
        }
        return v2;
    }
    return v1;
}

s32 func_02022e04(struct Unk0200cf88 *a0, s32 a1) {
    return a0->mUnk_f0 == a1 + 0xc;
}

s32 func_02022ddc(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    if (a0->mUnk_f0 == a1 + 0xc && a0->mUnk_a5 == a2) {
        return 1;
    }
    return 0;
}

s32 func_02022dc0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    v2 = 0;
    if (v1 <= 0xc) {
        return v2;
    }
    if (v1 < 0x6f) {
        v2 = 1;
    }
    return v2;
}

s32 func_02022d68(struct Unk0200cf88 *a0) {
    u16 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = v1 - 0xc;
    } else {
        v4 = 0;
    }
    return v4;
}

s32 func_02022d18(struct Unk0200cf88 *a0) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = a0->mUnk_a5;
    } else {
        v4 = 0;
    }
    return v4;
}

s32 func_02022cc8(struct Unk0200cf88 *a0) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = a0->mUnk_f8;
    } else {
        v4 = -1;
    }
    return v4;
}

static inline s32 func_02022bac_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    v2 = 0;
    if (v1 <= 0xc) {
        return v2;
    }
    if (v1 < 0x6f) {
        v2 = 1;
    }
    return v2;
}

static inline s16 func_02022bac_inline3(struct Unk0200cf88 *a0, u16 a1, u8 a2) {
    s16 i;
    struct Unk020208f4K *v1;

    for (i = 0; i < 0x14; i++) {
        v1 = func_02022bac_inline2(a0, i);
        if (v1 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return i;
        }
    }
    return -1;
}

s32 func_02022bac(void *a0) {
    struct Unk020208f4K *v1;
    s16 v2;
    struct Unk0200cf88 *v3;
    u16 v4;

    v3 = a0;

    if (func_02022bac_inline(v3)) {
        v4 = v3->mUnk_f0 - 0xc;
        v1 = func_02022bac_inline2(v3, func_02022bac_inline3(v3, v4, v3->mUnk_a5));
        if (v1) {
            v2 = (v1->mUnk_02 * 0x4cd >> 12) + 0x3c;
            if (v2 > 0x5dc) {
                return 0x5dc;
            }
            return v2;
        }
    }
    return 0;
}

void func_02022b6c(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_a3 == 0) {
        return;
    }
    v1 = a0->mUnk_a6;
    if (a0->mUnk_f0 != a0->mUnk_f2 + 0xc) {
        return;
    }
    if (a0->mUnk_a5 == v1) {
        a0->mUnk_122 = a0->mUnk_122 + 1;
    }
}

void func_02022a80(void) {
    s16 i;
    struct Unk02081174 *v1;

    for (i = 0; i < 9; i++) {
        if ((&data_0214da84->mUnk_73e0)[i]) {
            for (v1 = (&data_0214da84->mUnk_73e0)[i]->mUnk_08.mUnk_00B; v1; v1 = v1->mUnk_00) {
                v1->mUnk_2e = v1->mUnk_2c;
            }
            for (v1 = (&data_0214da84->mUnk_73e0)[i]->mUnk_08.mUnk_08; v1; v1 = v1->mUnk_00) {
                v1->mUnk_2e = v1->mUnk_2c;
            }
            (&data_0214da84->mUnk_73e0)[i]->mUnk_14.mUnk_08 =
                ((&data_0214da84->mUnk_73e0)[i]->mUnk_14.mUnk_08 & ~1) | 1;
        }
        (&data_0214da84->mUnk_73e0)[i] = 0;
    }
    data_0214da84->mUnk_0c = 0;
    data_0214da84->mUnk_2a = 0;
    data_0214da84->mUnk_0a = -1;
    data_0214da84->mUnk_20 = -1;
}

void func_02022a38(void) {
    if ((u32) ((s8) (data_0214da84->mUnk_0c - 2) & 0xff) > 1) {
        return;
    }
    func_02022a80();
}

void func_02022900(Vec3 *a0, Vec3 *a1) {
    struct Unk021555f4 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v9 = func_020a5fcc();
    v11 = func_02067ca0(v9->mUnk_6c, func_020a5fcc()->mUnk_6e);
    v10 = -a1->z;
    v12 = (s32) (((s64) v10 * v11 + 0x800) >> 12);
    v13 = (s32) (((s64) v12 * 0x2b + 0x800) >> 12);
    *a0 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c(v13 * a1->x >> 0xc, &b0, a0, a0);
    func_01ff832c(v13 * a1->y >> 0xc, &b12, a0, a0);
    func_01ff832c(a1->z, &b24, a0, a0);
}

void func_0202285c(struct Unk0200cf88 *a0, Vec3 *a1, Vec3 *a2) {
    Vec3 b0;
    Vec3 b12 = {0, -262144, -16384};

    func_02022900(a1, &b12);
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    func_01ff832c((s32) (((s64) a0->mUnk_9e8->mUnk_08 * -0xa4 + 0x800) >> 12), &b0, a1, a2);
}

void func_02022810(Vec3 *a0) {
    struct Unk0203b934_108 *v1;
    Vec3 b0;

    v1 = data_02159e94;
    b0.x = v1->mUnk_86 << 0xc;
    b0.y = v1->mUnk_88 << 0xc;
    b0.z = -0x4000;
    func_02022900(a0, &b0);
}

static inline void func_02022438_inline(Vec3 *a0, Vec3 *a1, s32 a2) {
    a0->x = (s32) (((s64) a1->x * a2 + 0x800) >> 12);
    a0->y = (s32) (((s64) a1->y * a2 + 0x800) >> 12);
    a0->z = (s32) (((s64) a1->z * a2 + 0x800) >> 12);
}

void func_02022438(struct Unk0200cf88 *a0) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24 = data_02139af0;
    Vec3 b36 = data_02139ae4;
    struct Unk02139c20 b48 = data_02139c20;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    s16 i;
    struct Unk02081174 *v1;
    struct Unk0214da84 *v2;

    func_02022a80();
    func_02022438_inline((Vec3 *) &data_0214da84->mUnk_73c8, &b24, a0->mUnk_9e8->mUnk_08);
    func_02022438_inline((Vec3 *) &data_0214da84->mUnk_73d4, &b36, a0->mUnk_9e8->mUnk_08);
    b68.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b68.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b68.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b80.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b80.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b80.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b92.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b92.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b92.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0 = a0->mUnk_2dc;
    b12 = b0;
    func_01ff832c(data_0214da84->mUnk_73c8, &b68, &b0, &b0);
    func_01ff832c(data_0214da84->mUnk_73cc, &b80, &b0, &b0);
    func_01ff832c(data_0214da84->mUnk_73d0, &b92, &b0, &b0);
    func_01ff832c(data_0214da84->mUnk_73d4, &b68, &b12, &b12);
    func_01ff832c(data_0214da84->mUnk_73d8, &b80, &b12, &b12);
    func_01ff832c(data_0214da84->mUnk_73dc, &b92, &b12, &b12);
    for (i = 0; i < 9; i++) {
        v2 = data_0214da84;
        (&v2->mUnk_73e0)[i] = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, b48.mUnk_00[i], &b0);
        if ((&data_0214da84->mUnk_73e0)[i]) {
            (&data_0214da84->mUnk_73e0)[i]->mUnk_54 = (s16) a0->mUnk_9e8->mUnk_08;
            if (i == 2) {
                v1 = (&data_0214da84->mUnk_73e0)[i];
                v1->mUnk_20 = b12.x + (*v1->mUnk_14.mUnk_04)->mUnk_04;
                v1->mUnk_24 = b12.y + (*v1->mUnk_14.mUnk_04)->mUnk_08;
                v1->mUnk_28 = b12.z + (*v1->mUnk_14.mUnk_04)->mUnk_0c;
                (&data_0214da84->mUnk_73e0)[i]->mUnk_50 =
                    (s16) (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x19 + 0x800) >> 12);
            }
        }
    }
    data_0214da84->mUnk_0c = 1;
}
