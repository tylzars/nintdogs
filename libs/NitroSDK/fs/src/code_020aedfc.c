#include "code_020aedfc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02044898.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ae108.h"
#include "code_020b182c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"

void func_020af38c(void) {}

// non-matching: size, frame: 20 bytes larger (0x10c vs 0xf8); 40 words differ (first +0x4)
void func_020af294(struct Unk020a7470 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s16 v5;
    s32 v6;
    void *v7;
    void *v8;
    void *v9;
    s32 v10;
    u32 v11;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];

    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    func_020a7470(a0);
    *(u16 *) ((u8 *) a0 + 0x20) |= 0x10;
    func_02044980(*(s16 *) ((u8 *) a0 + 0x9c));
    func_020a80bc(a0, b0, (struct Unkov003_0218927cY *) 0x1a000);
    v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    *(s32 *) ((u8 *) b12 + 4) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v3 = b12;
    v4 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    *(s32 *) ((u8 *) b12) = v2;
    *(s32 *) ((u8 *) b12 + 8) = v4;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, v3, (struct Unk020285d8B *) b0, v3);
    v5 = 0;
    *(s32 *) ((u8 *) b12 + 4) = v5;
    v6 = v1;
    v7 = b12;
    v8 = b0;
    v9 = b24;
    v10 = 0;
    do {
        VEC_Subtract(v7, v8, v9);
        v11 = v5 << 0xc;
        func_01ff832c((struct Unkov003_0218927cY *) ((v11 >> 0x1f) + ((s32) ((s64) v11 * 0x2e8ba2e9 >> 32) >> 1)), v9,
                      v8, (struct Unk020285d8B *) v6);
        *(s32 *) ((u8 *) v6 + 0x84) = v10;
        *(s32 *) ((u8 *) v6 + 0x88) = v10;
        *(s32 *) ((u8 *) v6 + 0x8c) = v10;
        v6 += 0xc;
        v5++;
    } while (v5 < 0xb);
    *(s32 *) ((u8 *) v1 + 0x108) = v10;
}

void func_020af22c(struct Unk020a7470 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            func_020af294(a0);
            return;
        case 6:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 1:
        case 3:
        case 4:
        case 5:
        default:
            return;
    }
}

// non-matching: size, frame: 8 bytes smaller (0x1f8 vs 0x200); 37 words differ (first +0x2c)
void func_020af02c(struct Unk020aef68 *a0) {
    struct Unk020aef68 *v1;
    s16 v2;
    struct Unk020ae5b4X *v3;
    s32 v4;
    s32 v5;
    struct Unk020af02cU *v6;
    s32 v7;
    s32 v8;
    void *v9;
    s16 v10;
    struct Unk020af02cX *v11;
    struct Unk020af02cX *v12;
    struct Unk020af02cY *v13;
    s32 v14;
    struct Unk020af02cT *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u8 b24[12];
    struct Unk020af02cT b36;
    struct Unk020af02cU b48;

    v1 = a0;
    v2 = 0;
    v3 = (struct Unk020ae5b4X *) a0->mUnk_214;
    v4 = 0x21;
    v5 = 1;
    v6 = &b48;
    v7 = 0;
    v8 = 0x800;
    do {
        v9 = func_01ffdb08(v2);
        if (v2 != v1->mUnk_98 && v9 != 0 && func_02034c74(v9) != 0) {
            v10 = 1;
            v11 = &v3->mUnk_90;
            v12 = v11;
            v13 = &v3->mUnk_0c;
            do {
                v14 = func_02027528(v9);
                func_020275e0(v9, (struct Unk020275e0B *) b24);
                v15 = &b36;
                v16 = 0x800;
                v15->mUnk_00 = v13->mUnk_00;
                if (func_020b2188((struct Unk020275e0B *) b24, v14, (struct Unk020b2188 *) v15, v16) != 0) {
                    v17 = v11->mUnk_00;
                    *(s32 *) ((u8 *) v13 + 0x84) = (s32) ((((s64) v17 << 0xb) + 0x800) >> 12);
                    v18 = v11->mUnk_04;
                    *(s32 *) ((u8 *) v13 + 0x88) = (s32) ((((s64) v18 << 0xb) + 0x800) >> 12);
                    v19 = v11->mUnk_08;
                    *(s32 *) ((u8 *) v13 + 0x8c) = (s32) ((((s64) v19 << 0xb) + 0x800) >> 12);
                    func_02027540(v9, (struct Unk0206ab00 *) v6);
                    b48.mUnk_04 = v7;
                    b48.mUnk_00 = b48.mUnk_00 >> 2;
                    b48.mUnk_08 = b48.mUnk_08 >> 2;
                    VEC_Add((Vec3 *) v12, (Vec3 *) v6, (Vec3 *) v6);
                    if (VEC_Mag((Vec3 *) v6) > data_0213ebb4) {
                        func_0202706c(v9, v4);
                        func_020274b8(v9, (struct Unk0206ab00 *) v6);
                        v3->mUnk_118[v2] = v5;
                    }
                }
                v13++;
                v11++;
                v12++;
                v10++;
            } while (v10 <= 9);
        }
        v2++;
    } while (v2 < 3);
}

// non-matching: size: 8 bytes smaller (0xbc vs 0xc4); 22 words differ (first +0x10)
void func_020aef68(struct Unk020aef68 *a0) {
    struct Unk020aef68B *v1;
    struct Unk0206ab00 *v2;
    s32 v3;
    s16 v4;
    s32 v5;
    void *v6;

    v1 = a0->mUnk_214;
    v2 = &v1->mUnk_9c;
    v3 = 0;
    if (v1->mUnk_1c <= data_0213ebb0 && VEC_Mag((Vec3 *) v2) > data_0213ebb4) {
        v3 = 1;
    }
    if (v1->mUnk_108 == 0 && v3 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = func_01ffdb08(v4);
            if (v4 != a0->mUnk_98 && v6 != 0) {
                func_0202706c(v6, 0x20);
                v1->mUnk_10c[v4] = v5;
                v1->mUnk_118[v4] = v5;
            }
            v4++;
        } while (v4 < 3);
    }
    v1->mUnk_108 = v3;
}

// non-matching: size, frame: 20 bytes larger (0x180 vs 0x16c); 42 words differ (first +0x4)
void func_020aedfc(struct Unk020aef68 *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    void *v13;
    u8 b4[16];

    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    v2 = 0;
    v3 = 0;
    v4 = v1 + 0x84;
    do {
        v5 = func_01ffdb08(v2);
        if (v5 != 0 && func_02034c44(v5) != 0) {
            if (*(s32 *) ((u8 *) v1 + (v2 << 2) + 0x10c) == 0 && *(s32 *) ((u8 *) v1 + (v2 << 2) + 0x118) == 0) {
                func_02027658(v5, (struct Unk02027658 *) b4);
                v6 = 0;
                v7 = v1;
                v8 = v4;
                do {
                    v9 = *(s32 *) ((u8 *) b4) - *(s32 *) ((u8 *) v7);
                    if (v9 <= 0) {
                        v9 = -v9;
                    }
                    if (v9 < 0x1000) {
                        v10 = *(s32 *) ((u8 *) b4 + 8) - *(s32 *) ((u8 *) v7 + 8);
                        if (v10 <= 0) {
                            v10 = -v10;
                        }
                        if (v10 < 0x1000 && VEC_Mag((Vec3 *) v8) > *(s32 *) ((u8 *) &data_0213ebb4)) {
                            *(s32 *) ((u8 *) v1 + (v2 << 2) + 0x10c) = 1;
                            break;
                        }
                    }
                    v6++;
                    v7 += 0xc;
                    v8 += 0xc;
                } while (v6 < 0xb);
            }
        }
        v2++;
    } while (v2 <= 3);
    v11 = 0;
    v12 = 0;
    do {
        v13 = func_01ffdb08(v11);
        if (v13 != 0 && func_02034be4(v13) != 0) {
            if (*(s32 *) ((u8 *) v1 + (v11 << 2) + 0x10c) == 1 && *(s32 *) ((u8 *) v1 + (v11 << 2) + 0x118) == 0) {
                func_02028184(v13);
            }
            *(s32 *) ((u8 *) v1 + (v11 << 2) + 0x118) = v12;
            *(s32 *) ((u8 *) v1 + (v11 << 2) + 0x10c) = v12;
        }
        v11++;
    } while (v11 <= 3);
}
