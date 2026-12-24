#include "main/code_020cd01c.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099940.h"
#include "main/code_020cc580.h"
#include "reset_interrupts_halt_5.h"

// non-matching: size: 20 bytes larger (0x38 vs 0x24); 10 words differ (first +0x0)
void *func_020cd9cc(s32 a0) {
    return (s16) a0 * (s16) 0xa4 + (data_02159e38->mUnk_1434 + 4);
}

// non-matching: size: 16 bytes smaller (0x48 vs 0x58); 13 words differ (first +0x4)
void func_020cd974(s32 a0) {
    struct Unk020cd974 *v1;
    u16 b0;

    v1 = data_02159e38->mUnk_1434;
    b0 = 0;
    MIi_CpuClear16(b0, (u8 *) v1 + ((s16) a0 * (s16) 0xa4 + 4), 0xa4);
    v1->mUnk_2012 = v1->mUnk_2012 | 1;
}

// non-matching: size: 20 bytes larger (0x5c vs 0x48); 15 words differ (first +0x8)
struct Unk020cd92c *func_020cd92c(s32 a0, s32 a1) {
    struct Unk020ce118 *v1;

    v1 = 0;
    if (a1 >= 2 && a1 <= 5) {
        v1 = (s16) (a1 - 2) * (s16) 0x1c + ((s16) a0 * (s16) 0x70 + (data_02159e38->mUnk_141c + 0xf8));
    }
    return (struct Unk020cd92c *) v1;
}

// non-matching: size: 4 bytes larger (0xac vs 0xa8); 6 words differ (first +0x8)
s32 func_020cd884(struct Unk020cd884 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_00 != 0xffff) {
        v2 = a0->mUnk_14;
        if (a2 < v2) {
            v1 = 1;
        } else if (a2 == v2) {
            switch (a1) {
                case 0:
                    if (a3 > a0->mUnk_16) {
                        v1 = 1;
                    }
                    break;
                case 1:
                    v3 = a0->mUnk_16;
                    if (a3 > v3) {
                        v1 = 1;
                    } else if (a3 == v3 && a4 < a0->mUnk_18) {
                        v1 = 1;
                    }
                    break;
                case 2:
                    if (a3 > a0->mUnk_16) {
                        v1 = 1;
                    }
                    break;
            }
        }
    } else {
        v1 = 1;
    }
    return v1;
}

// non-matching: size: 8 bytes larger (0x120 vs 0x118); 28 words differ (first +0x30)
void func_020cd76c(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a2 < 2) {
        return;
    }
    if (a2 > 5) {
        return;
    }
    v1 = (s16) (a2 - 2) * (s16) 0x1c +
         ((s16) a1 * (s16) 0x70 + (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0xf8));
    if (func_020cd884((struct Unk020cd884 *) v1, a1, a3, a4, a5) == 0) {
        return;
    }
    *(u16 *) ((u8 *) v1) = *(u16 *) ((u8 *) a0);
    v2 = 0;
    *(u8 *) ((u8 *) v1 + 2) = *(u8 *) ((u8 *) a0 + 2);
    *(u8 *) ((u8 *) v1 + 3) = *(u8 *) ((u8 *) a0 + 3);
    v3 = 0;
    do {
        v4 = v1 + (v2 << 1);
        v2++;
        *(u16 *) ((u8 *) v4 + 4) = v3;
    } while (v2 < 8);
    do {
        v5 = *(u16 *) ((u8 *) a0 + (v3 << 1) + 0x78);
        v6 = v3 << 1;
        if (v5 == 0) {
            break;
        }
        v3++;
        *(u16 *) ((u8 *) v1 + v6 + 4) = v5;
    } while (v3 < 7);
    *(u16 *) ((u8 *) v1 + 0x14) = a3;
    *(u16 *) ((u8 *) v1 + 0x16) = a4;
    *(u16 *) ((u8 *) v1 + 0x18) = a5;
}

s32 func_020cd6bc(struct Unk020cd6bc *a0) {
    s32 v1;
    s16 v2;
    struct Unk020cd6bcZ b0;
    struct Unk020cd6bcY b16;

    v1 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        if (a0->mUnk_08[v2] != 0) {
            v1 = 1;
            break;
        }
    }
    if (v1 != 0) {
        b0.mUnk_00 = a0->mUnk_13;
        b0.mUnk_04 = a0->mUnk_12;
        b0.mUnk_08 = a0->mUnk_11;
        b0.mUnk_0c = 0;
        b16.mUnk_00 = a0->mUnk_10;
        b16.mUnk_04 = a0->mUnk_0f;
        b16.mUnk_08 = a0->mUnk_0e;
        v1 = func_020072f4((struct Unk020072f4 *) (&b0)) != 0 && func_020072c0((struct Unk020072c0 *) (&b16)) != 0;
    }
    return v1;
}

// non-matching: size: 12 bytes smaller (0x8c vs 0x98); 10 words differ (first +0x18)
void func_020cd624(struct Unk020cd624 *a0, struct Unk020cd624B *a1, struct Unk020cd624C *a2) {
    s64 v1;
    u8 b0[80];

    v1 = func_02080d64();
    OS_GetOwnerInfo((OwnerInfo *) b0);
    a0->mUnk_00 = (s32) v1 & -1;
    a0->mUnk_04 = (s32) (v1 >> 32) & -1;
    OS_GetMacAddress(a0->mUnk_08);
    a0->mUnk_0e = a2->mUnk_08;
    a0->mUnk_0f = a2->mUnk_04;
    a0->mUnk_10 = a2->mUnk_00;
    a0->mUnk_11 = a1->mUnk_08;
    a0->mUnk_12 = a1->mUnk_04;
    a0->mUnk_13 = a1->mUnk_00;
}

// non-matching: size: 100 bytes larger (0x270 vs 0x20c); 110 words differ (first +0x8)
s32 func_020cd418(struct Unk020cd418 *a0, struct Unk020cd418B *a1) {
    u32 v24;
    s32 v23;
    u32 v22;
    s32 v21;
    s32 v20;
    s32 v19;
    u32 v18;
    s32 v17;
    u32 v16;
    u32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    u32 v11;
    s32 v10;
    u32 v9;
    u32 v8;
    s32 v7;
    u32 v6;
    s32 v5;
    s32 v4;
    u32 v3;
    s32 v2;
    u32 v1;

    v1 = a0->mUnk_00;
    v2 = 0;
    v3 = v1 + 0x7d0;
    if ((v3 & 3) == 0) {
        if (v3 % 0x64 == 0) {
            if (v3 % 0x190 == 0) {
                v2 = 1;
            }
        } else {
            v2 = 1;
        }
    } else if (v3 % 0x190 == 0) {
        v2 = 1;
    }
    v4 = a0->mUnk_04;
    if (v2 != 0) {
        v5 = 1;
    }
    v6 = v4 - 1;
    if (v2 == 0) {
        v5 = 0;
    }
    v7 = 0;
    v8 = 1;
    if (v6 >= 1) {
        do {
            v7 += data_02130de0[v8];
            v8++;
            if (v8 == 2) {
                v7 += v5;
            }
        } while (v8 <= v6);
    }
    v9 = v1 + 0x7d0;
    v10 = a1->mUnk_00;
    v11 = v10;
    v12 = a0->mUnk_08 + v7;
    v13 = 0;
    v14 = v10 + 0x7d0;
    if (v1 < v11) {
        v15 = v14 - 1;
        while (v9 <= v15) {
            v16 = v9 + 0x7d0;
            v17 = 0;
            v13 += 0x16d;
            if ((v16 & 3) == 0) {
                if (v16 % 0x64 == 0) {
                    if (v16 % 0x190 == 0) {
                        v17 = 1;
                    }
                } else {
                    v17 = 1;
                }
            } else if (v16 % 0x190 == 0) {
                v17 = 1;
            }
            v9++;
            if (v17 != 0) {
                v13++;
            }
        }
    }
    v18 = v10 + 0x7d0;
    v19 = 0;
    if ((v18 & 3) == 0) {
        v20 = v18 % 0x64;
        if (v20 == 0) {
            v20 = v18 % 0x190;
            if (v20 == 0) {
                v19 = 1;
            }
        } else {
            v19 = 1;
        }
    } else {
        v20 = v18 % 0x190;
        if (v20 == 0) {
            v19 = 1;
        }
    }
    v21 = a1->mUnk_04;
    if (v19 != 0) {
        v20 = 1;
    }
    v22 = v21 - 1;
    if (v19 == 0) {
        v20 = 0;
    }
    v23 = 0;
    v24 = 1;
    if (v22 >= 1) {
        do {
            v23 += data_02130de0[v24];
            v24++;
            if (v24 == 2) {
                v23 += v20;
            }
        } while (v24 <= v22);
    }
    return v13 + (a1->mUnk_08 + v23) - v12;
}

// non-matching: size, frame: 4 bytes larger (0x400 vs 0x3fc); 166 words differ (first +0x8)
s64 func_020cd01c(void *a0, void *a1, u8 *a2) {
    s32 v1;
    s32 v2;
    s16 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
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
    s64 v23;
    s64 v24;
    u8 b8[8];
    u8 b16[16];
    u8 b32[80];
    u8 b112[84];

    OS_GetMacAddress((void *) ((s32) b8));
    v1 = (s32) b8;
    v2 = 1;
    v3 = 0;
    do {
        if (*(u8 *) ((u8 *) v1) != *(u8 *) ((u8 *) a0 + v3 + 8)) {
            v2 = 0;
            break;
        }
        v3++;
        v1++;
    } while (v3 < 6);
    if (v2 != 0) {
        v4 = func_02080d64();
        v5 = *(u8 *) ((u8 *) a0 + 0x13);
        v6 = *(s32 *) ((u8 *) a0 + 4) | 0;
        v7 = *(s32 *) ((u8 *) a0) | 0;
        *(s32 *) ((u8 *) b16) = v5;
        v8 = *(u8 *) ((u8 *) a0 + 0x12);
        *(s32 *) ((u8 *) b16 + 4) = v8;
        v9 = *(u8 *) ((u8 *) a0 + 0x11);
        v10 = 0;
        *(s32 *) ((u8 *) b16 + 8) = v9;
        v11 = *(u8 *) ((u8 *) a0 + 0x10);
        v12 = *(u8 *) ((u8 *) a0 + 0xf);
        v13 = *(u8 *) ((u8 *) a0 + 0xe);
        if ((s32) (v4 >> 32) == v6 && (s32) v4 == v7) {
            if (*(s32 *) ((u8 *) a1 + 8) - 1 + (*(s32 *) ((u8 *) a1) * 0x180 + (*(s32 *) ((u8 *) a1 + 4) - 1 << 5)) <
                v9 - 1 + (v5 * 0x180 + (v8 - 1 << 5))) {
                v14 = 0;
            } else {
                v10 = func_020cd418((struct Unk020cd418 *) ((s32) b16), a1) * 0x15180 +
                      (*(s32 *) ((u8 *) a2 + 8) + (*(s32 *) ((u8 *) a2 + 4) * 0x3c + *(s32 *) (a2) * 0xe10) -
                       (v13 + (v12 * 0x3c + v11 * 0xe10)));
                v14 = v10 >> 0x1f;
            }
        } else {
            v15 = (s32) v4 - v7;
            v16 = (s32) ((v4 - ((s64) v6 << 32 | (u32) v7)) >> 32);
            v17 = *(s32 *) ((u8 *) a1 + 4);
            v18 = v15;
            v19 = *(s32 *) ((u8 *) b16);
            v20 = *(s32 *) ((u8 *) a1);
            if ((((s64) v16 << 32 | (u32) v18)) < (((s64) v10 << 32 | (u32) v10))) {
                v15 = 0;
                v16 = 0;
            }
            if (*(s32 *) ((u8 *) a1 + 8) - 1 + (v20 * 0x180 + (v17 - 1 << 5)) <
                *(s32 *) ((u8 *) b16 + 8) - 1 + (v19 * 0x180 + (*(s32 *) ((u8 *) b16 + 4) - 1 << 5))) {
                v21 = 0;
                v22 = 0;
            } else {
                v21 = func_020cd418((struct Unk020cd418 *) ((s32) b16), a1) * 0x15180 +
                      (*(s32 *) ((u8 *) a2 + 8) + (*(s32 *) ((u8 *) a2 + 4) * 0x3c + *(s32 *) (a2) * 0xe10) -
                       (v13 + (v12 * 0x3c + v11 * 0xe10)));
                v22 = v21 >> 0x1f;
            }
            v10 = v21 - v15;
            v14 = (s32) ((((s64) v22 << 32 | (u32) v21) - ((s64) v16 << 32 | (u32) v15)) >> 32);
            if ((((s64) v14 << 32 | (u32) v10)) < (0)) {
                v10 = 0;
                v14 = 0;
            }
        }
    } else {
        v23 = func_02080d64();
        OS_GetOwnerInfo((OwnerInfo *) ((s32) b32));
        *(s32 *) ((u8 *) a0) = (s32) v23 & -1;
        *(s32 *) ((u8 *) a0 + 4) = (s32) (v23 >> 32) & -1;
        OS_GetMacAddress((void *) ((s32) a0 + 8));
        *(u8 *) ((u8 *) a0 + 0xe) = *(s32 *) ((u8 *) &data_02159e40 + 8);
        *(u8 *) ((u8 *) a0 + 0xf) = *(s32 *) ((u8 *) &data_02159e40 + 4);
        *(u8 *) ((u8 *) a0 + 0x10) = *(s32 *) ((u8 *) &data_02159e40);
        *(u8 *) ((u8 *) a0 + 0x11) = *(s32 *) ((u8 *) data_02159e4c + 8);
        *(u8 *) ((u8 *) a0 + 0x12) = *(s32 *) ((u8 *) data_02159e4c + 4);
        *(u8 *) ((u8 *) a0 + 0x13) = *(s32 *) ((u8 *) data_02159e4c);
        if (*(s32 *) ((u8 *) a1 + 8) - 1 + (*(s32 *) ((u8 *) a1) * 0x180 + (*(s32 *) ((u8 *) a1 + 4) - 1 << 5)) <
            *(s32 *) ((u8 *) data_02159e4c + 8) - 1 +
                (*(s32 *) ((u8 *) data_02159e4c) * 0x180 + (*(s32 *) ((u8 *) data_02159e4c + 4) - 1 << 5))) {
            v10 = 0;
            v14 = 0;
        } else {
            v10 = func_020cd418((struct Unk020cd418 *) ((s32) data_02159e4c), a1) * 0x15180 +
                  (*(s32 *) ((u8 *) a2 + 8) + (*(s32 *) ((u8 *) a2 + 4) * 0x3c + *(s32 *) (a2) * 0xe10) -
                   (*(s32 *) ((u8 *) &data_02159e40 + 8) +
                    (*(s32 *) ((u8 *) &data_02159e40 + 4) * 0x3c + *(s32 *) ((u8 *) &data_02159e40) * 0xe10)));
            v14 = v10 >> 0x1f;
        }
    }
    if ((0) >= (((s64) v14 << 32 | (u32) v10))) {
        v10 = 0;
        v14 = 0;
        v24 = func_02080d64();
        OS_GetOwnerInfo((OwnerInfo *) ((s32) b112));
        *(s32 *) ((u8 *) a0) = (s32) v24 & -1;
        *(s32 *) ((u8 *) a0 + 4) = (s32) (v24 >> 32) & -1;
        OS_GetMacAddress((void *) ((s32) a0 + 8));
        *(u8 *) ((u8 *) a0 + 0xe) = *(s32 *) ((u8 *) a2 + 8);
        *(u8 *) ((u8 *) a0 + 0xf) = *(s32 *) ((u8 *) a2 + 4);
        *(u8 *) ((u8 *) a0 + 0x10) = *(s32 *) (a2);
        *(u8 *) ((u8 *) a0 + 0x11) = *(s32 *) ((u8 *) a1 + 8);
        *(u8 *) ((u8 *) a0 + 0x12) = *(s32 *) ((u8 *) a1 + 4);
        *(u8 *) ((u8 *) a0 + 0x13) = *(s32 *) ((u8 *) a1);
    }
    return v10;
}
