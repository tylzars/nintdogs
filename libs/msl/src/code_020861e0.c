#include "code_020861e0.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02085e88.h"

s32 func_020866fc(void) {
    return 0;
}

s32 func_020866b4(struct Unk020861a4Z a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0.mUnk_00_12;
    v2 = a0.mUnk_00_0;
    switch (v1) {
        case 1:
            return v2 - (a1 + 1) / 2;
        case 2:
            v2 -= a1;
            break;
    }
    return v2;
}

s32 func_0208666c(struct Unk020861a4Z a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0.mUnk_00_12;
    v2 = a0.mUnk_00_0;
    switch (v1) {
        case 1:
            return v2 - (a1 + 1) / 2;
        case 2:
            v2 -= a1;
            break;
    }
    return v2;
}

// non-matching: regs: 22 words differ (first +0xc)
void func_02086548(struct Unk02086548Y *a0, struct Unk02086548Z *a1) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk02086548Z *v1;

    v1 = a1;
    v2 = 0xc;
    v3 = *(u16 *) &a1->mUnk_08;
    v4 = 0;
    if (v3 <= 0) {
        return;
    }
    do {
        v1 = (struct Unk02086548Z *) ((u8 *) v1 + v2);
        v5 = v1->mUnk_00;
        v2 = v1->mUnk_04;
        switch (v5) {
            case 0x31474d49:
                v6 = *(u8 *) &v1->mUnk_0c;
                v7 = *(u8 *) ((u8 *) v1 + 0xd);
                a0->mUnk_16 = v6;
                a0->mUnk_17 = v7;
                a0->mUnk_12 = v1->mUnk_12;
                v8 = (v6 * v7 + 0xf) & ~0xf;
                a0->mUnk_1f = *(u8 *) ((u8 *) v1 + 0xe);
                a0->mUnk_1d = *(u8 *) &v1->mUnk_10;
                a0->mUnk_1e = *(u8 *) ((u8 *) v1 + 0x11);
                a0->mUnk_1c = *(u8 *) ((u8 *) v1 + 0xf);
                a0->mUnk_14 = v8 / 0x10;
                a0->mUnk_00 = (void *) ((u8 *) v1 + v1->mUnk_08);
                break;
            case 0x31444957:
                a0->mUnk_0c = (void *) ((u8 *) v1 + v1->mUnk_08);
                a0->mUnk_10 = *(u16 *) &v1->mUnk_0c;
                break;
            case 0x31504d43:
                a0->mUnk_04 = (void *) ((u8 *) v1 + v1->mUnk_0c);
                a0->mUnk_08 = (void *) ((u8 *) v1 + v1->mUnk_08);
                a0->mUnk_18 = v1->mUnk_12;
                a0->mUnk_1a = v1->mUnk_10;
                break;
        }
        v4++;
        v9 = *(u16 *) &a1->mUnk_08;
    } while (v4 < v9);
}

void func_02086528(struct Unk02086528 *a0, struct Unk02007344 *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_06 = a3;
    a0->mUnk_08 = a4;
    a0->mUnk_0c = a5;
}

s32 func_020864c4(u32 a0, s32 a1, s32 a2, u16 *a3, u16 a4, u16 a5) {
    s32 v1;
    u32 v2;

    while (a1 <= a2) {
        v1 = a1 + (a2 - a1 >> 1);
        v2 = a3[v1];
        if (v2 > a0) {
            a2 = v1 - 1;
        } else if (v2 < a0) {
            a1 = v1 + 1;
        } else {
            return a4 + v1;
        }
    }
    return a5;
}

s32 func_02086410(struct Unk02085e88 *a0, u32 a1) {
    s32 v2;
    s32 v1;

    v1 = 0;
    for (v2 = 0; v2 < a0->mUnk_1a; v2++) {
        if (a0->mUnk_08[v2].mUnk_00 <= a1 && a1 <= a0->mUnk_08[v2].mUnk_02) {
            return v1 + a1 - a0->mUnk_08[v2].mUnk_00;
        }
        v1 += a0->mUnk_08[v2].mUnk_02 - a0->mUnk_08[v2].mUnk_00 + 1;
    }
    return func_020864c4(a1, 0, a0->mUnk_18 - 1, a0->mUnk_04, v1, a0->mUnk_12);
}

// non-matching: order: 1 word differs (first +0xc)
void func_020863bc(struct Unk02085e88 *a0, struct Unk02086374 *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_020861e0(a0, a1, a2, a3, (u16) func_02086410(a0, a4), a5);
}

// non-matching: regs, sched: 3 words differ (first +0x30)
s32 func_02086374(struct Unk02086374 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_04 << 4;
    return a0->mUnk_00 + (v1 / 8 * (a2 >> 3) + (a1 >> 3 << 4) << 1) + ((a2 & 7) << 2);
}

// non-matching: size, frame: 16 bytes larger (0x1a4 vs 0x194); 54 words differ (first +0x4)
void func_020861e0(struct Unk02085e88 *a0, struct Unk02086374 *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    s32 v11;
    u16 v12;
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
    u8 b20[1];
    u8 b21[7];

    v1 = *(u8 *) ((u8 *) a0 + 0x16);
    v2 = *(u8 *) ((u8 *) a0 + 0x17);
    v3 = *(u16 *) ((u8 *) a1 + 4);
    v4 = *(u16 *) ((u8 *) a1 + 6);
    v5 = a2;
    *(u8 *) ((u8 *) b20) = v1;
    *(u8 *) ((u8 *) b21) = v2;
    v6 = *(s16 *) ((u8 *) a0 + 0x14);
    v7 = v4;
    v8 = v3 << 3;
    v9 = a3;
    v10 = 0;
    v11 = *(s32 *) ((u8 *) a0) + (v6 * a4 << 1);
    v12 = 0;
    v13 = v8 / 8;
    v14 = func_02086374(a1, a2, v9);
    v15 = *(s32 *) ((u8 *) v14);
    v16 = v14;
    v17 = v9 + *(u8 *) ((u8 *) b21);
    v18 = v17;
    if (v9 >= v17) {
        return;
    }
    v19 = v13 << 2;
    v20 = a5 & 0xf;
    v21 = v5 + *(u8 *) ((u8 *) b20);
    do {
        if (v9 >= v7) {
            return;
        }
        v22 = v5;
        v23 = v22;
        if (v22 < v21) {
            do {
                if (v12 == 0) {
                    v10 = *(u16 *) ((u8 *) v11);
                }
                if ((v10 & 1) == 0 && v23 >= 0 && v23 < v3 && v9 >= 0) {
                    v24 = (v23 & 7) << 2;
                    v15 = (v15 & ~(0xf << v24)) | (v20 << v24);
                }
                v10 >>= 1;
                v12++;
                v25 = v23 & 7;
                v23++;
                if (v12 > 0xf) {
                    v12 = 0;
                    v11 += 2;
                }
                if (v25 == 7) {
                    *(s32 *) ((u8 *) v16) = v15;
                    v16 += 0x20;
                    v15 = *(s32 *) ((u8 *) v16);
                }
            } while (v23 < v21);
        }
        v26 = v9 & 7;
        if (v26 == 7) {
            v27 = v19;
        }
        v9++;
        if (v26 == 7) {
            v14 = v14 + v27 - 0x1c;
        }
        v28 = v18;
        if (v26 != 7) {
            v14 += 4;
        }
        *(s32 *) ((u8 *) v16) = v15;
        v16 = v14;
        v15 = *(s32 *) ((u8 *) v14);
    } while (v9 < v28);
}
