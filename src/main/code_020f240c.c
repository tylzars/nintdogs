#include "main/code_020f240c.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020f0cb4.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "wide_string_functions.h"

// non-matching: size, frame: 12 bytes smaller (0x460 vs 0x46c); 226 words differ (first +0x0)
void func_020f2a18(s32 a0, s32 a1, s32 a2, u8 a3[]) {
    struct Unk02085e88 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 *v7;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    u8 b40[2];
    u8 b42[2];
    u8 b44[24];
    u8 x3[64];
    u8 x1[64];
    u8 x2[64];

    v1 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    *(s32 *) ((u8 *) a3 + 0x20) = *(s32 *) ((u8 *) a3 + 0x20);
    *(u16 *) ((u8 *) b40) = 0;
    *(u16 *) ((u8 *) b42) = 0;
    v2 = a1;
    *(u16 *) ((u8 *) b40) = (*(u16 *) ((u8 *) b40) & ~0xc000) | ((u32) (*(u16 *) ((u8 *) a3) << 0x10) >> 0x1e & 3)
                                                                    << 0xe;
    v3 = *(s32 *) ((u8 *) a3 + 8);
    v4 = *(s32 *) ((u8 *) a3 + 0x20);
    v5 = -1;
    v6 = *(s32 *) ((u8 *) a3 + 0xc);
    v7 = (u16 *) (*(s32 *) ((u8 *) a3 + 0x10));
    v8 = *(s32 *) ((u8 *) a3 + 0x1c);
    if (v4 == 0) {
        *(s32 *) ((u8 *) a3 + 0x20) = (s32) func_020f1300;
    }
    v9 = 0;
    do {
        if (*(s32 *) ((u8 *) v2) == a0 && *(s32 *) ((u8 *) v2 + 4) != 0 && *(s32 *) ((u8 *) v2 + 8) != 0 &&
            a2 == *(s32 *) ((u8 *) v2 + 0x18)) {
            v5 = v9;
            break;
        }
        v9++;
        v2 += 0x1b8;
    } while (v9 < 0x18);
    if (v5 < 0) {
        return;
    }
    v10 = v2 + 0x18;
    v11 = (u32) (*(u16 *) ((u8 *) a3) << 0x12) >> 0x1e;
    switch (v11) {
        case 1:
            if (v8 > 0) {
                v12 = wcslen(v7);
                v13 = v8 * v12 + (v12 - 1) * v3;
            } else {
                v13 = func_020cb244(v1, v7, v3, (void (*)())(*(s32 *) ((u8 *) a3 + 0x20)));
            }
            v14 = (s32) a3;
            v15 = *(s16 *) ((u8 *) v14);
            *(u16 *) ((u8 *) v14) =
                (v15 & ~0xfff) | (0xfff & (s16) ((v15 << 0x14 >> 0x14) + (*(u16 *) ((u8 *) v2 + 0xc) - v13 + 1 >> 1)));
            break;
        case 2:
            if (v8 > 0) {
                v16 = wcslen(v7);
                v17 = v8 * v16 + (v16 - 1) * v3;
            } else {
                v17 = func_020cb244(v1, v7, v3, (void (*)())(*(s32 *) ((u8 *) a3 + 0x20)));
            }
            v18 = (s32) a3;
            v19 = *(s16 *) ((u8 *) v18);
            *(u16 *) ((u8 *) v18) =
                (v19 & ~0xfff) | (0xfff & (s16) (*(u16 *) ((u8 *) v2 + 0xc) - v17 + (v19 << 0x14 >> 0x14)));
            break;
    }
    v20 = (u32) (*(u16 *) ((u8 *) a3 + 4) << 0x12) >> 0x1e;
    switch (v20) {
        case 1:
            v21 = (s32) a3 + 4;
            v22 = *(s16 *) ((u8 *) v21);
            *(u16 *) ((u8 *) v21) =
                (v22 & ~0xfff) | (0xfff & (s16) ((v22 << 0x14 >> 0x14) +
                                                 (*(u16 *) ((u8 *) v2 + 0xe) - func_02085ecc(v1, v7, v6) + 1 >> 1)));
            break;
        case 2:
            v23 = (s32) a3 + 4;
            v24 = *(s16 *) ((u8 *) v23);
            *(u16 *) ((u8 *) v23) =
                (v24 & ~0xfff) |
                (0xfff & (s16) (*(u16 *) ((u8 *) v2 + 0xe) - func_02085ecc(v1, v7, v6) + (v24 << 0x14 >> 0x14)));
            break;
    }
    v25 = 0;
    if (*(s32 *) ((u8 *) v10 + 8) > 0) {
        v26 = v10 + 0x14;
        v27 = *(s16 *) ((u8 *) a3);
        v28 = *(s16 *) ((u8 *) a3 + 4);
        v29 = *(s32 *) ((u8 *) a3 + 0x14);
        v30 = v27 << 0x14 >> 0x14;
        v31 = v28 << 0x14 >> 0x14;
        do {
            v32 = *(s16 *) ((u8 *) b42) & ~0xfff;
            *(u16 *) ((u8 *) b40) =
                (*(s16 *) ((u8 *) b40) & ~0xfff) | (0xfff & (s16) (v30 - *(s32 *) ((u8 *) v10 + (v25 << 2) + 0x114)));
            v33 = *(s32 *) ((u8 *) a3 + 0x18);
            *(u16 *) ((u8 *) b42) = v32 | (0xfff & (s16) (v31 - *(s32 *) ((u8 *) v10 + (v25 << 2) + 0x154)));
            if (v33 > 0) {
                *(s32 *) ((u8 *) x3 + 4) = v3;
                *(s32 *) ((u8 *) x3 + 8) = v6;
                *(s32 *) ((u8 *) x3 + 0xc) = (s32) v7;
                *(s32 *) ((u8 *) x3 + 0x10) = *(s32 *) ((u8 *) a3 + 0x14);
                *(s32 *) ((u8 *) x3 + 0x14) = v33;
                *(u16 *) ((u8 *) x3) = *(u16 *) ((u8 *) b40);
                v35 = *(s32 *) ((u8 *) x3);
                *(u16 *) ((u8 *) x3) = *(u16 *) ((u8 *) b42);
                func_020f30a4(v1, v26, v35, x3);
            } else if (v8 > 0) {
                *(s32 *) ((u8 *) x1 + 4) = v3;
                *(s32 *) ((u8 *) x1 + 8) = v6;
                *(s32 *) ((u8 *) x1 + 0xc) = (s32) v7;
                *(s32 *) ((u8 *) x1 + 0x10) = *(s32 *) ((u8 *) a3 + 0x14);
                *(s32 *) ((u8 *) x1 + 0x14) = v8;
                *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) b40);
                v34 = *(s32 *) ((u8 *) x1);
                *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) b42);
                func_020f2e84(v1, v26, v34, x1);
            } else {
                *(s32 *) ((u8 *) x2 + 4) = *(u16 *) ((u8 *) b42);
                *(s32 *) ((u8 *) x2 + 8) = v3;
                *(s32 *) ((u8 *) x2 + 0xc) = v6;
                *(s32 *) ((u8 *) x2 + 0x10) = (s32) v7;
                *(s32 *) ((u8 *) x2 + 0x14) = v29;
                *(s32 *) ((u8 *) x2 + 0x18) = *(s32 *) ((u8 *) a3 + 0x20);
                *(u16 *) ((u8 *) x2) = *(u16 *) ((u8 *) b40);
                func_020cacf0((u8 *) ((s32) b44), v1, v26, x2);
            }
            v26 += 0x10;
            v25++;
        } while (v25 < *(s32 *) ((u8 *) v10 + 8));
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb8) + v5 * 0x1b8 + 0x1b0) = 1;
}

void func_020f2808(void) {
    u8 b0[4];

    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb8)) = 0;
    *(u16 *) ((u8 *) b0) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) (*(s32 *) ((u8 *) &data_02159eb8) + 0x2948), 0x4a00);
}

// non-matching: size: 4 bytes smaller (0x90 vs 0x94); 5 words differ (first +0x8)
void func_020f2774(void) {
    s32 v1;
    struct Unk020f1e64 *v2;
    s32 v3;
    struct Unk02159eb8 *v4;
    u16 b0;

    v1 = 0;
    data_02159eb8->mUnk_00 = v1;
    data_02159eb8->mUnk_00 = v1;
    v2 = &data_02159eb8->mUnk_04;
    v3 = 0;
    do {
        v2->mUnk_04 = v3;
        v2->mUnk_08 = v3;
        v2->mUnk_0c = v3;
        v2->mUnk_0e = v3;
        v2->mUnk_14 = v3;
        b0 = v3;
        MIi_CpuClear16(b0, &v2->mUnk_18, 0x1a0);
        v1++;
        v2++;
    } while (v1 < 0x18);
    v4 = data_02159eb8;
    v4->mUnk_6b18.mUnk_830 = &v4->mUnk_2948;
}

// non-matching: size: 16 bytes smaller (0x5c vs 0x6c); 16 words differ (first +0x8)
void func_020f2708(struct Unk02159eb8 *a0) {
    s32 v1;
    u16 b0;
    u16 b2;

    b0 = 0;
    v1 = b0;
    data_02159eb8 = a0;
    MIi_CpuClear16(v1, a0, 0x734c);
    data_02159eb8->mUnk_00 = 0;
    b2 = 0;
    MIi_CpuClear16(b2, &data_02159eb8->mUnk_2948, 0x4a00);
}

// non-matching: frame, regs, sched: 25 words differ (first +0x0)
void func_020f2664(s32 a0, s32 a1) {
    s32 v1;
    u16 v2;
    s32 v3;
    void *v4;
    s32 v5;
    u8 b0[4];

    v1 = a1 & 0xf;
    v2 = 0;
    v3 = *(s32 *) ((u8 *) &data_02159eb8) + 4 + a0 * 0x1b8;
    if (*(s32 *) ((u8 *) v3 + 8) != 0 && *(s32 *) ((u8 *) v3 + 4) != 0 &&
        (v4 = (void *) (*(s32 *) ((u8 *) v3 + 0x10))) != 0) {
        v5 = 0;
        do {
            v5++;
            v2 |= v1 << v5 * 4;
        } while (v5 < 8);
        *(u16 *) ((u8 *) b0) = v2;
        MIi_CpuClear16(*(u16 *) ((u8 *) b0), v4, *(s32 *) ((u8 *) v3 + 0x14));
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb8) + a0 * 0x1b8 + 0x1b0) = 1;
}

// non-matching: size, frame: 8 bytes smaller (0x250 vs 0x258); 74 words differ (first +0x4)
void func_020f240c(struct Unk020f240cV *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, s32 a3, s32 a4, s32 a5) {
    struct Unk020f240cS *v1;
    struct Unk020f240cV *v2;
    s32 v3;
    struct Unk020f240cW *v4;
    s32 v5;
    s32 v6;
    struct Unk020f240c_108 *v7;
    struct Unk020f240cW *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk020f240cV *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk020f240cW *v17;
    struct Unk020f240cW *v18;
    s32 v19;
    s32 v20;
    struct Unk020f240cW *v21;
    u32 v22;
    s32 v23;
    u32 v24;
    u32 v25;
    u16 v26;
    s32 v27;
    struct Unk020f240cS *v28;
    struct Unk020f240cS *v29;
    s32 v30;
    s32 v31;
    s32 v32;
    struct Unk020f240cV *v33;

    v1 = (struct Unk020f240cS *) data_02159eb8;
    v2 = a0;
    v3 = a2->mUnk_0c[a3].mUnk_00;
    v4 = &v2->mUnk_18;
    v5 = v1->mUnk_7348;
    v6 = GetLayoutEntryRecordCount(a1, v3);
    v7 = GetLayoutEntry(a1, v3);
    v8 = v4;
    v8->mUnk_10 = GetLayoutEntryFirstRecord(a1, v3);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = v6;
    v13 = v2;
    v14 = 0;
    v15 = v8->mUnk_10->mUnk_00[0].mUnk_08;
    v13->mUnk_04 = 1;
    v13->mUnk_08 = 1;
    v13->mUnk_10 = v5;
    v13->mUnk_00 = a4;
    v4->mUnk_04 = v3;
    v2->mUnk_18.mUnk_00 = a3;
    v16 = v6;
    v17 = v4;
    v17->mUnk_08 = v16;
    v17->mUnk_19c = a5 + (v15 << 7);
    if (v12 > 0) {
        v18 = &v2->mUnk_18;
        if (v16 > 0) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = v4;
                v22 = v21->mUnk_10->mUnk_00[v14].mUnk_00;
                v23 = (v22 >> 0x1e) + ((u32) (v22 << 0x10) >> 0x1e << 2);
                v24 = data_02144ca0[v23].mUnk_00;
                v25 = data_02144ca0[v23].mUnk_02;
                v21->mUnk_114[v14] = v10;
                v21->mUnk_154[v14] = v11;
                v26 = (v24 >> 3) * (v25 >> 3);
                if (v26 != 0 && v26 <= 0x40) {
                    v27 = 0;
                    func_02086528(&v18->mUnk_14[v14],
                                  (struct Unk02007344 *) ((struct Unk020f240cS *) data_02159eb8)->mUnk_7348, v24, v25,
                                  v27, v27);
                    v28 = (struct Unk020f240cS *) data_02159eb8;
                    v28->mUnk_7348 = v28->mUnk_7348 + (v26 << 5);
                }
                v10 += v24;
                v9 += v26;
                v14++;
                v29 = (struct Unk020f240cS *) data_02159eb8;
                v29->mUnk_00 = v29->mUnk_00 + 1;
                v30 = v7->mUnk_00;
                v31 = v6;
                if (v10 >= v30) {
                    v11 += v25;
                    v10 = 0;
                }
            } while (v14 < v31);
        }
    }
    v32 = v9;
    v4->mUnk_0c = v32;
    v2->mUnk_0c = v7->mUnk_00;
    v33 = v2;
    v33->mUnk_0e = v7->mUnk_01;
    v33->mUnk_14 = v32 << 5;
    v4->mUnk_198 = a5;
}
