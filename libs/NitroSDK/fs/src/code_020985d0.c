#include "code_020985d0.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_02067c84.h"
#include "code_0207292c.h"
#include "code_02088ee4.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "main/code_02097cdc.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: size, frame: 8 bytes smaller (0xac vs 0xb4); 27 words differ (first +0x4)
void func_02098bac(u32 a0, s32 a1, s32 a2) {
    struct Unk02071ce4 *v1;
    struct Unk02071ae4 *v2;
    struct Unk02098bacZ *v3;
    struct Unk02098bacZ b8;
    u8 b14;

    func_02097a2c((struct Unk02097a2c *) a0, 2, 0, 0x1f40, 0, data_0213d1ac);
    v1 = (struct Unk02071ce4 *) ArcGetBankInfo(a1);
    if (!v1) {
        return;
    }
    v2 = ArcGetFileAddress(v1->mUnk_00);
    if (!v2) {
        return;
    }
    func_020c629c(v2, a2, 0x3c, &b8);
    v3 = &b8;
    v3->mUnk_00 = 4;
    b8.mUnk_02 = a0;
    *(u16 *) ((u8 *) &b8 + 4) = a0 >> 0x10;
    b14 = 0x3c;
    func_020c608c(v2, a2, 0x3c, v3);
}

// non-matching: size, frame: 52 bytes smaller (0x4b0 vs 0x4e4); 164 words differ (first +0x8)
void func_020986c8(void *a0, s32 a1, s32 a2, s32 a3, u32 a4) {
    u32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    u32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    NNSSndArcBankInfo *v32;
    void *v33;
    s32 v34;
    s32 v35;
    s32 v36;
    void *v37;
    void *v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    NNSSndArcBankInfo *v43;
    void *v44;
    s32 v45;
    s32 v46;
    s32 v47;
    u8 b60[4];
    u8 b64[4];
    u8 b68[4];
    u8 b72[6];
    u8 b78[6];
    u8 b84[6];
    u8 b90[10];

    a4 = a4;
    v1 = (u32) a0;
    v2 = *(s32 *) ((u8 *) &data_0213d1ac);
    v3 = a4;
    v4 = a2;
    v5 = a3;
    v6 = a1 + 0xc;
    v7 = (v2 / v3) & ~1;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    MI_CpuCopy8((void *) v6, b60, 4);
    v12 = v6 + 4;
    v13 = v7 >> 3;
    v14 = 0;
    v15 = 2;
    v16 = 1;
    v17 = 0x1f40;
    v18 = 4;
    while (TRUE) {
        v19 = *(s32 *) ((u8 *) &data_0213d1ac);
        if (v9 >= v19 || (u32) (v19 - v9) < v7) {
            break;
        }
        func_020977a0((s8 *) v12, (s16 *) b64, v15, (struct Unk020978b8B *) b60);
        v12++;
        *(u8 *) ((u8 *) v1 + v10 + 0xc) = *(s16 *) ((u8 *) b64) >> 8;
        v9 += 2;
        v20 = v1 + (v10 + 1) + 0xc;
        v10 += 2;
        v21 = v7 - v11;
        *(u8 *) ((u8 *) v20) = *(s16 *) ((u8 *) b64 + 2) >> 8;
        if ((u32) v10 >= v21) {
            v11 = 0;
            v22 = 0;
            v23 = 0;
            v24 = *(s8 *) ((u8 *) v1 + v10 + 0xb);
            while (v11 < v13 && v23 == 0 && (u32) (*(s32 *) ((u8 *) &data_0213d1ac) - v9) >= v7) {
                func_020977a0((s8 *) v12, (s16 *) b64, v15, (struct Unk020978b8B *) b60);
                v25 = *(s16 *) ((u8 *) b64) >> 8;
                v12++;
                *(u8 *) ((u8 *) v1 + v10 + 0xc) = v25;
                v10++;
                if ((v24 >= 0 && v25 < 0) || (v24 < 0 && v25 >= 0)) {
                    v23 = 1;
                }
                v26 = *(s16 *) ((u8 *) b64 + 2) >> 8;
                if (v23 == 0) {
                    *(u8 *) ((u8 *) v1 + v10 + 0xc) = v26;
                    v10++;
                    if ((v25 >= 0 && v26 < 0) || (v25 < 0 && v26 >= 0)) {
                        v23 = 1;
                    }
                } else {
                    v22++;
                }
                v24 = v26;
                v11 += 2;
                v9 += 2;
            }
            func_02097a2c((struct Unk02097a2c *) v1, v14, v16, v17, v14, v10);
            v27 = 0;
            v28 = 0;
            if (v10 > 0) {
                do {
                    v29 = *(s8 *) ((u8 *) v1 + v28 + 0xc);
                    v30 = v29 < 0 ? -v29 : v29;
                    if (v27 < v30) {
                        if (v29 < 0) {
                            v29 = -v29;
                        }
                        v27 = v29;
                    }
                    v28++;
                } while (v28 < v10);
            }
            if (v27 <= 0x20) {
                MI_CpuFill8((void *) (v1 + 0xc), v14, v10);
            }
            v31 = v8;
            v8 = (v31 + 1) & 0xff;
            v32 = ArcGetBankInfo(v4);
            if (v32 != 0) {
                v33 = ArcGetFileAddress(*(s32 *) ((u8 *) v32));
                if (v33 != 0) {
                    func_020c629c(v33, v5, v31, b72);
                    *(u8 *) ((u8 *) b72) = v18;
                    *(u8 *) ((u8 *) b78) = v31;
                    *(u16 *) ((u8 *) b72 + 4) = v1 >> 0x10;
                    v34 = v5;
                    *(u16 *) ((u8 *) b72 + 2) = v1;
                    func_020c608c(v33, v34, v31, b72);
                }
            }
            v35 = v1 + 0xc + v10;
            v36 = 4 - (v35 & 3);
            if (v36 == 4) {
                v36 = 0;
            }
            v10 = 0;
            v1 = v36 + v35;
            if (v22 != 0) {
                v10++;
                *(u8 *) ((u8 *) v1 + 0xc) = v26;
                v11--;
            }
            if (v8 >= 0x64) {
                v8 = 0;
                v5++;
            }
        }
    }
    if (v9 < v19) {
        v37 = b68;
        v38 = b60;
        do {
            func_020977a0((s8 *) v12, v37, 2, v38);
            *(u8 *) ((u8 *) v1 + v10 + 0xc) = *(s16 *) ((u8 *) b68) >> 8;
            *(u8 *) ((u8 *) v1 + v10 + 0xd) = *(s16 *) ((u8 *) b68 + 2) >> 8;
            v9 += 2;
            v12++;
            v10 += 2;
        } while (v9 < (u32) * (s32 *) ((u8 *) &data_0213d1ac));
    }
    if ((u32) (v8 + v5 * 0x64) >= a4) {
        return;
    }
    v39 = v1 >> 0x10;
    v40 = v1 & 0xffff;
    v41 = 1;
    v42 = 0x1f40;
    do {
        func_02097a2c((struct Unk02097a2c *) v1, 0, v41, v42, 0, v10);
        v43 = ArcGetBankInfo(v4);
        if (v43 != 0) {
            v44 = ArcGetFileAddress(*(s32 *) ((u8 *) v43));
            if (v44 != 0) {
                func_020c629c(v44, v5, v8, b84);
                *(u8 *) ((u8 *) b84) = 4;
                *(u8 *) ((u8 *) b90) = v8;
                v45 = v5;
                v46 = v8;
                *(u16 *) ((u8 *) b84 + 2) = v40;
                *(u16 *) ((u8 *) b84 + 4) = v39;
                func_020c608c(v44, v45, v46, b84);
            }
        }
        v47 = (v8 + 2) & 0xff;
        v8 = v47;
    } while ((u32) (v47 + v5 * 0x64) < a4);
}

// non-matching: size: 20 bytes larger (0x10c vs 0xf8); 50 words differ (first +0x8)
void func_020985d0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s64 v11;

    if (a5 == 1) {
        v1 = 0x7fff;
    }
    v2 = a2 - a1;
    v3 = a4 - a3;
    if (a5 != 1) {
        v1 = 0xff;
    }
    v4 = func_02067ca0(func_02067ca0(v3 << 0xc, v2 << 0xc), v1 << 0xc);
    v5 = (s32) a3 / v1 << 0xc;
    v6 = 0;
    if (v2 <= 0) {
        return;
    }
    v7 = a0 + a1;
    do {
        if (a5 == 1) {
            v8 = *(s16 *) ((u8 *) a0 + (v6 << 1) + (a1 << 1)) << 0xc;
            v9 = (s64) v8 * v5;
            *(u16 *) ((u8 *) a0 + (v6 << 1) + (a1 << 1)) =
                ((u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14) >> 0xc;
        } else {
            v10 = *(s8 *) ((u8 *) v7) << 0xc;
            v11 = (s64) v10 * v5;
            *(u8 *) ((u8 *) v7) = ((u32) ((s32) v11 + 0x800) >> 0xc | (s32) ((v11 + 0x800) >> 32) << 0x14) >> 0xc;
        }
        v6++;
        v5 += v4;
        v7++;
    } while (v6 < v2);
}
