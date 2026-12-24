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

static inline s32 func_020f2e84_inline(struct Unk02085e88 *a0, u16 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s32 v7;

    v1 = 0;
    v2 = 0;
    for (; v2 < a0->mUnk_1a; v2++) {
        if (a0->mUnk_08[v2].mUnk_00 <= a1 && a1 <= a0->mUnk_08[v2].mUnk_02) {
            return v1 + a1 - a0->mUnk_08[v2].mUnk_00;
        }
        v1 += a0->mUnk_08[v2].mUnk_02 - a0->mUnk_08[v2].mUnk_00 + 1;
    }
    v6 = v1;
    v3 = a0->mUnk_18 - 1;
    v7 = a0->mUnk_12;
    v4 = 0;
    while (v4 <= v3) {
        v5 = v4 + (v3 - v4 >> 1);
        if (a0->mUnk_04[v5] > a1) {
            v3 = v5 - 1;
        } else if (a0->mUnk_04[v5] < a1) {
            v4 = v5 + 1;
        } else {
            v7 = v6 + v5;
            break;
        }
    }
    return v7;
}

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 56
// bytes larger
void func_020f2e84(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020f240cX a2, struct Unk020f240cX a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;

    if (a8 > 0) {
        v1 = wcslen(a6);
        v2 = a8 * v1 + (v1 - 1) * a5;
    } else {
        v2 = func_020cb244(a0, a6, a5, (void (*)()) func_020f1300);
    }
    v3 = func_02085ecc(a0, a6, a5);
    v4 = func_020866b4(a2, v2);
    v5 = func_0208666c(a3, v3);
    v6 = (a0->mUnk_16 - a8 + 1) / 2;
    v7 = v4;
    if (*a6 == 0) {
        return;
    }
    a8 += a4;
    do {
        if (*a6 == 0xa) {
            v5 += a0->mUnk_17 + a5;
            v7 = v4;
        } else if (*a6 != 0xd) {
            v8 = func_020f2e84_inline(a0, *a6);
            func_020861e0(a0, a1, v7 - v6, v5, v8, a7);
            v7 += a8;
        }
    } while (*++a6 != 0);
}

// non-matching: size, frame: 72 bytes larger (0x4b4 vs 0x46c); 234 words differ (first +0x0)
void func_020f2a18(s32 a0, struct Unk020f1e64 *a1, s32 a2, struct Unk020f240cX a3, struct Unk020f240cX a4, s32 a5,
                   s32 a6, u16 *a7, s32 a8, s32 a9, s32 a10, s32 a11) {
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
    s32 v16;
    s32 v17;
    s32 v20;
    s32 v25;
    s32 v26;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    u8 b40[2];
    u8 b42[2];
    u8 b44[24];
    u8 x2[64];

    v1 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    *(u16 *) ((u8 *) b40) = 0;
    *(u16 *) ((u8 *) b42) = 0;
    v2 = (s32) a1;
    *(u16 *) ((u8 *) b40) = (*(u16 *) ((u8 *) b40) & ~0xc000) | (a3.mUnk_00_e << 0xe);
    v3 = a5;
    v4 = a11;
    v5 = -1;
    v6 = a6;
    v7 = a7;
    v8 = a10;
    if (v4 == 0) {
        a11 = (s32) func_020f1300;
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
    v11 = a3.mUnk_00_c;
    switch (v11) {
        case 1:
            if (v8 > 0) {
                v12 = wcslen(v7);
                v13 = v8 * v12 + (v12 - 1) * v3;
            } else {
                v13 = func_020cb244(v1, v7, v3, (void (*)()) a11);
            }
            a3.mUnk_00 = a3.mUnk_00 + (*(u16 *) ((u8 *) v2 + 0xc) - v13 + 1 >> 1);
            break;
        case 2:
            if (v8 > 0) {
                v16 = wcslen(v7);
                v17 = v8 * v16 + (v16 - 1) * v3;
            } else {
                v17 = func_020cb244(v1, v7, v3, (void (*)()) a11);
            }
            a3.mUnk_00 = *(u16 *) ((u8 *) v2 + 0xc) - v17 + a3.mUnk_00;
            break;
    }
    v20 = a4.mUnk_00_c;
    switch (v20) {
        case 1:
            a4.mUnk_00 = a4.mUnk_00 + (*(u16 *) ((u8 *) v2 + 0xe) - func_02085ecc(v1, v7, v6) + 1 >> 1);
            break;
        case 2:
            a4.mUnk_00 = *(u16 *) ((u8 *) v2 + 0xe) - func_02085ecc(v1, v7, v6) + a4.mUnk_00;
            break;
    }
    v25 = 0;
    if (*(s32 *) ((u8 *) v10 + 8) > 0) {
        v26 = v10 + 0x14;
        v29 = a8;
        v30 = a3.mUnk_00;
        v31 = a4.mUnk_00;
        do {
            v32 = *(s16 *) ((u8 *) b42) & ~0xfff;
            *(u16 *) ((u8 *) b40) =
                (*(s16 *) ((u8 *) b40) & ~0xfff) | (0xfff & (s16) (v30 - *(s32 *) ((u8 *) v10 + (v25 << 2) + 0x114)));
            v33 = a9;
            *(u16 *) ((u8 *) b42) = v32 | (0xfff & (s16) (v31 - *(s32 *) ((u8 *) v10 + (v25 << 2) + 0x154)));
            if (v33 > 0) {
                func_020f30a4(v1, (struct Unk02086374 *) v26, *(struct Unk020f240cX *) b40,
                              *(struct Unk020f240cX *) b42, v3, v6, v7, a8, v33);
            } else if (v8 > 0) {
                func_020f2e84(v1, (struct Unk02086374 *) v26, *(struct Unk020f240cX *) b40,
                              *(struct Unk020f240cX *) b42, v3, v6, v7, a8, v8);
            } else {
                *(s32 *) ((u8 *) x2 + 4) = *(u16 *) ((u8 *) b42);
                *(s32 *) ((u8 *) x2 + 8) = v3;
                *(s32 *) ((u8 *) x2 + 0xc) = v6;
                *(s32 *) ((u8 *) x2 + 0x10) = (s32) v7;
                *(s32 *) ((u8 *) x2 + 0x14) = v29;
                *(s32 *) ((u8 *) x2 + 0x18) = a11;
                *(u16 *) ((u8 *) x2) = *(u16 *) ((u8 *) b40);
                func_020cacf0((u8 *) ((s32) b44), v1, v26, x2);
            }
            v26 += 0x10;
            v25++;
        } while (v25 < *(s32 *) ((u8 *) v10 + 8));
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb8) + v5 * 0x1b8 + 0x1b0) = 1;
}

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 4
// bytes larger
void func_020f2944(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8) {
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f240cX b36;

    *(u16 *) &b34 = 0;
    b34.mUnk_00 = a2;
    b32 = b34;
    *(u16 *) &b36 = 0;
    b36.mUnk_00 = a3;
    func_020f2a18(a0, &data_02159eb8->mUnk_04, a1, b32, b36, a4, a5, a6, a7, -1, -1, a8);
}

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 4
// bytes larger
void func_020f2850(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8, s32 a9) {
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f240cX b36;

    *(u16 *) &b34 = 0;
    b34.mUnk_00 = a2;
    b34.mUnk_00_e = a9;
    b32 = b34;
    *(u16 *) &b36 = 0;
    b36.mUnk_00 = a3;
    func_020f2a18(a0, &data_02159eb8->mUnk_04, a1, b32, b36, a4, a5, a6, a7, a8, -1, 0);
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
