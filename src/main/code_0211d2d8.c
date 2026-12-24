#include "main/code_0211d2d8.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02041bfc.h"
#include "code_02067c84.h"
#include "code_0208e408.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211d8f4.h"

const s32 data_02131894[3] = {0xa0000, 0xc8000, 0};
const s32 data_021318a0[3] = {0x19a, 0x214, 0};

static inline s16 func_0211d2d8_inline(void) {
    struct Unk0215a080 *v1;
    s32 v2;

    v1 = data_0215a080;
    v2 = v1->mUnk_254 * 0x10dcd + 1;
    v1->mUnk_254 = v2;
    return (u16) (v2 & 0xfff);
}

static inline s32 func_0211d2d8_inline2(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

// non-matching: regs, order: r1 vs r0 for the zero and the counter of the hiding loop at +0x1a0; the third table word
// loaded before the loop into r7 vs inside its preheader into fp; str [r9, #56] after vs before add r0, sl, #0x1000
void func_0211d2d8(void) {
    long i;
    s32 j;
    u8 n;
    s32 k;
    struct Unk021249c8 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk021249c8 *v11;
    struct Unk021249c8 *v10;
    s32 c;
    s32 m;
    s32 b24;
    s32 b28;
    s32 b32[3];

    for (i = 0; i <= 1; i++) {
        b32[i] = (s32) (((s64) data_0215a080->mUnk_0c * data_021318a0[i] + 0x800) >> 12);
    }
    for (i = 0; i <= 1; i++) {
        for (j = 0; j < 8; j++) {
            for (k = 0; k < data_0213187c.mUnk_00[i]; k++) {
                v4 = data_0215a080->mUnk_50[i][j].mUnk_00[k];
                if (v4 != 0 && (v4->mUnk_01 & 1) == 0) {
                    v4->mUnk_30 -= b32[i];
                    if (v4->mUnk_30 < -data_02131894[i]) {
                        v4->mUnk_01 |= 1;
                    }
                }
            }
        }
    }
    if (data_0215a080->mUnk_14 != data_0215a080->mUnk_18) {
        v5 = data_021318d4[data_0215a080->mUnk_18].mUnk_00;
        if (data_0215a080->mUnk_12 != -1) {
            if (data_0215a080->mUnk_12 == v5) {
                data_0215a080->mUnk_10 = (s16) data_0215a080->mUnk_10 + 1;
            } else {
                data_0215a080->mUnk_10 = (s16) data_0215a080->mUnk_10 - 2;
                if ((s16) data_0215a080->mUnk_10 <= 0) {
                    data_0215a080->mUnk_10 = 0;
                    n = data_0213187c.mUnk_02;
                    for (m = 0; m < n; m++) {
                        data_0215a080->mUnk_190[data_0215a080->mUnk_12].mUnk_00[m]->mUnk_01 |= 1;
                    }
                    data_0215a080->mUnk_12 = -1;
                }
            }
        }
        if (v5 != data_021318d4[data_0215a080->mUnk_14].mUnk_00) {
            data_0215a080->mUnk_12 = v5;
        }
        if (data_0215a080->mUnk_12 != -1) {
            if ((s16) data_0215a080->mUnk_10 <= 0x7f) {
                v6 = 0xf000 - func_02067ca0((s16) data_0215a080->mUnk_10 * (s16) 0xf << 0xc, 0x7f000);
                n = data_0213187c.mUnk_02;
                c = data_02131888[2];
                for (m = 0; m < n; m++) {
                    v10 = data_0215a080->mUnk_190[data_0215a080->mUnk_12].mUnk_00[m];
                    v11 = data_0215a080->mUnk_190[data_021318c4[data_0215a080->mUnk_14].mUnk_10].mUnk_00[m];
                    v10->mUnk_01 &= ~1;
                    func_020ca7ac(v11, (0x1f - ((s16) data_0215a080->mUnk_10 >> 2)) & 0xff);
                    func_020ca7ac(v10, ((s16) data_0215a080->mUnk_10 >> 2) & 0xff);
                    v10->mUnk_30 = c * (m - (n >> 1));
                    v11->mUnk_38 = -(0xf000 - v6);
                    v10->mUnk_38 = v6 + 0x1000;
                }
            } else {
                n = data_0213187c.mUnk_02;
                for (m = 0; m < n; m++) {
                    v10 = data_0215a080->mUnk_190[data_021318c4[data_0215a080->mUnk_14].mUnk_10].mUnk_00[m];
                    v11 = data_0215a080->mUnk_190[data_0215a080->mUnk_12].mUnk_00[m];
                    v10->mUnk_01 |= 1;
                    v11->mUnk_38 = 0;
                }
                data_0215a080->mUnk_10 = 0;
                data_0215a080->mUnk_14 = data_0215a080->mUnk_18;
                data_0215a080->mUnk_12 = -1;
                func_0208ee78(data_0215a080->mUnk_14);
            }
        }
    }
    for (i = 0; i <= 1; i++) {
        func_0211d8f4(data_0215a080->mUnk_14, i, &b24, &b28);
        if (b24 >= 0 && b28 >= 0) {
            v7 = -0x64000;
            for (j = 0; j < 8; j++) {
                for (k = 0; k < data_0213187c.mUnk_00[i]; k++) {
                    v4 = data_0215a080->mUnk_50[i][j].mUnk_00[k];
                    if (v4 != 0 && (v4->mUnk_01 & 1) == 0 && v4->mUnk_30 > v7) {
                        v7 = v4->mUnk_30;
                    }
                }
            }
            if (i == 0) {
                v8 = data_02131888[i];
                v9 = v8 >> 1;
                if (v7 <= v8 + (v8 >> 1)) {
                    v4 = data_0215a080->mUnk_50[i][b24].mUnk_00[b28];
                    v4->mUnk_01 &= ~1;
                    v4->mUnk_30 = v9 + (v8 << 1) + func_0211d2d8_inline2(func_0211d2d8_inline(), v9);
                }
            } else {
                v8 = data_02131888[i];
                v9 = v8 >> 1;
                if (v7 <= v9) {
                    v4 = data_0215a080->mUnk_50[i][b24].mUnk_00[b28];
                    v4->mUnk_01 &= ~1;
                    v4->mUnk_30 = func_0211d2d8_inline2(func_0211d2d8_inline(), v9) + (v8 << 1);
                }
            }
        }
    }
}
