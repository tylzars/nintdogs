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

void func_0210309c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, s32 a7, s32 a8) {
    struct Unk0210309cX *v1;
    struct Unk0210309cZ *v2;
    struct Unk02102c34X *v3;
    struct Unk0210309cT *v4;
    struct Unk0206a3dc b0;
    struct Unk0206a3dc b16;
    struct Unk0206a3dc b32;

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
    func_02066718(&b0, ((s16 *) data_02124e64)[a6 >> 4 << 1], ((s16 *) data_02124e64)[(a6 >> 4 << 1) + 1]);
    func_0206670c(&b16, a4, a5);
    func_02066724(&b0, &b16, &b32);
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
    return ((struct Unk020fbde0 *) data_02159eb4->mUnk_1dec[a0].mUnk_08)->mUnk_08[a1].mUnk_00.mUnk_00;
}

s32 func_0210303c(s32 a0, s32 a1) {
    return ((struct Unk020fbde0 *) data_02159eb4->mUnk_1dec[a0].mUnk_08)->mUnk_08[a1].mUnk_02.mUnk_00;
}

s32 func_02102ff0(s32 a0, s32 a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    return ((struct Unk02102fa4V *) GetLayoutEntry(v1->mUnk_0c, v1->mUnk_08->mUnk_0c[a1].mUnk_00))->mUnk_00;
}

s32 func_02102fa4(s32 a0, s32 a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    return ((struct Unk02102fa4V *) GetLayoutEntry(v1->mUnk_0c, v1->mUnk_08->mUnk_0c[a1].mUnk_00))->mUnk_01;
}

s32 func_02102ecc(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020fbf44B *v1;

    v1 = &data_02159eb4->mUnk_283c[a0][a1];
    v1->mUnk_0a = a2;
    v1->mUnk_0c = a3;
    return (s32) v1;
}

s32 func_02102f08(struct Unk02102c34X *a0) {
    struct Unk020fbde0 *v1;
    s32 v2;
    s32 v3;
    s32 v7;
    struct Unk020fbe04B *v8;
    s32 v5;
    s32 v4;
    u16 v6;
    s32 b0[128];

    v1 = (struct Unk020fbde0 *) a0->mUnk_08;
    v7 = v1->mUnk_06;
    v6 = 0;
    v8 = v1->mUnk_08;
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
    return data_02159eb4->mUnk_283c[a0][a1].mUnk_0c;
}

void func_02102e30(s32 a0, u16 a1, s32 a2, s32 a3) {
    struct Unk020fbe04B *v1;

    v1 = ((struct Unk020fbde0 *) data_02159eb4->mUnk_1dec[a0].mUnk_08)->mUnk_08;
    v1[a1].mUnk_00.mUnk_00 = (s16) a2;
    v1[a1].mUnk_02.mUnk_00 = (s16) a3;
}

struct Unk020edc34 *func_02102df4(s32 a0, s32 a1, s16 a2, s32 a3) {
    struct Unk020fbf44B *v1;

    v1 = &data_02159eb4->mUnk_283c[a0][a1];
    v1->mUnk_06 = a2;
    v1->mUnk_08 = a3;
    return (struct Unk020edc34 *) v1;
}

void func_02102dd4(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mUnk_283c[a0][a1].mUnk_04 = a2;
}

static inline s32 func_02102d24_inline(s32 a0, struct Unk02102d24W *a1) {
    return (a1->mUnk_04 & ~0xf000) | a0;
}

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
    v6 = a2 & 0xf;
    v6 <<= 0xc;
    do {
        v5++;
        v4->mUnk_04 = func_02102d24_inline(v6, v4);
        v4++;
    } while (v5 < v3);
    return v4;
}

s32 func_02102cd0(s32 a0, s32 a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    return (u32) (((struct Unk02102d24W *) GetLayoutEntryFirstRecord(v1->mUnk_0c, v1->mUnk_08->mUnk_0c[a1].mUnk_00))
                      ->mUnk_04
                  << 0x10) >>
           0x1c;
}

void func_02102c34(s32 a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v3;
    struct Unk02102d24W *v4;
    s32 v5;
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    v2 = v1->mUnk_08->mUnk_0c[a1].mUnk_00;
    v3 = GetLayoutEntryRecordCount(v1->mUnk_0c, v2);
    v4 = GetLayoutEntryFirstRecord(v1->mUnk_0c, v2);
    v5 = 0;
    if (v3 <= 0) {
        return;
    }
    do {
        ((struct {
             u32:
                 10;
                 u32 x : 2;
         } *) &v4->mUnk_00)
            ->x = a2;
        v5++;
        v4++;
    } while (v5 < v3);
}

s32 func_02102c14(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (s32) data_02159eb4 + (a0 << 0xb) + (a1 << 4) + 0x2000;
    ((struct Unk020edc34 *) v1)->mUnk_83c = a2;
    return v1;
}

s32 func_02102bc0(s32 a0, void *a1, s32 a2) {
    s32 v1;
    u16 *v5;

    v5 = a1;
    if (*v5 == 0xffff) {
        return a0;
    }
    do {
        data_02159eb4->mUnk_283c[a0][*(v5++)].mUnk_00 = a2;
        v1 = *v5;
    } while (v1 != 0xffff);
    return v1;
}

enum func_02102aec_enum { func_02102aec_enum0 };

static inline Unk02085d14 *func_02102aec_inline(Unk02085d14 *const *a0) {
    return *a0;
}

void func_02102aec(s32 a0, u16 *a1, s32 a2) {
    u16 *v1;
    s32 v2;
    struct Unk02102c34X *v3;
    s32 v4;
    s32 v5;
    struct Unk02102d24W *v6;
    s32 v7;
    enum func_02102aec_enum v8;

    if (*a1 == 0xffff) {
        return;
    }
    v1 = a1;
    v2 = a2 & 0xf;
    v2 <<= 0xc;
    do {
        v3 = &data_02159eb4->mUnk_1dec[a0];
        v8 = *v1;
        v5 = v3->mUnk_08->mUnk_0c[v8].mUnk_00;
        v4 = GetLayoutEntryRecordCount(v3->mUnk_0c, v5);
        v6 = GetLayoutEntryFirstRecord(func_02102aec_inline(&data_02159eb4->mUnk_1dec[a0].mUnk_0c), v5);
        v7 = 0;
        if (v4 > 0) {
            do {
                v7++;
                v6->mUnk_04 = func_02102d24_inline(v2, v6);
                v6++;
            } while (v7 < v4);
        }
    } while (*++v1 != 0xffff);
}

void func_02102a8c(s32 a0, void *a1, s16 a2, s16 a3) {
    struct Unk020fbf44B *v1;
    u16 *v2;

    if (*(u16 *) a1 == 0xffff) {
        return;
    }
    v2 = a1;
    do {
        v1 = &data_02159eb4->mUnk_283c[a0][*v2];
        v1->mUnk_06 = a2;
        v1->mUnk_08 = a3;
    } while (*++v2 != 0xffff);
}

void func_02102a1c(s32 a0, void *a1, s32 a2, s32 a3) {
    struct Unk020fbf44B *v1;
    u16 *v2;

    if (*(u16 *) a1 == 0xffff) {
        return;
    }
    v2 = a1;
    do {
        v1 = &data_02159eb4->mUnk_283c[a0][*v2];
        v1->mUnk_0a = a2;
        v1->mUnk_0c = a3;
    } while (*++v2 != 0xffff);
}

static inline s32 func_021028e4_inline(RectTable *a0, s32 a1, s32 a2, s32 a3) {
    Unk02055a0cEntry *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    for (v2 = &a0->mUnk_08[a1]; a1 < RectTableGetCount(a0); a1++, v2++) {
        v3 = func_02085ca0(v2->mUnk_00, v2->mUnk_04);
        v4 = func_02085c58(v2->mUnk_02, v2->mUnk_05);
        v5 = v3 + v2->mUnk_04;
        v6 = v4 + v2->mUnk_05;
        if (v3 <= a2 && a2 <= v5 && v4 <= a3 && a3 <= v6) {
            return a1;
        }
    }
    return -1;
}

// non-matching: size, frame: the frame holds fp and sp moves around the two struct arguments vs sub sp #4 only; 16
// bytes larger (0x148 vs 0x138)
s32 func_021028e4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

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
        v2 = func_021028e4_inline((RectTable *) data_02159eb4->mUnk_1dec[a0].mUnk_04, a1, a2, a3);
        return v2;
    }
    return -1;
}

static inline s32 func_021027bc_inline(RectTable *a0, s32 a1, s32 a2) {
    s32 v1;
    Unk02055a0cEntry *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v2 = a0->mUnk_08;
    for (v1 = 0; v1 < RectTableGetCount(a0); v1++, v2++) {
        v3 = func_02085ca0(v2->mUnk_00, v2->mUnk_04);
        v4 = func_02085c58(v2->mUnk_02, v2->mUnk_05);
        v5 = v3 + v2->mUnk_04;
        v6 = v4 + v2->mUnk_05;
        if (v3 <= a1 && a1 <= v5 && v4 <= a2 && a2 <= v6) {
            return v1;
        }
    }
    return -1;
}

// non-matching: size, frame: the frame holds fp and sp moves around the two struct arguments vs sub sp #4 only; 16
// bytes larger (0x138 vs 0x128)
s32 func_021027bc(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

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
        v2 = func_021027bc_inline((RectTable *) data_02159eb4->mUnk_1dec[a0].mUnk_04, a1, a2);
    } else {
        v2 = -1;
    }
    return v2;
}

void func_02102770(s32 a0, s32 a1) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    func_020fbde0((struct Unk020fbde0 *) v1->mUnk_1dec[a0].mUnk_08, v1->mUnk_283c[a0], a1);
}

void func_02102704(void) {
    s32 v1;
    struct Unk020fbf44B *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_283c + ((u32) v1 << 7);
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

static inline void func_021026b4_inline(s32 a0) {
    s32 v1;
    struct Unk020fbf44B *v2;

    v2 = data_02159eb4->mUnk_283c[a0];
    for (v1 = 0; v1 < 0x80; v1++, v2++) {
        v2->mUnk_00 = 0;
        v2->mUnk_06 = 0;
        v2->mUnk_08 = 0;
        v2->mUnk_0a = 0;
        v2->mUnk_0c = 0;
        v2->mUnk_04 = 0;
    }
}

void func_021026b4(void) {
    func_021026b4_inline(2);
}

void func_02102640(void) {
    s32 v2;
    s32 v3;
    s32 v1;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v4 = *(s32 *) ((u8 *) &data_02159eb4) + 0x283c + v1 * 0x800;
        for (v3 = 0; v3 < 0x80; v3++, v4 += 0x10) {
            *(u16 *) ((u8 *) v4 + 6) = v2;
            *(u16 *) ((u8 *) v4 + 8) = v2;
            *(u16 *) ((u8 *) v4 + 0xa) = v2;
            *(u16 *) ((u8 *) v4 + 0xc) = v2;
        }
        v1++;
    } while (v1 < 4);
}

s32 func_02102608(s32 a0, s16 a1) {
    s32 v1;
    struct Unk020fbf44B *v2;

    v1 = 0;
    v2 = data_02159eb4->mUnk_283c[a0];
    do {
        v1++;
        v2->mUnk_04 = a1;
        v2++;
    } while (v1 < 0x80);
    return (s32) v2;
}

// non-matching: regs: the word at +8 in lr vs r4; index * 8 in r4 vs lr; the add and both halfword loads of the
// element use lr and r4 vs r4 and lr
void func_02102570(s32 a0, s32 a1, s16 *a2, s16 *a3) {
    enum { func_02102570_enum } v2;
    struct Unk020fbe04B *v3;
    struct Unk020fbf44B *v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v4 = &data_02159eb4->mUnk_283c[a0][a1];
    v2 = (s32) &data_02159eb4->mUnk_1dec[a0];
    v3 = ((struct Unk020fbde0 *) ((struct Unk02102c34X *) v2)->mUnk_08)->mUnk_08;
    v5 = *(s16 *) &v3[a1].mUnk_00 << 0x14 >> 0x14;
    v6 = *(s16 *) &v3[a1].mUnk_02 << 0x14 >> 0x14;
    v7 = v4->mUnk_06 + v5;
    v8 = v4->mUnk_08;
    v8 += v6;
    v9 = v4->mUnk_0c;
    *a2 = v4->mUnk_0a + v7;
    *a3 = v9 + v8;
}
