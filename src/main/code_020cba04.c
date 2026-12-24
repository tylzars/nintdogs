#include "main/code_020cba04.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200c0d8.h"
#include "code_0205ece8.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020c729c.h"
#include "main/code_020cad58.h"
#include "main/code_020cc580.h"

// non-matching: regs: 11 words differ (first +0x4)
struct Unk020cc510 *func_020cc510(struct Unk020cbf5c *a0, struct Unk020cb9f8B *a1) {
    s32 v1;
    struct Unk020cc510 *v2;
    s32 v3;
    struct Unk020cc510 *v4;
    struct Unk020cc510 *v5;

    v1 = a0->mUnk_18;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = a0->mUnk_25c;
        do {
            if (v4->mUnk_00 == a1) {
                v2 = v4;
                break;
            }
            v3++;
            v4++;
        } while (v3 < v1);
    }
    if (!v2) {
        v5 = a0->mUnk_25c;
        v5[v1].mUnk_00 = a1;
        v2 = &v5[v1];
        v2->mUnk_04 = 0;
        a0->mUnk_18 = a0->mUnk_18 + 1;
    }
    return v2;
}

s32 func_020cc404(struct Unk020cbf5c *a0, u16 a1) {
    struct Unk020cc510 *v2;
    s32 v1;
    u16 i;
    u16 v3;
    u16 v4;
    s32 v5;

    v1 = 0xffff;
    v2 = func_020cc510(a0, a0->mUnk_30);
    v3 = 0;
    for (i = 0; i < a1; i++) {
        if ((v2->mUnk_04 & (1 << i)) == 0) {
            v3++;
        }
    }
    if (v3 == 0) {
        v2->mUnk_04 = 0;
        v3 = a1;
    }
    v5 = a0->mUnk_40 * 0x10dcd + 1;
    a0->mUnk_40 = v5;
    v4 = (u32) (v3 * (u16) v5) >> 0x10;
    v3 = 0;
    for (i = 0; i < a1; i++) {
        if ((v2->mUnk_04 & (1 << i)) == 0) {
            if (v3 == v4) {
                v1 = i;
                v2->mUnk_04 |= 1 << i;
                break;
            }
            v3++;
        }
    }
    return v1;
}

static inline void func_020cc168_inline(struct Unk020cbf5c *a0) {
    s32 i;
    u32 j;

    a0->mUnk_08 = 0;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4[5];
    for (i = 0; i < a0->mUnk_58; i++) {
        a0->mUnk_5a[i] = 0;
    }
    a0->mUnk_58 = 0;
    a0->mUnk_34 = 0;
    for (j = 0; j < 2; j++) {
        a0->mUnk_38[j] = 0;
    }
}

void func_020cc288(struct Unk020cbf5c *a0) {
    struct Unk020cb9f8B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v6;
    u16 v7;
    struct Unk020cb9f8 *v8;
    s32 v12;

    v1 = a0->mUnk_30;
    v2 = 0xffff;
    v3 = v1->mUnk_04;
    v4 = v1->mUnk_01;
    switch (v3) {
        case 2:
        case 3:
            v2 = (u16) a0->mUnk_48;
            break;
        case 1:
            v6 = 0;
            v8 = a0->mUnk_2c;
            for (v7 = 0; v7 < v4; v7++) {
                if (v8->mUnk_1c[v1->mUnk_06 + v7] == v2) {
                    break;
                }
                v6++;
            }
            v2 = func_020cc404(a0, v6);
            break;
        default:
            if (a0->mUnk_24 != 0) {
                v2 = a0->mUnk_24(a0, v3, v4);
            }
            break;
    }
    if (v2 == 0xffff) {
        return;
    }
    v8 = a0->mUnk_2c;
    v12 = v8->mUnk_1c[v1->mUnk_06 + v2];
    if (v12 != 0xffff) {
        a0->mUnk_30 = func_020cb9f8(v8, v12);
        func_020cc168_inline(a0);
    } else {
        a0->mUnk_00 = 2;
    }
}

void func_020cc168(struct Unk020cbf5c *a0) {
    struct Unk020cb9f8B *v1;
    s32 v2;
    struct Unk020cb9f8 *v3;
    s32 v4;

    v1 = a0->mUnk_30;
    v2 = v1->mUnk_01;
    switch (v2) {
        case 0:
            a0->mUnk_02 = 6;
            break;
        case 1:
            a0->mUnk_02 = 0xb;
            break;
        case 2:
            a0->mUnk_02 = 8;
            break;
        case 3:
            a0->mUnk_02 = 0xc;
            a0->mUnk_16 = v1->mUnk_04;
            break;
    }
    v3 = a0->mUnk_2c;
    v4 = v3->mUnk_1c[v1->mUnk_02];
    if (v4 != 0xffff) {
        a0->mUnk_30 = func_020cb9f8(v3, v4);
        func_020cc168_inline(a0);
    } else {
        a0->mUnk_00 = 2;
    }
}

s32 func_020cbf5c(struct Unk020cbf5c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    a0->mUnk_02 = v1;
    v2 = a0->mUnk_0e;
    if (v2 > 0) {
        a0->mUnk_0e = v2 - 1;
    }
    v3 = a0->mUnk_00;
    switch (v3) {
        case 1:
            v1 = 0;
            v4 = a0->mUnk_30->mUnk_00;
            switch (v4) {
                case 1:
                    v1 = func_020cc580(a0);
                    break;
                case 2:
                    func_020cc288(a0);
                    break;
                case 3:
                    func_020cc168(a0);
                    break;
            }
            break;
        case 3:
            if (a0->mUnk_44 != 0) {
                a0->mUnk_00 = 1;
                v5 = 0;
                a0->mUnk_08 = a0->mUnk_08 & ~1;
                a0->mUnk_08 = a0->mUnk_08 & ~2;
                a0->mUnk_02 = 2;
                if (a0->mUnk_58 > 0) {
                    v6 = 0;
                    do {
                        a0->mUnk_5a[v5] = v6;
                        v5++;
                    } while (v5 < a0->mUnk_58);
                }
                a0->mUnk_58 = 0;
                a0->mUnk_04 = data_02130da4[5];
            }
            break;
        case 4:
            a0->mUnk_0a = a0->mUnk_0a - 1;
            if (a0->mUnk_0a <= 0) {
                a0->mUnk_00 = 1;
            }
            break;
        case 5:
            if (a0->mUnk_48 >= 0) {
                a0->mUnk_00 = 1;
            }
            break;
        case 6:
            a0->mUnk_0a = a0->mUnk_0a - 1;
            if (a0->mUnk_0a <= 0) {
                a0->mUnk_00 = 1;
                a0->mUnk_1a = 0;
            }
            break;
        case 7:
            a0->mUnk_0a = a0->mUnk_0a - 1;
            if (a0->mUnk_0a <= 0) {
                a0->mUnk_00 = 1;
                v7 = 0;
                a0->mUnk_08 = v7;
                a0->mUnk_1a = 1;
                a0->mUnk_0c = 0x1e;
                a0->mUnk_04 = data_02130da4[5];
                a0->mUnk_02 = 2;
                if (a0->mUnk_58 > 0) {
                    v8 = 0;
                    do {
                        a0->mUnk_5a[v7] = v8;
                        v7++;
                    } while (v7 < a0->mUnk_58);
                }
                a0->mUnk_58 = 0;
            }
            break;
    }
    a0->mUnk_44 = 0;
    return v1;
}

// non-matching: size, frame: 40 bytes smaller (0x94 vs 0xbc); 29 words differ (first +0x4)
void func_020cbea0(void *a0, s32 a1) {
    struct Unk020cbc38 *v1;
    s32 v3;
    u8 b4[0x40];

    if (data_02159e30->mUnk_04[a1] != 0) {
        return;
    }
    v1 = func_020038a8(a0, sizeof(struct Unk020cbc38));
    v3 = 0;
    if (v3 != 0) {
        func_0205ece8(b4, sizeof(b4), data_02143bf0, v3, data_02143b9c[a1]);
    } else {
        func_0205ece8(b4, sizeof(b4), data_02143c00, data_02143b9c[a1]);
    }
    func_020cbc38(v1, func_020c79a0(a0, b4));
    data_02159e30->mUnk_04[a1] = (struct Unk020cb9f8 *) v1;
}

// non-matching: size: 40 bytes smaller (0xcc vs 0xf4); 21 words differ (first +0x18)
void func_020cbdac(void *a0) {
    struct Unk02159e30B *v1;
    s16 v2;
    struct Unk020cbc38 *v4;
    s32 v3;
    u8 b4[0x40];

    v1 = func_020038a8(a0, sizeof(struct Unk02159e30B));
    v1->mUnk_00 = 0;
    for (v2 = 0; v2 < 0xe; v2++) {
        v1->mUnk_04[v2] = 0;
    }
    data_02159e30 = v1;
    if (data_02159e30->mUnk_04[0] != 0) {
        return;
    }
    v4 = func_020038a8(a0, sizeof(struct Unk020cbc38));
    v3 = 0;
    if (v3 != 0) {
        func_0205ece8(b4, sizeof(b4), data_02143bd4, v3, data_02143b9c[0]);
    } else {
        func_0205ece8(b4, sizeof(b4), data_02143be4, data_02143b9c[0]);
    }
    func_020cbc38(v4, func_020c79a0(a0, b4));
    data_02159e30->mUnk_04[0] = (struct Unk020cb9f8 *) v4;
    data_02159e30->mUnk_00 |= 1;
}

s32 func_020cbd60(void) {
    s32 v1;
    struct Unk020cb9f8 *v2;
    struct Unk02159e30B *v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = data_02159e30;
        if ((v3->mUnk_00 & (1 << v1)) == 0) {
            v3->mUnk_04[v1] = v2;
        }
        v4 = v1 + 1 << 0x10;
        v1 = v4 >> 0x10;
    } while (v1 < 0xe);
    return v4;
}

u16 *func_020cbc18(struct Unk020cb9f8 *a0, s32 a1) {
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[a1 & 0xffff]);
}

u16 *func_020cbbe8(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[func_020cba74(a0, a1, a2) & 0xffff]);
}

void func_020cbc38(void *a0, struct Unk02081174 *a1) {
    u32 v3;
    u8 *v2;
    struct Unk020cbc38 *v1;

    v1 = a0;
    v3 = 0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = 0;
    v2 = (u8 *) a1;
    v2 += 0x20;
    for (; v3 < ((struct Unk020cbc38B *) a1)->mUnk_0c; v3++) {
        switch (*(u32 *) v2) {
            case 0x31464e49:
                v1->mUnk_00 = v2;
                v1->mUnk_04 = v2 + 0x10;
                break;
            case 0x31544144:
                v1->mUnk_08 = v2 + 8;
                break;
            case 0x3144494d:
                v1->mUnk_0c = v2;
                v1->mUnk_10 = v2 + 0x10;
                break;
            case 0x31574c46:
                v1->mUnk_14 = v2;
                v1->mUnk_18 = v2 + 0x10;
                v1->mUnk_1c = v1->mUnk_18 + *(u16 *) (v1->mUnk_14 + 8) * 8;
                break;
            case 0x31494c46:
                v1->mUnk_24 = v2;
                v1->mUnk_28 = v2 + 0x10;
                break;
        }
        v2 += *(u32 *) (v2 + 4);
    }
}

static inline u16 *func_020cbb18_inline(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    s32 v1;

    v1 = func_020cba74(a0, a1, a2) & 0xffff;
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[v1]);
}

// non-matching: size, frame: push {r4, r5, r6, lr} vs push {r4, r5, r6, r7, lr} and sub sp #4; subs and popeq before
// the loop vs sub and b to the compare; a0 in r6 vs r7; 12 bytes smaller
void func_020cbb18(struct Unk020cb9f8 *a0, s32 a1, struct Unk020ed624Y *a2, void *a3, s32 a4, s32 a5) {
    u16 *v1;
    u16 *v2;
    u32 v3;
    u16 v4;

    v2 = func_020cbb18_inline(a0, a1, (u16 *) a2);
    v1 = a3;
    v1[a4 - 1] = 0;
    for (v3 = 0; v3 < a4 - 1; v3++) {
        v4 = *v2;
        while (v4 == 0x1a) {
            v2 = (u16 *) ((u8 *) v2 + ((v2[1] & 0xff) << 1));
            v4 = *v2;
        }
        v1[v3] = v4;
        if (v1[v3] == 0) {
            return;
        }
        v2++;
        if (a5 >= 0 && (s32) (v3 + 1) >= a5) {
            v1[v3 + 1] = 0;
            return;
        }
    }
}

void func_020cbaf0(struct Unk020cb9f8 *a0, s32 a1, struct Unk020ed624Y *a2, void *a3, s32 a4) {
    func_020cbb18(a0, a1, a2, a3, a4, -1);
}

s32 func_020cba74(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    s32 v2;
    u32 v7;
    s32 v5;
    u32 v4;
    s32 v8;
    u16 *v9;

    v2 = -1;
    for (v4 = 0; v4 < a0->mUnk_0c->mUnk_08; v4++) {
        v7 = a0->mUnk_10[v4];
        switch (a0->mUnk_0c->mUnk_0b) {
            case 1:
                v8 = v7 >> 8;
                v9 = (u16 *) (v7 & 0xff);
                break;
            case 2:
                v8 = v7 >> 0x10;
                v9 = (u16 *) (v7 & 0xffff);
                break;
        }
        if (v8 == a1 && v9 == a2) {
            v2 = v4;
            break;
        }
    }
    return v2;
}

// non-matching: size: 12 bytes larger (0x7c vs 0x70); 17 words differ (first +0x14)
s32 func_020cba04(struct Unk020cb9f8 *a0, s32 a1, s32 a2) {
    struct Unk020cba04B *v5;
    u32 v4;
    s32 v3;
    s32 v2;
    u32 v1;

    v1 = a0->mUnk_24->mUnk_08;
    v2 = (-0x10000 & (a1 << 0x10)) | (a2 & 0xffff);
    v3 = -1;
    v5 = a0->mUnk_28;
    for (v4 = 0; v4 < v1; v4++, v5++) {
        if (v5->mUnk_00 == v2) {
            v3 = v5->mUnk_04;
            break;
        }
    }
    return v3;
}
