#include "ov005/code_0215eb94.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_020681f8.h"
#include "ov005/code_02164d60.h"

// non-matching: size, frame: 28 bytes larger (0x300 vs 0x2e4); 144 words differ (first +0x0)
s32 func_ov005_0215eb94(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk021249c8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s64 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s64 v25;
    s32 v26;
    s64 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s64 v33;
    s32 v34;
    s64 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = *(s16 *) ((u8 *) a0 + 0xea);
    v2 = 0;
    if (v1 >= 0x451 && v1 <= 0x46a) {
        v3 = *(s32 *) ((u8 *) &data_02159e94);
        v4 = *(s16 *) ((u8 *) v3 + 0x7a);
        if (v4 >= 0) {
            v5 = *(s32 *) ((u8 *) &data_021555f8);
            v6 = *(s16 *) ((u8 *) v5 + 0x20) <= v4 ? 0 : *(s32 *) ((u8 *) v5 + (v4 << 2) + 4);
        } else {
            v6 = 0;
        }
        v7 = v6 != 0 && *(s16 *) ((u8 *) v6 + 0x96) == 8;
        if (v7 != 0 && (*(u16 *) ((u8 *) v3 + 0x84) & 1) != 0) {
            if (v4 >= 0) {
                v8 = *(s32 *) ((u8 *) &data_021555f8);
                v9 = (struct Unk021249c8 *) (*(s16 *) ((u8 *) v8 + 0x20) <= v4 ? 0
                                                                               : *(s32 *) ((u8 *) v8 + (v4 << 2) + 4));
            } else {
                v9 = 0;
            }
            if (v9 != 0 && func_ov005_02165308(v9, (void *) ((s32) b0)) != 0) {
                v10 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x60);
                v11 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x6c);
                *(s32 *) ((u8 *) b24) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x54);
                *(s32 *) ((u8 *) b24 + 4) = v10;
                *(s32 *) ((u8 *) b24 + 8) = v11;
                VEC_Add((Vec3 *) ((s32) b0), (Vec3 *) ((s32) b24), (Vec3 *) ((s32) b12));
                v12 = 1;
            } else {
                v12 = 0;
            }
        } else {
            v12 = 0;
        }
        if (v12 != 0) {
            v13 = *(s32 *) ((u8 *) data_0213aa7c + *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64);
            v14 = func_02028120(a0);
            v15 = func_02028120(a0);
            v16 = func_0200b890((void *) ((s32) a0 + 0x348), (void *) ((s32) b0), (void *) ((s32) b12));
            v17 = (s64) v15 * v14;
            v18 = (u32) ((s32) v17 + 0x800) >> 0xc | (s32) ((v17 + 0x800) >> 32) << 0x14;
            v19 = (s64) v18 * v13;
            v20 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64;
            if (v16 < ((u32) ((s32) v19 + 0x800) >> 0xc | (s32) ((v19 + 0x800) >> 32) << 0x14)) {
                v2 = 1;
            }
            v21 = *(s32 *) ((u8 *) data_0213aa78 + v20);
            v22 = func_02028120(a0);
            v23 = func_02028120(a0);
            v24 = func_0200b890((void *) ((s32) a0 + 0x384), (void *) ((s32) b0), (void *) ((s32) b12));
            v25 = (s64) v23 * v22;
            v26 = (u32) ((s32) v25 + 0x800) >> 0xc | (s32) ((v25 + 0x800) >> 32) << 0x14;
            v27 = (s64) v26 * v21;
            v28 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64;
            if (v24 < ((u32) ((s32) v27 + 0x800) >> 0xc | (s32) ((v27 + 0x800) >> 32) << 0x14)) {
                v2 = 1;
            }
            v29 = *(s32 *) ((u8 *) data_0213aa74 + v28);
            v30 = func_02028120(a0);
            v31 = func_02028120(a0);
            v32 = func_0200b890((void *) ((s32) a0 + 0x2dc), (void *) ((s32) b0), (void *) ((s32) b12));
            v33 = (s64) v31 * v30;
            v34 = (u32) ((s32) v33 + 0x800) >> 0xc | (s32) ((v33 + 0x800) >> 32) << 0x14;
            v35 = (s64) v34 * v29;
            if (v32 < ((u32) ((s32) v35 + 0x800) >> 0xc | (s32) ((v35 + 0x800) >> 32) << 0x14)) {
                v2 = 1;
            }
        }
    }
    if (v2 == 0) {
        return 0;
    }
    v36 = *(s32 *) ((u8 *) &data_02159e94);
    v37 = *(s32 *) ((u8 *) v36 + 0x98);
    v38 = *(s32 *) ((u8 *) v36 + 0x94);
    if (v37 <= 0) {
        v37 = -v37;
    }
    if (v38 <= 0) {
        v38 = -v38;
    }
    if (v38 + v37 > 3) {
        return 1;
    }
    return 0;
}
