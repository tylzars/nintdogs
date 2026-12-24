#include "main/code_02102570.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0201ca60.h"
#include "code_0206670c.h"
#include "code_02066724.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02085e80.h"
#include "code_0209b160.h"
#include "main/code_0209e17c.h"
#include "main/code_020fbab8.h"

// non-matching: order: 5 words differ (first +0x80)
void func_0210309c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    struct Unk0210309cX *v1;
    struct Unk0210309cZ *v2;
    struct Unk02102c34X *v3;
    struct Unk0210309cT *v4;
    u8 b0[16];
    u8 b16[16];
    struct Unk0210309cS b32;

    if (a7 < 0) {
        return;
    }
    if (a7 > 0x1f) {
        return;
    }
    v1 = 0;
    switch (a0) {
        case 0:
        case 1:
            v1 = data_02159eb4->mUnk_1de4;
            break;
        case 2:
        case 3:
            v1 = data_02159eb4->mUnk_1de8;
            break;
    }
    v2 = &v1->mUnk_04->mUnk_00[a7];
    func_02066718((struct Unk0206a3dc *) b0, ((s16 *) data_02124e64)[a6 >> 4 << 1],
                  ((s16 *) data_02124e64)[(a6 >> 4 << 1) + 1]);
    func_0206670c(b16, a4, a5);
    func_02066724(b0, b16, &b32);
    v3 = &data_02159eb4->mUnk_1dec[a0];
    v4 = GetLayoutEntryFirstRecord(v3->mUnk_0c, v3->mUnk_08->mUnk_0c[a1].mUnk_00);
    v4->mUnk_00 = (v4->mUnk_00 & 0xfe00ff00) | (a3 & 0xff) | (a2 & 0x1ff) << 0x10;
    v2->mUnk_06 = b32.mUnk_00 >> 4;
    v2->mUnk_0e = b32.mUnk_04 >> 4;
    v2->mUnk_16 = b32.mUnk_08 >> 4;
    v2->mUnk_1e = b32.mUnk_0c >> 4;
    v4->mUnk_00 = (v4->mUnk_00 & 0xc1fffcff) | 0x300 | (a7 << 0x19);
    v4->mUnk_04 = (v4->mUnk_04 & ~0xc00) | (a8 << 0xa);
}

s32 func_0210306c(s32 a0, s32 a1) {
    return ((struct Unk0210306cW *) data_02159eb4)->mUnk_1df4[a0].mUnk_00->mUnk_08[a1].mUnk_00;
}

s32 func_0210303c(s32 a0, s32 a1) {
    return ((struct Unk0210303cW *) data_02159eb4)->mUnk_1df4[a0].mUnk_00->mUnk_0a[a1].mUnk_00 << 0x14 >> 0x14;
}

s32 func_02102ff0(s32 a0, s32 a1) {
    s32 v1;

    v1 = a0 * 0x294 + (*(s32 *) ((u8 *) &data_02159eb4) + 0x1dec);
    return *(u8 *) ((u8 *) GetLayoutEntry((Unk02085d14 *) (*(s32 *) ((u8 *) v1 + 0xc)),
                                          *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 8) + (a1 << 3) + 0xc)));
}

s32 func_02102fa4(s32 a0, s32 a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    return ((struct Unk02102fa4V *) GetLayoutEntry(v1->mUnk_0c, v1->mUnk_08->mUnk_0c[a1].mUnk_00))->mUnk_01;
}

s32 func_02102ecc(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_02159eb4) + 0x283c + (a0 << 0xb) + (a1 << 4);
    *(u16 *) ((u8 *) v1 + 0xa) = a2;
    *(u16 *) ((u8 *) v1 + 0xc) = a3;
    return v1;
}

s32 func_02102f08(struct Unk02102c34X *a0) {
    struct Unk02102c34Y *v1;
    s32 v2;
    s32 v3;
    s32 v7;
    struct Unk02102f08B *v8;
    s32 v5;
    s32 v4;
    u16 v6;
    s32 b0[128];

    v1 = a0->mUnk_08;
    v7 = v1->mUnk_06;
    v6 = 0;
    v8 = (struct Unk02102f08B *) v1->pad_08;
    for (v2 = 0; v2 < v7; v2++, v8++) {
        v4 = 1;
        v5 = v8->mUnk_04;
        for (v3 = 0; v3 < v6; v3++) {
            if (v5 == b0[v3]) {
                v4 = 0;
                break;
            }
        }
        if (v4) {
            b0[v6] = v5;
            v6++;
        }
    }
    return v6;
}

s32 func_02102eac(s32 a0, s32 a1) {
    return *(s16 *) ((u8 *) (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00 + (a0 << 0xb) + (a1 << 4) + 0x2848);
}

void func_02102e30(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0210306cZ *v1;

    v1 = ((struct Unk0210306cW *) data_02159eb4)->mUnk_1df4[a0].mUnk_00->mUnk_08;
    v1[a1].mUnk_00 = (s16) a2;
    v1[a1].mUnk_02 = (s16) a3;
}

struct Unk020edc34 *func_02102df4(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020edc34 *v1;

    v1 = (struct Unk020edc34 *) (*(s32 *) ((u8 *) &data_02159eb4) + 0x283c + (a0 << 0xb) + (a1 << 4));
    *(u16 *) ((u8 *) v1 + 6) = a2;
    *(u16 *) ((u8 *) v1 + 8) = a3;
    return v1;
}

void func_02102dd4(s32 a0, s32 a1, s32 a2) {
    *(u16 *) ((u8 *) (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00 + (a0 << 0xb) + (a1 << 4) + 0x2840) = a2;
}

// non-matching: regs: 5 words differ (first +0x78)
struct Unk02102d24W *func_02102d24(s32 a0, s32 a1, s32 a2) {
    struct Unk02102c34X *v1;
    s32 v2;
    s32 v3;
    struct Unk02102d24W *v4;
    s32 v5;
    s32 v6;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    v2 = v1->mUnk_08->mUnk_0c[a1].mUnk_00;
    v3 = GetLayoutEntryRecordCount(v1->mUnk_0c, v2);
    v4 = GetLayoutEntryFirstRecord(data_02159eb4->mUnk_1dec[a0].mUnk_0c, v2);
    v5 = 0;
    if (v3 <= 0) {
        return v4;
    }
    v6 = (a2 & 0xf) << 0xc;
    do {
        v5++;
        v4->mUnk_04 = (v4->mUnk_04 & ~0xf000) | v6;
        v4++;
    } while (v5 < v3);
    return v4;
}

s32 func_02102cd0(s32 a0, s32 a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    return (u32) (((struct Unk02102cd0V *) GetLayoutEntryFirstRecord(v1->mUnk_0c, v1->mUnk_08->mUnk_0c[a1].mUnk_00))
                      ->mUnk_04
                  << 0x10) >>
           0x1c;
}

// non-matching: size: 4 bytes smaller (0x98 vs 0x9c); 20 words differ (first +0x8)
void func_02102c34(s32 a0, s32 a1, s32 a2) {
    struct Unk02102c34X *v1;
    s32 v2;
    s32 v3;
    struct Unk02102c34W *v4;
    s32 v5;
    s32 v6;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    v2 = v1->mUnk_08->mUnk_0c[a1].mUnk_00;
    v3 = GetLayoutEntryRecordCount(v1->mUnk_0c, v2);
    v4 = GetLayoutEntryFirstRecord(v1->mUnk_0c, v2);
    v5 = 0;
    if (v3 <= 0) {
        return;
    }
    v6 = (a2 & 3) << 0xa;
    do {
        v5++;
        v4->mUnk_00 = (v4->mUnk_00 & ~0xc00) | v6;
        v4++;
    } while (v5 < v3);
}

s32 func_02102c14(s32 a0, s32 a1, struct Unk020edc34 *a2) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_02159eb4) + (a0 << 0xb) + (a1 << 4) + 0x2000;
    *(s32 *) ((u8 *) v1 + 0x83c) = (s32) a2;
    return v1;
}

// non-matching: regs, order: 10 words differ (first +0x4)
s32 func_02102bc0(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    if (*(u16 *) ((u8 *) a1) == 0xffff) {
        return a0;
    }
    do {
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + (a0 << 0xb) + (*(u16 *) ((u8 *) a1) << 4) + 0x283c) = a2;
        a1 += 2;
        v1 = *(u16 *) ((u8 *) a1);
    } while (v1 != 0xffff);
    return v1;
}

// non-matching: regs: 20 words differ (first +0x28)
void func_02102aec(s32 a0, u16 *a1, s32 a2) {
    u16 *v1;
    struct Unk02102aecW **v2;
    s32 v3;
    struct Unk02102aecX *v4;
    s32 v5;
    s32 v6;
    struct Unk02102aecV *v7;
    s32 v8;
    s32 v9;

    v1 = a1;
    if (*v1 == 0xffff) {
        return;
    }
    v2 = (struct Unk02102aecW **) (&data_02159eb4);
    v3 = (a2 & 0xf) << 0xc;
    do {
        v4 = &(*v2)->mUnk_1dec[a0];
        v5 = v4->mUnk_08->mUnk_0c[*v1].mUnk_00;
        v6 = GetLayoutEntryRecordCount(v4->mUnk_0c, v5);
        v7 = GetLayoutEntryFirstRecord((*v2)->mUnk_1dec[a0].mUnk_0c, v5);
        v8 = 0;
        if (v6 > 0) {
            do {
                v8++;
                v7->mUnk_04 = (v7->mUnk_04 & ~0xf000) | v3;
                v7++;
            } while (v8 < v6);
        }
        v1++;
        v9 = *v1;
    } while (v9 != 0xffff);
}

// non-matching: size: 12 bytes larger (0x6c vs 0x60); 18 words differ (first +0x4)
void func_02102a8c(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    if (*(u16 *) ((u8 *) a1) == 0xffff) {
        return;
    }
    do {
        v1 = *(s32 *) ((u8 *) &data_02159eb4) + 0x283c + (a0 << 0xb) + (*(u16 *) ((u8 *) a1) << 4);
        *(u16 *) ((u8 *) v1 + 6) = a2;
        *(u16 *) ((u8 *) v1 + 8) = a3;
        a1 += 2;
        v2 = *(u16 *) ((u8 *) a1);
    } while (v2 != 0xffff);
}

// non-matching: size: 12 bytes larger (0x7c vs 0x70); 18 words differ (first +0x4)
void func_02102a1c(s32 a0, s32 a1, s32 a2, s32 a3) {
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;

    if (*(u16 *) ((u8 *) a1) == 0xffff) {
        return;
    }
    v1 = a2;
    v2 = a3;
    do {
        v3 = *(s32 *) ((u8 *) &data_02159eb4) + 0x283c + (a0 << 0xb) + (*(u16 *) ((u8 *) a1) << 4);
        *(u16 *) ((u8 *) v3 + 0xa) = v1;
        *(u16 *) ((u8 *) v3 + 0xc) = v2;
        a1 += 2;
        v4 = *(u16 *) ((u8 *) a1);
    } while (v4 != 0xffff);
}

// non-matching: size, frame: 20 bytes larger (0x14c vs 0x138); 52 words differ (first +0x0)
s32 func_021028e4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    struct Unk021028e4Y *v3;
    struct Unk021028e4Z *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 x1;
    s32 x2;

    v1 = a1;
    v2 = 0;
    switch (a0) {
        case 0:
        case 1:
            v2 = data_02159eb4->mUnk_485c;
            break;
        case 2:
        case 3:
            v2 = data_02159eb4->mUnk_4860;
            break;
    }
    if (v2 == 0) {
        return -1;
    }
    v3 = ((struct Unk021028e4W *) data_02159eb4)->mUnk_1df0[a0].mUnk_00;
    v4 = &v3->mUnk_08[v1];
    if (v1 < RectTableGetCount((RectTable *) v3)) {
        do {
            *(u16 *) &x1 = v4->mUnk_00;
            v5 = func_02085ca0(x1, v4->mUnk_04);
            *(u16 *) &x2 = v4->mUnk_02;
            v6 = func_02085c58(x2, v4->mUnk_05, &x2);
            v7 = v5 + v4->mUnk_04;
            v8 = v6 + v4->mUnk_05;
            if (v5 <= a2 && a2 <= v7 && v6 <= a3 && a3 <= v8) {
                return v1;
            }
            v1++;
            v4++;
        } while (v1 < RectTableGetCount((RectTable *) v3));
        v1 = -1;
    } else {
        v1 = -1;
    }
    return v1;
}

// non-matching: size, frame: 32 bytes larger (0x148 vs 0x128); 53 words differ (first +0x0)
s32 func_021027bc(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk021027bcY *v3;
    struct Unk021027bcZ *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 x1;
    s32 x2;

    v1 = 0;
    switch (a0) {
        case 0:
        case 1:
            v1 = data_02159eb4->mUnk_485c;
            break;
        case 2:
        case 3:
            v1 = data_02159eb4->mUnk_4860;
            break;
    }
    if (v1 != 0) {
        v2 = 0;
        v3 = ((struct Unk021027bcW *) data_02159eb4)->mUnk_1df0[a0].mUnk_00;
        v4 = &v3->mUnk_08;
        if (RectTableGetCount((RectTable *) v3) > 0) {
            do {
                *(u16 *) &x1 = v4->mUnk_00;
                v5 = func_02085ca0(x1, v4->mUnk_04);
                *(u16 *) &x2 = v4->mUnk_02;
                v6 = func_02085c58(x2, v4->mUnk_05, &x2);
                v7 = v5 + v4->mUnk_04;
                v8 = v6 + v4->mUnk_05;
                if (v5 <= a1 && a1 <= v7 && v6 <= a2 && a2 <= v8) {
                    return v2;
                }
                v2++;
                v4++;
            } while (v2 < RectTableGetCount((RectTable *) v3));
            v2 = -1;
        } else {
            v2 = -1;
        }
    } else {
        v2 = -1;
    }
    return v2;
}

void func_02102770(s32 a0, s32 a1) {
    struct Unk02102770X *v1;

    v1 = (struct Unk02102770X *) data_02159eb4;
    func_020fbde0(v1->mUnk_1df4[a0].mUnk_00, (struct Unk020fbde0B *) (&v1->mUnk_283c[a0]), a1);
}

// non-matching: size, frame: push {r4, r5, lr} vs push {r4, lr}; add lr, lr, #128 per outer step vs add ip, ip, r4, lsl
// #11; 16 bytes larger
void func_02102704(void) {
    s32 v1;
    struct Unk020fbf44B *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_283c + (v1 << 7);
        for (v3 = 0; v3 < 0x80; v3++, v2++) {
            v2->mUnk_00 = 0;
            v2->mUnk_06 = 0;
            v2->mUnk_08 = 0;
            v2->mUnk_0a = 0;
            v2->mUnk_0c = 0;
            v2->mUnk_04 = 0;
        }
    }
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 5 words differ (first +0x0)
void func_021026b4(void) {
    s32 v1;
    struct Unk020fbf44B *v2;
    s32 v3;

    v1 = 0;
    v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_383c;
    v3 = 0;
    do {
        v2->mUnk_00 = v3;
        v2->mUnk_06 = v3;
        v2->mUnk_08 = v3;
        v2->mUnk_0a = v3;
        v2->mUnk_0c = v3;
        v1++;
        v2->mUnk_04 = v3;
        v2++;
    } while (v1 < 0x80);
}

// non-matching: regs: 17 words differ (first +0x8)
void func_02102640(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = 0;
        v4 = *(s32 *) ((u8 *) &data_02159eb4) + 0x283c + v1 * 0x800;
        do {
            *(u16 *) ((u8 *) v4 + 6) = v2;
            *(u16 *) ((u8 *) v4 + 8) = v2;
            *(u16 *) ((u8 *) v4 + 0xa) = v2;
            v3++;
            *(u16 *) ((u8 *) v4 + 0xc) = v2;
            v4 += 0x10;
        } while (v3 < 0x80);
        v1++;
    } while (v1 < 4);
}

// non-matching: size: 8 bytes larger (0x40 vs 0x38); 4 words differ (first +0x0)
s32 func_02102608(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = *(s32 *) ((u8 *) &data_02159eb4) + 0x283c + (a0 << 0xb);
    do {
        v1++;
        *(u16 *) ((u8 *) v2 + 4) = a1;
        v2 += 0x10;
    } while (v1 < 0x80);
    return v2;
}

// non-matching: size: 8 bytes smaller (0x90 vs 0x98); 12 words differ (first +0x4)
void func_02102570(s32 a0, s32 a1, s16 *a2, s16 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = *(s32 *) ((u8 *) &data_02159eb4);
    v2 = *(s32 *) ((u8 *) (a0 * 0x294) + v1 + 0x1df4) + 8;
    v3 = v1 + 0x283c + (a0 << 0xb) + (a1 << 4);
    v4 = *(s16 *) ((u8 *) v3 + 0xc);
    v5 = *(s16 *) ((u8 *) v3 + 8) + (s16) (*(s16 *) ((u8 *) v2 + (a1 << 3) + 2) << 0x14 >> 0x14);
    *(u16 *) ((u8 *) a2) = *(s16 *) ((u8 *) v3 + 0xa) +
                           (*(s16 *) ((u8 *) v3 + 6) + (s16) (*(s16 *) ((u8 *) v2 + (a1 << 3)) << 0x14 >> 0x14));
    *(u16 *) ((u8 *) a3) = v4 + v5;
}
