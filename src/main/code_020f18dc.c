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

// non-matching: size: 64 bytes smaller (0xb8 vs 0xf8); 32 words differ (first +0x8)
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

// non-matching: regs, sched: 17 words differ (first +0x18)
void func_020f2254(s32 a0, s32 a1, s32 a2) {
    struct Unk020f2254W *v1;
    struct Unk020f2254X *v2;
    s32 v3;
    s32 v4;
    struct Unk020f2254Z *v5;

    v1 = (struct Unk020f2254W *) (&data_02159eb8->mUnk_04);
    if (a2 < 0) {
        return;
    }
    if (a2 > 0xf) {
        return;
    }
    if (a1 < 0) {
        return;
    }
    if (a1 > 0x18) {
        return;
    }
    v2 = &v1->mUnk_18[a1];
    v3 = 0;
    if (v2->mUnk_08 <= 0) {
        return;
    }
    v4 = (a2 & 0xf) << 0xc;
    do {
        v3++;
        v5 = &v2->mUnk_10->mUnk_00[v3];
        v5->mUnk_04 = (v5->mUnk_04 & ~0xf000) | v4;
    } while (v3 < v2->mUnk_08);
}

// non-matching: size: 28 bytes smaller (0x54 vs 0x70); 12 words differ (first +0x0)
s32 func_020f21e4(s32 a0, s32 a1) {
    s32 v1;
    struct Unk020f1e64 *v2;
    struct Unk020f1f90 *v3;

    v1 = 0;
    v2 = &data_02159eb8->mUnk_04;
    do {
        v3 = &v2->mUnk_18;
        if (v2->mUnk_04 != 0 && v2->mUnk_08 != 0 && v3->mUnk_00 == a1) {
            return v1;
        }
        v1++;
        v2++;
    } while (v1 < 0x18);
    return -1;
}

// non-matching: pool, regs, order: 35 words differ (first +0x8)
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
                if (v6 == 1 && data_02159eb4->mUnk_1dec == 0) {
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

// non-matching: regs, order: 12 words differ (first +0x8)
void func_020f2038(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02085e88 *v1;
    s32 v2;

    v1 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    v2 = a1 * 0x1b8 + (*(s32 *) ((u8 *) &data_02159eb8) + 4);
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

// non-matching: size, frame: 12 bytes smaller (0x120 vs 0x12c); 37 words differ (first +0xc)
void func_020f1e64(s32 a0, struct Unk020f1e64 *a1) {
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    u16 *v11;
    s32 v10;
    s32 v9;
    u16 v8;
    struct Unk020f1e64Z *v7;
    s32 v6;
    s32 v5;
    s32 v4;
    struct Unk020f1e64Z *v3;
    s32 v2;
    struct Unk020f1e64Z *v1;

    v1 = (struct Unk020f1e64Z *) &a1->mUnk_18;
    v2 = v1->mUnk_1e;
    v3 = v1;
    v4 = a1->mUnk_0e;
    v5 = a1->mUnk_0c;
    v6 = v4;
    v7 = v3;
    v8 = v2 << 0xc;
    v9 = v7->mUnk_08;
    v10 = v7->mUnk_0a;
    v11 = v7->mUnk_04;
    v12 = v7->mUnk_1c;
    v13 = 0;
    if (v4 > 0) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = 0;
            if (v5 > 0) {
                do {
                    v11[v9 + v16 + (v10 << 5)] = v8 | (v12 + (v16 + v14)) & 0x3ff;
                    v16++;
                } while (v16 < v5);
            }
            v13++;
            v14 += v5;
            v10++;
        } while (v13 < v6);
    }
    v17 = (s32) (data_02159eb8 + 0x2948);
    if (v17 != 0) {
        v18 = v3->mUnk_24 << 5;
        v17 += v18 / 2 << 1;
    }
    a1->mUnk_10 = (u8 *) v17;
    func_02086528((struct Unk02086528 *) v3->mUnk_0c, (struct Unk02007344 *) a1->mUnk_10, (u16) (v5 << 3),
                  (u16) (v6 << 3), 0, 0);
    v3->mUnk_20 = 1;
}

// non-matching: size: 4 bytes smaller (0xb8 vs 0xbc); 27 words differ (first +0x8)
void func_020f1da8(s32 a0, s32 a1, s32 a2) {
    s32 v10;
    s32 v9;
    struct Unk020f1da8Z *v8;
    s32 v7;
    u16 v6;
    s32 v5;
    struct Unk020f1da8Y *v4;
    struct Unk020f1da8X *v3;
    s32 v2;
    struct Unk020f1da8W *v1;
    u16 b0;

    v1 = (struct Unk020f1da8W *) data_02159eb8;
    v2 = a2 & 0xf;
    v3 = &v1->mUnk_04[a1];
    v4 = &v3->mUnk_18;
    v5 = v3->mUnk_14;
    v6 = 0;
    if (v3->mUnk_04 == 0) {
        return;
    }
    if (v3->mUnk_08 != 0) {
        return;
    }
    v7 = 0;
    do {
        v7++;
        v6 |= v2 << v7 * 4;
    } while (v7 < 8);
    v8 = &v1->mUnk_2948;
    if (v8) {
        v9 = v4->mUnk_24 << 5;
        v10 = v9 / 2;
    }
    b0 = v6;
    if (v8) {
        v8 = (struct Unk020f1da8Z *) ((u8 *) v8 + (v10 << 1));
    }
    MIi_CpuClear16(b0, v8, v5);
    v4->mUnk_20 = 1;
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

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 12
// bytes larger
void func_020f1ba4(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = 0;
    b34.mUnk_00 = 0;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    v2 = &data_02159eb8->mUnk_04;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, a4, v1->mUnk_06, -1, -1, 0);
}

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 12
// bytes larger
void func_020f1a44(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4, s32 a5) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = 0;
    b34.mUnk_00 = 0;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    v2 = &data_02159eb8->mUnk_04;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, a4, v1->mUnk_06, -1, a5, 0);
}

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 12
// bytes larger
void func_020f18dc(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, struct Unk020cb9f8 *a4, s32 a5, u16 *a6,
                   void (*a7)()) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = 0;
    b34.mUnk_00 = 0;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    v2 = &data_02159eb8->mUnk_04;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, func_020cbbe8(a4, a5, a6), v1->mUnk_06, -1, -1, a7);
}
