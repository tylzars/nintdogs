#include "main/code_020f18dc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020d21e4.h"
#include "main/code_020f0cb4.h"
#include "main/code_020f240c.h"
#include "main/code_02103240.h"
#include "vram_transfer_queue.h"

static inline s32 func_020f21e4_inline(s32 a0) {
    s32 v0;
    s32 v1;
    struct Unk020f1e64 *v2;
    struct Unk020f1f90 *v3;

    v0 = -1;
    v2 = &data_02159eb8->mUnk_04;
    for (v1 = 0; v1 < 0x18; v1++) {
        v3 = &v2->mUnk_18;
        if (v2->mUnk_04 != 0 && v2->mUnk_08 != 0 && v3->mUnk_00 == a0) {
            v0 = v1;
            break;
        }
        v2++;
    }
    return v0;
}

static inline u16 *func_020f1da8_inline(struct Unk02159eb8 *a0, struct Unk020f1f90 *a1) {
    u16 *v1;

    v1 = (u16 *) &a0->mUnk_2948;
    if (v1 != 0) {
        v1 += (a1->mUnk_24 << 5) / 2;
    }
    return v1;
}

// non-matching: size: nothing after the call vs a loop over the 24 entries that adds mUnk_18.mUnk_0c of the used ones,
// its result unused (0xb8 vs 0xf8); first search counter r5 vs r6, second r7 vs lr
s32 func_020f2314(s32 a0, Unk02085d14 *a1, struct Unk020f240cT *a2, s32 a3, s32 a4) {
    struct Unk020f1e64 *v10;
    s32 v9;
    s32 v8;
    s32 v7;
    struct Unk020f1e64 *v6;
    struct Unk020f1e64 *v5;
    struct Unk020f1e64 *v4;
    s32 v3;
    struct Unk02159eb8 *v2;
    s32 v1;

    v1 = -1;
    v2 = data_02159eb8;
    v3 = 0;
    v4 = &v2->mUnk_04;
    v5 = v4;
    do {
        if (v5->mUnk_00 == a0 && v5->mUnk_08 != 0 && v5->mUnk_18.mUnk_00 == a3) {
            v1 = v3;
            break;
        }
        v3++;
        v5++;
    } while (v3 < 0x18);
    if (v1 < 0) {
        v6 = &v2->mUnk_04;
        v1 = -1;
        v7 = 0;
        do {
            if (v6->mUnk_04 == 0) {
                v1 = v7;
                break;
            }
            v7++;
            v6++;
        } while (v7 < 0x18);
        func_020f240c((struct Unk020f240cV *) (&v4[v1]), a1, a2, a3, a0, a4);
        v8 = 0;
        v9 = 0;
        v10 = &data_02159eb8->mUnk_04;
        do {
            if (v10->mUnk_04 != 0 && v10->mUnk_08 != 0) {
                v8 += v10->mUnk_18.mUnk_0c;
            }
            v9++;
            v10++;
        } while (v9 < 0x18);
    }
    return v1;
}

// non-matching: regs: element address r1 and palette mask r2 vs r2 and r1 in the loop
void func_020f2254(s32 a0, s32 a1, s32 a2) {
    struct Unk020f240cV *v1;
    s32 v3;
    struct Unk020f240cW *v2;
    struct Unk020f2254Z *v5;

    v1 = (struct Unk020f240cV *) (&data_02159eb8->mUnk_04);
    if (a2 < 0 || a2 > 0xf) {
        return;
    }
    if (a1 < 0 || a1 > 0x18) {
        return;
    }
    v2 = &v1[a1].mUnk_18;
    for (v3 = 0; v3 < v2->mUnk_08; v3++) {
        v5 = &((struct Unk020f2254Z *) v2->mUnk_10)[v3];
        v5->mUnk_04 = (v5->mUnk_04 & ~0xf000) | ((a2 & 0xf) << 0xc);
    }
}

s32 func_020f21e4(s32 a0, s32 a1) {
    return func_020f21e4_inline(a1);
}

void func_020f20fc(void) {
    s32 v1;
    struct Unk020f20fcY *v2;
    s32 v3;
    s32 v4;
    struct Unk020f20fcZ *v5;
    s32 v6;

    v1 = 0;
    v2 = (struct Unk020f20fcY *) (&data_02159eb8->mUnk_04);
    v3 = 0;
    v4 = 0;
    do {
        v5 = &v2->mUnk_18;
        if (v2->mUnk_04 != 0 && v2->mUnk_08 != 0 && v5->mUnk_194 != 0) {
            v6 = v2->mUnk_00;
            if (v6 != 0) {
                if (v6 == 1 && ((struct Unk020f20fcX *) data_02159eb4)->mUnk_1dec == 0) {
                    NNS_GfdRegisterNewVramTransferTask(0x13, v5->mUnk_19c, v2->mUnk_10, v2->mUnk_14);
                    v5->mUnk_194 = v4;
                }
            } else if (((struct Unk020f20fcX *) data_02159eb4)->mUnk_2314 == 0) {
                NNS_GfdRegisterNewVramTransferTask(0x23, v5->mUnk_19c, v2->mUnk_10, v2->mUnk_14);
                v5->mUnk_194 = v3;
            }
        }
        v1++;
        v2++;
    } while (v1 < 0x18);
}

s32 func_020f20b4(void) {
    s32 v1;
    s32 v2;
    struct Unk020f1e64 *v3;

    v1 = 0;
    v2 = 0;
    v3 = &data_02159eb8->mUnk_04;
    do {
        if (v3->mUnk_04 != 0 && v3->mUnk_08 != 0) {
            v1 += v3->mUnk_18.mUnk_0c;
        }
        v2++;
        v3++;
    } while (v2 < 0x18);
    return v1;
}

void func_020f2038(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, s32 a5) {
    s32 v2;
    struct Unk02085e88 *v1;

    v2 = a1 * 0x1b8 + (*(s32 *) ((u8 *) &data_02159eb8) + 4);
    v1 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    func_02085e88(v1, 0xe011);
    func_020863bc(v1, (struct Unk02086374 *) (v2 + 0x24), a2, a3, a4, a5);
    *(s32 *) ((u8 *) v2 + 0x38) = 1;
}

s32 func_020f1f90(s32 a0, s32 a1, u16 *a2, u16 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8, u16 a9) {
    s32 v1;
    s32 v2;
    struct Unk020f1e64 *v3;
    struct Unk020f1f90 *v4;

    v1 = -1;
    v2 = 0;
    v3 = &data_02159eb8->mUnk_04;
    do {
        if (v3->mUnk_04 == 0) {
            v3->mUnk_04 = 1;
            v1 = v2;
            v3->mUnk_0c = a5;
            v3->mUnk_0e = a6;
            v3->mUnk_14 = (a5 * a6) << 5;
            v3->mUnk_18.mUnk_00 = a1;
            v4 = &v3->mUnk_18;
            v4->mUnk_08 = a3;
            v4->mUnk_0a = a4;
            v4->mUnk_04 = a2;
            v4->mUnk_1e = a8;
            v4->mUnk_1c = a7;
            v4->mUnk_24 = a9;
            func_020f1e64(a0, v3);
            break;
        }
        v2++;
        v3++;
    } while (v2 < 0x18);
    return v1;
}

static inline void func_020f1da8_inline2(u16 a0, void *a1, s32 a2) {
    u16 b0;

    *(u16 *) &b0 = a0;
    MIi_CpuClear16(*(u16 *) &b0, a1, a2);
}

// non-matching: regs: x r5, row offset ip and palette r3 vs r3, r5 and ip
void func_020f1e64(s32 a0, struct Unk020f1e64 *a1) {
    struct Unk020f1f90 *v1;
    u16 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v4;
    u16 *v9;
    s32 v7;
    s32 v8;
    s32 v10;

    v1 = &a1->mUnk_18;
    v2 = v1->mUnk_1e << 0xc;
    v3 = a1->mUnk_0e;
    v4 = a1->mUnk_0c;
    v7 = v1->mUnk_08;
    v8 = v1->mUnk_0a;
    v9 = v1->mUnk_04;
    v10 = v1->mUnk_1c;
    for (v5 = 0; v5 < v3; v5++, v8++) {
        for (v6 = 0; v6 < v4; v6++) {
            v9[(v7 + v6) + v8 * 0x20u] = v2 | (v10 + (v6 + v5 * v4)) & 0x3ff;
        }
    }
    a1->mUnk_10 = (u8 *) func_020f1da8_inline(data_02159eb8, v1);
    func_02086528((struct Unk02086528 *) &v1->mUnk_0c, (struct Unk02007344 *) a1->mUnk_10, (u16) (v4 << 3),
                  (u16) (v3 << 3), 0, 0);
    v1->mUnk_20 = 1;
}

void func_020f1da8(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    struct Unk020f1e64 *v5;
    struct Unk020f1f90 *v6;
    struct Unk02159eb8 *v7;

    v1 = a2 & 0xf;
    v7 = data_02159eb8;
    v5 = &(&v7->mUnk_04)[a1];
    v6 = &v5->mUnk_18;
    v2 = v5->mUnk_14;
    v3 = 0;
    if (v5->mUnk_04 == 0) {
        return;
    }
    if (v5->mUnk_08 != 0) {
        return;
    }
    for (v4 = 0; v4 < 8; v4++) {
        v3 |= v1 << v4 * 4;
    }
    func_020f1da8_inline2(v3, func_020f1da8_inline(v7, v6), v2);
    v6->mUnk_20 = 1;
}

void func_020f1d30(void) {
    s32 v1;
    struct Unk020f1e64 *v2;
    s32 v3;
    struct Unk020f1f90 *v4;

    v1 = 0;
    v2 = &data_02159eb8->mUnk_04;
    v3 = 0;
    do {
        if (v2->mUnk_04 != 0 && v2->mUnk_08 == 0) {
            v4 = &v2->mUnk_18;
            if (v4->mUnk_20 != 0) {
                v4->mUnk_20 = v3;
                func_02103688(v4->mUnk_00, v2->mUnk_10, v4->mUnk_1c << 5, v2->mUnk_14);
            }
        }
        v1++;
        v2++;
    } while (v1 < 0x18);
}

void func_020f1d00(s32 a0, s32 a1) {
    s32 v1;

    v1 = func_020f21e4(a0, a1);
    if (v1 < 0) {
        return;
    }
    func_020f2664(v1, 0);
}

void func_020f1ba4(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = 0;
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = 0;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, a4, v1->mUnk_06, -1, -1, 0);
}

void func_020f1a44(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4, s32 a5) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = 0;
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = 0;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, a4, v1->mUnk_06, -1, a5, 0);
}

void func_020f18dc(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, struct Unk020cb9f8 *a4, s32 a5, u16 *a6,
                   void (*a7)()) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = 0;
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = 0;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, func_020cbbe8(a4, a5, a6), v1->mUnk_06, -1, -1, a7);
}
