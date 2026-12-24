#include "main/code_020f2664.h"
#include "main/code_020f240c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "wide_string_functions.h"

struct Unk02159eb8 *data_02159eb8;

static inline void func_020f2944_inline(void *a0, s32 a1) {
    u16 *v1;
    s32 v2;

    v1 = (u16 *) a0;
    for (v2 = 0; v2 < a1; v2 += 2) {
        *v1++ = 0;
    }
}

static inline s32 func_020f2e84_inline(struct Unk02085e88 *a0, u16 a1) {
    s32 v2;
    s32 v1;
    s32 v4;
    s32 v3;
    u16 *v8;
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
    v8 = a0->mUnk_04;
    v4 = 0;
    while (v4 <= v3) {
        v5 = v4 + (v3 - v4 >> 1);
        if (v8[v5] > a1) {
            v3 = v5 - 1;
        } else if (v8[v5] < a1) {
            v4 = v5 + 1;
        } else {
            v7 = v6 + v5;
            break;
        }
    }
    return v7;
}

static inline void func_020f2808_inline(void *a0, s32 a1) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, a0, a1);
}

void func_020f2e84(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020861a4Z a2, struct Unk020861a4Z a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v5;
    s32 v6;
    u16 v8;
    s32 v9;

    if (a8 > 0) {
        v1 = wcslen(a6);
        v2 = v1 * a8 + (v1 - 1) * a5;
    } else {
        v2 = func_020cb244(a0, a6, a5, (void (*)()) func_020f1300);
    }
    v3 = func_02085ecc(a0, a6, a5);
    v7 = func_020866b4(a2, v2);
    v5 = func_0208666c(a3, v3);
    v6 = (a0->mUnk_16 - a8 + 1) / 2;
    v4 = v7;
    if (*a6 == 0) {
        return;
    }
    v9 = a8 + a4;
    do {
        if (*a6 == 0xa) {
            v5 += a0->mUnk_17 + a5;
            v7 = v4;
        } else if (*a6 != 0xd) {
            v8 = func_020f2e84_inline(a0, *a6);
            func_020861e0(a0, a1, v7 - v6, v5, v8, a7);
            v7 += v9;
        }
    } while (*++a6 != 0);
}

void func_020f2a18(s32 a0, struct Unk020f1e64 *a1, s32 a2, struct Unk020861a4Z a3, struct Unk020861a4Z a4, s32 a5,
                   s32 a6, u16 *a7, s32 a8, s32 a9, s32 a10, void (*a11)()) {
    struct Unk02086528 *v26;
    struct Unk02085e88 *v1;
    struct Unk020f240cV *v2;
    s32 v3;
    void (*v4)();
    s32 v5;
    s32 v6;
    u16 *v7;
    s32 v8;
    s32 v9;
    struct Unk020f240cW *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v16;
    s32 v17;
    s32 v20;
    s32 v25;
    s32 v30;
    s32 v31;
    u32 v29;
    s32 v33;
    struct Unk020861a4Z b40;
    struct Unk020861a4Z b42;
    u8 b44[24];

    v1 = data_02159e5c;
    func_020f2944_inline(&b40, sizeof(b40));
    func_020f2944_inline(&b42, sizeof(b42));
    v2 = (struct Unk020f240cV *) a1;
    b40.mUnk_00_14 = a3.mUnk_00_14;
    v3 = a5;
    v4 = a11;
    v5 = -1;
    v6 = a6;
    v7 = a7;
    v8 = a10;
    if (v4 == 0) {
        a11 = (void (*)()) func_020f1300;
    }
    v9 = 0;
    do {
        if (v2->mUnk_00 == a0 && v2->mUnk_04 != 0 && v2->mUnk_08 != 0 && a2 == v2->mUnk_18.mUnk_00) {
            v5 = v9;
            break;
        }
        v9++;
        v2++;
    } while (v9 < 0x18);
    if (v5 < 0) {
        return;
    }
    v10 = &v2->mUnk_18;
    v11 = a3.mUnk_00_12;
    switch (v11) {
        case 0:
            break;
        case 1:
            if (v8 > 0) {
                v12 = wcslen(v7);
                v13 = v8 * v12 + (v12 - 1) * v3;
            } else {
                v13 = func_020cb244(v1, v7, v3, a11);
            }
            a3.mUnk_00_0 += v2->mUnk_0c - v13 + 1 >> 1;
            break;
        case 2:
            if (v8 > 0) {
                v16 = wcslen(v7);
                v17 = v8 * v16 + (v16 - 1) * v3;
            } else {
                v17 = func_020cb244(v1, v7, v3, a11);
            }
            a3.mUnk_00_0 += v2->mUnk_0c - v17;
            break;
    }
    v20 = a4.mUnk_00_12;
    switch (v20) {
        case 1:
            a4.mUnk_00_0 += v2->mUnk_0e - func_02085ecc(v1, v7, v6) + 1 >> 1;
            break;
        case 2:
            a4.mUnk_00_0 += v2->mUnk_0e - func_02085ecc(v1, v7, v6);
            break;
    }
    v25 = 0;
    if (v10->mUnk_08 > 0) {
        v26 = v10->mUnk_14;
        v29 = a8;
        v30 = a3.mUnk_00_0;
        v31 = a4.mUnk_00_0;
        do {
            b40.mUnk_00_0 = v30 - v10->mUnk_114[v25];
            v33 = a9;
            b42.mUnk_00_0 = v31 - v10->mUnk_154[v25];
            if (v33 > 0) {
                func_020f30a4(v1, (struct Unk02086374 *) v26, b40, b42, v3, v6, v7, a8, v33);
            } else if (v8 > 0) {
                func_020f2e84(v1, (struct Unk02086374 *) v26, b40, b42, v3, v6, v7, a8, v8);
            } else {
                func_020cacf0((s32) b44, v1, v26, b40, b42, v3, v6, v7, v29, a11);
            }
            v26++;
            v25++;
        } while (v25 < v10->mUnk_08);
    }
    (&data_02159eb8->mUnk_04)[v5].mUnk_18.mUnk_194 = 1;
}

void func_020f2944(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 *a6, s32 a7, void (*a8)()) {
    struct Unk020861a4Z b32;
    struct Unk020861a4Z b34;
    struct Unk020861a4Z b36;

    func_020f2944_inline(&b34, sizeof(b34));
    b34.mUnk_00_0 = a2;
    b32 = b34;
    func_020f2944_inline(&b36, sizeof(b36));
    b36.mUnk_00_0 = a3;
    func_020f2a18(a0, &data_02159eb8->mUnk_04, a1, b32, b36, a4, a5, a6, a7, -1, -1, a8);
}

void func_020f2850(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8, s32 a9) {
    struct Unk020861a4Z b32;
    struct Unk020861a4Z b34;
    struct Unk020861a4Z b36;

    func_020f2944_inline(&b34, sizeof(b34));
    b34.mUnk_00_0 = a2;
    b34.mUnk_00_14 = a9;
    b32 = b34;
    func_020f2944_inline(&b36, sizeof(b36));
    b36.mUnk_00_0 = a3;
    func_020f2a18(a0, &data_02159eb8->mUnk_04, a1, b32, b36, a4, a5, a6, a7, a8, -1, 0);
}

void func_020f2808(void) {
    data_02159eb8->mUnk_00 = 0;
    func_020f2808_inline(&data_02159eb8->mUnk_2948, 0x4a00);
}

void func_020f2774(void) {
    s32 v1;
    struct Unk020f1e64 *v2;
    s32 v3;
    struct Unk02159eb8 *v4;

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
        func_020f2808_inline(&v2->mUnk_18, 0x1a0);
        v1++;
        v2++;
    } while (v1 < 0x18);
    v4 = data_02159eb8;
    v4->mUnk_6b18.mUnk_830 = &v4->mUnk_2948;
}

void func_020f2708(struct Unk02159eb8 *a0) {
    data_02159eb8 = a0;
    func_020f2808_inline(a0, 0x734c);
    data_02159eb8->mUnk_00 = 0;
    func_020f2808_inline(&data_02159eb8->mUnk_2948, 0x4a00);
}

void func_020f2664(s32 a0, s32 a1) {
    struct Unk020f1e64 *v3;
    s32 v1;
    u16 v2;
    u8 *v4;
    s32 v5;
    volatile u16 b0;

    v1 = a1 & 0xf;
    v2 = 0;
    v3 = &(&data_02159eb8->mUnk_04)[a0];
    if (v3->mUnk_08 != 0 && v3->mUnk_04 != 0 && (v4 = v3->mUnk_10) != 0) {
        for (v5 = 0; v5 < 8; v5++) {
            v2 |= v1 << v5 * 4;
        }
        b0 = v2;
        MIi_CpuClear16(b0, v4, v3->mUnk_14);
    }
    (&data_02159eb8->mUnk_04)[a0].mUnk_18.mUnk_194 = 1;
}
