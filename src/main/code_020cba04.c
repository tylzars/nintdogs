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
struct Unk020cc510 *func_020cc510(struct Unk020cc288 *a0, struct Unk020cb9f8B *a1) {
    s32 v1;
    struct Unk020cc510 *v2;
    s32 v3;
    struct Unk020cc510 *v4;
    struct Unk020cc510 *v5;

    v1 = a0->mUnk_18;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = &a0->mUnk_25c;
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
        v5 = &a0->mUnk_25c;
        v5[v1].mUnk_00 = a1;
        v2 = &v5[v1];
        v2->mUnk_04 = 0;
        a0->mUnk_18 = a0->mUnk_18 + 1;
    }
    return v2;
}

// non-matching: regs, order: 41 words differ (first +0x1c)
s32 func_020cc404(struct Unk020cc288 *a0, u32 a1) {
    s32 v12;
    s32 v11;
    u16 v10;
    u16 v9;
    u16 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    u16 v4;
    s32 v3;
    struct Unk020cc510 *v2;
    s32 v1;

    v1 = 0xffff;
    v2 = func_020cc510(a0, a0->mUnk_30);
    v3 = 0;
    v4 = 0;
    if (a1 > 0) {
        v5 = v2->mUnk_04;
        do {
            if ((v5 & (1 << v4)) == 0) {
                v3 = (u16) (v3 + 1);
            }
            v4++;
        } while (v4 < a1);
    }
    if (v3 == 0) {
        v2->mUnk_04 = 0;
    }
    v6 = a0->mUnk_40;
    if (v3 == 0) {
        v3 = a1;
    }
    v7 = v6 * 0x10dcd + 1;
    v8 = 0;
    v9 = 0;
    a0->mUnk_40 = v7;
    v10 = (u32) (v3 * (u16) v7) >> 0x10;
    if (a1 > 0) {
        v11 = v2->mUnk_04;
        do {
            v12 = 1 << v9;
            if ((v11 & v12) == 0) {
                if (v8 == v10) {
                    v1 = v9;
                    v2->mUnk_04 = v2->mUnk_04 | v12;
                    break;
                }
                v8++;
            }
            v9++;
        } while (v9 < a1);
    }
    return v1;
}

// non-matching: size: 16 bytes larger (0x18c vs 0x17c); 49 words differ (first +0xc)
void func_020cc288(struct Unk020cc288W *a0) {
    struct Unk020cc288X *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 (*v5)();
    u16 v6;
    u16 v7;
    struct Unk020cb9f8Z *v8;
    s32 v9;
    u16 *v10;
    struct Unk020cb9f8Z *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u32 v15;
    s32 v16;
    struct Unk020cc288Z *v17;

    v1 = a0->mUnk_30;
    v2 = 0xffff;
    v3 = v1->mUnk_04;
    v4 = v1->mUnk_01;
    switch (v3) {
        default:
            if (v3 == 3) {
                v2 = a0->mUnk_48;
            } else {
                v5 = a0->mUnk_24;
                if (v5 != 0) {
                    v2 = v5(a0, v3, v4);
                }
            }
            break;
        case 2:
            v2 = a0->mUnk_48;
            break;
        case 1:
            v6 = 0;
            v7 = 0;
            v8 = a0->mUnk_2c;
            if (v4 > 0) {
                v9 = v1->mUnk_06;
                v10 = v8->mUnk_1c;
                while (v10[v9 + v7] != v2) {
                    v7++;
                    v6++;
                    if (v7 < v4) {
                        continue;
                    }
                    break;
                }
            }
            v2 = func_020cc404((struct Unk020cc288 *) a0, v6);
            break;
    }
    if (v2 == 0xffff) {
        return;
    }
    v11 = a0->mUnk_2c;
    v12 = v11->mUnk_1c[v1->mUnk_06 + v2];
    if (v12 == 0xffff) {
        a0->mUnk_00[0].mUnk_00 = 2;
        return;
    }
    a0->mUnk_30 = func_020cb9f8(v11, v12);
    v13 = 0;
    a0->mUnk_08 = v13;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = v13;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4.mUnk_0a;
    if (a0->mUnk_58 > 0) {
        v14 = 0;
        do {
            a0->mUnk_5a[v13] = v14;
            v13++;
        } while (v13 < a0->mUnk_58);
    }
    v15 = 0;
    a0->mUnk_58 = v15;
    a0->mUnk_34 = v15;
    v16 = 0;
    do {
        v17 = &a0->mUnk_00[v15];
        v15++;
        *(s32 *) ((u8 *) v17 + 0x38) = v16;
    } while (v15 < 2);
}

// non-matching: size: 4 bytes smaller (0x11c vs 0x120); 16 words differ (first +0x6c)
void func_020cc168(struct Unk020cc168W *a0) {
    struct Unk020cc168X *v1;
    s32 v2;
    struct Unk020cb9f8Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    struct Unk020cc168Z *v9;

    v1 = a0->mUnk_30;
    v2 = v1->mUnk_01;
    switch (v2) {
        case 0:
            a0->mUnk_00[0].mUnk_02 = 6;
            break;
        case 1:
            a0->mUnk_00[0].mUnk_02 = 0xb;
            break;
        case 2:
            a0->mUnk_00[0].mUnk_02 = 8;
            break;
        case 3:
            a0->mUnk_00[0].mUnk_02 = 0xc;
            a0->mUnk_16 = v1->mUnk_04;
            break;
    }
    v3 = a0->mUnk_2c;
    v4 = v3->mUnk_1c[v1->mUnk_02];
    if (v4 == 0xffff) {
        a0->mUnk_00[0].mUnk_00 = 2;
        return;
    }
    a0->mUnk_30 = func_020cb9f8(v3, v4);
    v5 = 0;
    a0->mUnk_08 = v5;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = v5;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4.mUnk_0a;
    if (a0->mUnk_58 > 0) {
        v6 = 0;
        do {
            a0->mUnk_5a[v5] = v6;
            v5++;
        } while (v5 < a0->mUnk_58);
    }
    v7 = 0;
    a0->mUnk_58 = v7;
    a0->mUnk_34 = v7;
    v8 = 0;
    do {
        v9 = &a0->mUnk_00[v7];
        v7++;
        *(s32 *) ((u8 *) v9 + 0x38) = v8;
    } while (v7 < 2);
}

s32 func_020cbf5c(struct Unk020cbf5cZ *a0) {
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
            v4 = *a0->mUnk_30;
            switch (v4) {
                case 1:
                    v1 = func_020cc580((struct Unk020cc580X *) a0);
                    break;
                case 2:
                    func_020cc288((struct Unk020cc288W *) a0);
                    break;
                case 3:
                    func_020cc168((struct Unk020cc168W *) a0);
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
                a0->mUnk_04 = data_02130da4.mUnk_0a;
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
                a0->mUnk_04 = data_02130da4.mUnk_0a;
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

// non-matching: size, frame: 24 bytes smaller (0xa4 vs 0xbc); 34 words differ (first +0x0)
struct Unk02159e30B *func_020cbea0(void *a0, s32 a1) {
    u8 *v1;
    s32 v2;
    s32 v3;
    u8 b4[68];

    if (*(s32 *) ((u8 *) data_02159e30 + (a1 << 2) + 4) != 0) {
        return a0;
    }
    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x2c);
    v2 = data_02143b9c[a1];
    v3 = 0;
    if (v3 != 0) {
        func_0205ece8(b4, 0x40, data_02143bf0, v3, v2);
    } else {
        func_0205ece8(b4, 0x40, data_02143c00, v2);
    }
    func_020cbc38(v1, func_020c79a0(a0, b4));
    *(s32 *) ((u8 *) data_02159e30 + (a1 << 2) + 4) = (s32) v1;
    return data_02159e30 + (a1 << 2);
}

// non-matching: size, frame: 32 bytes smaller (0xd4 vs 0xf4); 35 words differ (first +0x0)
void func_020cbdac(void *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b4[64];

    v1 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x3c);
    v2 = 0;
    *(s32 *) ((u8 *) v1) = v2;
    v3 = 0;
    do {
        v4 = v1 + (v2 << 2);
        v2++;
        *(s32 *) ((u8 *) v4 + 4) = v3;
    } while (v2 < 0xe);
    *(s32 *) ((u8 *) &data_02159e30) = v1;
    if (*(s32 *) ((u8 *) v1 + 4) != 0) {
        return;
    }
    v5 = func_020038a8(a0, (struct Unk02140fe8 *) 0x2c);
    v6 = *(s32 *) ((u8 *) data_02143b9c);
    v7 = 0;
    if (v7 != 0) {
        func_0205ece8((void *) ((s32) b4), 0x40, (u8 *) ((s32) data_02143bd4), v7, v6);
    } else {
        func_0205ece8((void *) ((s32) b4), 0x40, (u8 *) ((s32) data_02143be4), v6);
    }
    func_020cbc38(v5, func_020c79a0(a0, (u8 *) ((s32) b4)));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 4) = (s32) v5;
    v8 = *(s32 *) ((u8 *) &data_02159e30);
    *(s32 *) ((u8 *) v8) |= 1;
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

u16 *func_020cbc18(struct Unk020cbc18Z *a0, s32 a1) {
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[a1 & 0xffff]);
}

u16 *func_020cbbe8(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[func_020cba74(a0, a1, a2) & 0xffff]);
}

// non-matching: regs: zero and counter in r2 vs r3; block pointer in r3 vs r2; the mov and add #32 at +0x38: add r3,
// r1, #32 vs mov r2, r1 and add r2, r2, #32
void func_020cbc38(void *a0, struct Unk02081174 *a1) {
    struct Unk020cbc38 *v1;
    u8 *v2;
    u32 v3;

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

// non-matching: regs, order: 20 words differ (first +0x8)
s32 func_020cba74(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    u16 *v9;
    s32 v8;
    u32 v7;
    s32 *v6;
    s32 v5;
    u32 v4;
    u32 v3;
    s32 v2;
    struct Unk020cba74 *v1;

    v1 = a0->mUnk_0c;
    v2 = -1;
    v3 = v1->mUnk_08;
    v4 = 0;
    if (v3 > 0) {
        v5 = v1->mUnk_0b;
        v6 = a0->mUnk_10;
        do {
            v7 = v6[v4];
            if (v5 != 1) {
                if (v5 == 2) {
                    v8 = v7 >> 0x10;
                    v9 = (u16 *) (v7 & 0xffff);
                }
            } else {
                v8 = v7 >> 8;
                v9 = (u16 *) (v7 & 0xff);
            }
            if (v8 == a1 && v9 == a2) {
                v2 = v4;
                break;
            }
            v4++;
        } while (v4 < v3);
    }
    return v2;
}

// non-matching: size: 24 bytes larger (0x88 vs 0x70); 20 words differ (first +0x14)
s32 func_020cba04(struct Unk020cb9f8 *a0, s32 a1, s32 a2) {
    struct Unk020cba04B *v5;
    u32 v4;
    s32 v3;
    s32 v2;
    u32 v1;

    v1 = a0->mUnk_24->mUnk_08;
    v2 = (-0x10000 & (a1 << 0x10)) | (a2 & 0xffff);
    v3 = -1;
    v4 = 0;
    if (v1 > 0) {
        v5 = a0->mUnk_28;
        while (v5->mUnk_00 != v2) {
            v4++;
            v5++;
            if (v4 >= v1) {
                return v3;
            }
        }
        v3 = v5->mUnk_04;
    }
    return v3;
}
