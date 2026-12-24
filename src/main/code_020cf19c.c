#include "main/code_020cf19c.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a60fc.h"
#include "main/code_020cc580.h"
#include "main/code_020cd01c.h"
#include "main/code_020ff1b4.h"
#include "reset_interrupts_halt_5.h"
#include "tick_counter_and_alarm_init.h"

void func_020cfe48(struct Unk020cfe48 *a0, s32 a1) {
    s16 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        if (v1 != a1) {
            a0->mUnk_7e8[v1] = v2;
        }
        v1++;
    } while (v1 < 8);
}

s32 func_020cfe34(struct Unk020cf098 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_72 >= 5) {
        v1 = 1;
    }
    return v1;
}

// non-matching: size: 8 bytes smaller (0x6c vs 0x74); 8 words differ (first +0x8)
s32 func_020cfdc0(s32 a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    s32 v1;

    v1 = 0;
    if (func_020cd6bc((struct Unk020cd6bc *) (a0 + 0x834)) != 0) {
        if ((func_020cd01c((void *) (a0 + 0x834), a1, (u8 *) a2)) >= (0x708)) {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_020cfcd4(struct Unk020cfcd4 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    struct Unk020cd6bc *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    struct Unk020cfcd4B *v5;
    s32 v6;
    s16 v7;
    s16 v8;
    struct Unk020cfcd4B *v9;
    s32 v10;

    v1 = &a0->mUnk_848;
    v2 = -1;
    if (func_020cd6bc(v1) != 0) {
        if (func_020ccf24(v1, a1, a2) == 0) {
            if (a0->mUnk_6e >= a0->mUnk_6f) {
                v2 = 0;
            } else {
                v3 = 0;
                v4 = 0;
                v5 = &a0->mUnk_90;
                do {
                    v6 = v5->mUnk_28;
                    v5++;
                    if (v6 != 0) {
                        v3++;
                    }
                    v4++;
                } while (v4 < 0x14);
                if (v3 >= 0xf) {
                    v2 = 1;
                }
            }
        } else {
            v7 = 0;
            v8 = 0;
            v9 = &a0->mUnk_90;
            do {
                v10 = v9->mUnk_28;
                v9++;
                if (v10 != 0) {
                    v7++;
                }
                v8++;
            } while (v8 < 0x14);
            if (v7 >= 0xf) {
                v2 = 1;
            }
        }
    }
    return v2;
}

// non-matching: size: 12 bytes smaller (0x130 vs 0x13c); 27 words differ (first +0x8)
void func_020cfb98(struct Unk020cfb98 *a0, struct Unk020cfb98B *a1, struct Unk020cfb98C *a2) {
    struct Unk020cd6bc *v1;
    u16 v2;
    s8 *v3;
    s32 v4;
    s64 v5;
    u8 b0[80];

    v1 = &a0->mUnk_848;
    if (func_020cd6bc(v1) != 0) {
        if (func_020ccf24(v1, a1, a2) != 0) {
            v2 = (u32) (OS_GetTick() * 0x10dcd + 1 << 0x10) >> 0x1f;
            a0->mUnk_6e = 1;
            a0->mUnk_6f = v2 + 3;
        } else {
            v3 = &a0->mUnk_6e;
            *v3 = a0->mUnk_6e + 1;
            v4 = a0->mUnk_6f;
            if (a0->mUnk_6e >= v4) {
                *v3 = v4;
            }
        }
    } else {
        a0->mUnk_6e = 1;
    }
    v5 = func_02080d64();
    OS_GetOwnerInfo((OwnerInfo *) b0);
    v1->mUnk_00 = (s32) v5 & -1;
    v1->mUnk_04 = (s32) (v5 >> 32) & -1;
    OS_GetMacAddress(v1->mUnk_08);
    v1->mUnk_0e = a2->mUnk_08;
    v1->mUnk_0f = a2->mUnk_04;
    v1->mUnk_10 = a2->mUnk_00;
    v1->mUnk_11 = a1->mUnk_08;
    v1->mUnk_12 = a1->mUnk_04;
    v1->mUnk_13 = a1->mUnk_00;
}

s32 func_020cfb38(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    s32 v2;
    struct Unk020cd6bc *v1;

    v1 = &a0->mUnk_7f8;
    v2 = 0;
    if (func_020cd6bc(v1) != 0 && func_020ccf24(v1, a1, a2) == 0 && a0->mUnk_8a >= 3) {
        v2 = 1;
    }
    return v2;
}

// non-matching: size: 12 bytes smaller (0xfc vs 0x108); 13 words differ (first +0x8)
void func_020cfa30(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    struct Unk020cd6bc *v1;
    s8 *v2;
    s64 v3;
    u8 b0[80];

    v1 = &a0->mUnk_7f8;
    if (func_020cd6bc(v1) != 0) {
        if (func_020ccf24(v1, a1, a2) != 0) {
            a0->mUnk_8a = 1;
        } else {
            v2 = &a0->mUnk_8a;
            *v2 = a0->mUnk_8a + 1;
            if (a0->mUnk_8a >= 3) {
                *v2 = 3;
            }
        }
    } else {
        a0->mUnk_8a = 1;
    }
    v3 = func_02080d64();
    OS_GetOwnerInfo((OwnerInfo *) b0);
    v1->mUnk_00 = (s32) v3 & -1;
    v1->mUnk_04 = (s32) (v3 >> 32) & -1;
    OS_GetMacAddress(v1->mUnk_08);
    v1->mUnk_0e = a2->mUnk_08;
    v1->mUnk_0f = a2->mUnk_04;
    v1->mUnk_10 = a2->mUnk_00;
    v1->mUnk_11 = a1->mUnk_08;
    v1->mUnk_12 = a1->mUnk_04;
    v1->mUnk_13 = a1->mUnk_00;
}

void func_020cf9d8(void *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x1484);
    MIi_CpuCopy16((void *) (*(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10) + 4), a0, 0x13c);
}

void func_020cf980(void *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x155c);
    MIi_CpuCopy16((void *) (*(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10) + 4), a0, 0x13c);
}

void func_020cf924(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x1484);
    v2 = *(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10);
    MIi_CpuCopy16(a0, (void *) (v2 + 4), 0x13c);
    *(u16 *) ((u8 *) v2 + 0x186) |= 1;
}

void func_020cf8c8(struct Unk020d5e78B *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x155c);
    v2 = *(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10);
    MIi_CpuCopy16(a0, (void *) (v2 + 4), 0x13c);
    *(u16 *) ((u8 *) v2 + 0x186) |= 1;
}

void func_020cf870(void *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x1484);
    MIi_CpuCopy16((void *) (*(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10) + 0x140), a0, 0x40);
}

void func_020cf818(void *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x155c);
    MIi_CpuCopy16((void *) (*(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10) + 0x140), a0, 0x40);
}

void func_020cf7bc(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x1484);
    v2 = *(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10);
    MIi_CpuCopy16(a0, (void *) (v2 + 0x140), 0x40);
    *(u16 *) ((u8 *) v2 + 0x186) |= 1;
}

void func_020cf760(struct Unk020d5e78C *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = (s16) a1 * (s16) 0x18 + (*(s32 *) ((u8 *) &data_02159e38) + 0x155c);
    v2 = *(s32 *) ((u8 *) v1 + 4) * (u16) a2 + *(s32 *) ((u8 *) v1 + 0x10);
    MIi_CpuCopy16(a0, (void *) (v2 + 0x140), 0x40);
    *(u16 *) ((u8 *) v2 + 0x186) |= 1;
}

s32 func_020cf6d4(void) {
    s32 v1;
    s16 v2;
    s32 v3;
    struct Unk021482b8 *v4;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x248 + v2 * 4;
        if (*(s8 *) ((u8 *) v3 + 3) > 0) {
            v4 = func_020ff59c(*(s8 *) ((u8 *) v3 + 2), *(s16 *) ((u8 *) v3));
            if (*(s16 *) ((u8 *) v4 + 4) != 7 && *(u16 *) ((u8 *) v4 + 0x14) != 0x80) {
                v1 = 1;
                break;
            }
        }
    }
    return v1;
}

// non-matching: size, frame: 4 bytes larger (0xd8 vs 0xd4); 25 words differ (first +0x0)
s32 func_020cf600(void) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    struct Unk020ceb98 *v5;
    s32 v6;
    s32 v7;
    struct Unk020ce118 *v8;

    v1 = 0;
    v2 = 0;
    v3 = data_02159e38->mUnk_141c->mUnk_60.mUnk_1e;
    v4 = 0x89;
    do {
        v5 = &data_02159e38->mUnk_141c->mUnk_248;
        v6 = v5[v2].mUnk_00;
        v7 = v5[v2].mUnk_02;
        if (v5[v2].mUnk_03 > 0 && v7 == 0 && func_020a6b10(v6) == 5) {
            if (v4 > v6) {
                v4 = v6;
            }
            if (v3 == v6) {
                v1 = 1;
                break;
            }
        }
        v2++;
    } while (v2 < 0xc8);
    if (v1 == 0) {
        v3 = v4;
        v8 = data_02159e38->mUnk_141c;
        v8->mUnk_60.mUnk_1e = v4;
        v8->mUnk_6ae = v8->mUnk_6ae | 1;
    }
    return v3;
}

// non-matching: regs, sched: 13 words differ (first +0x14)
s32 func_020cf588(s32 a0, s32 a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = 0;
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x248;
    do {
        v4 = *(s8 *) ((u8 *) v3 + v2 * 4 + 3);
        v5 = *(s16 *) ((u8 *) v3 + v2 * 4);
        v6 = *(s8 *) ((u8 *) v3 + v2 * 4 + 2);
        if (v4 > 0 && v6 == a0 && v5 == a1) {
            v1 = v4;
            break;
        }
        v2++;
    } while (v2 < 0xc8);
    return v1;
}

// non-matching: size, frame: 12 bytes smaller (0x78 vs 0x84); 18 words differ (first +0x0)
s32 func_020cf504(void) {
    s32 v1;
    s16 v2;
    struct Unk020ceb98 *v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = &data_02159e38->mUnk_141c->mUnk_248;
        v4 = v3[v2].mUnk_00;
        v5 = v3[v2].mUnk_02;
        if (v3[v2].mUnk_03 > 0 && v5 == 0 && func_020a6b10(v4) == 5) {
            v1 = 1;
            break;
        }
    }
    return v1;
}

// non-matching: size: 16 bytes larger (0x30 vs 0x20); 10 words differ (first +0x0)
void *func_020cf4e4(s32 a0) {
    return data_02159e38->mUnk_141c + 0x248 + (a0 << 2);
}

// non-matching: size, frame: 8 bytes larger (0x350 vs 0x348); 62 words differ (first +0x1c)
void func_020cf19c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    u8 b0[4];
    u8 b4[8];

    if (a1 == 0) {
        return;
    }
    v1 = -1;
    v2 = -1;
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c);
    v4 = 0;
    v5 = v3 + 0x248;
    do {
        if (*(s8 *) ((u8 *) v5 + 3) > 0) {
            v6 = *(s16 *) ((u8 *) v5);
            if (*(s16 *) ((u8 *) a0) == *(s8 *) ((u8 *) v5 + 2) && *(s16 *) ((u8 *) a0 + 2) == v6) {
                v1 = v4;
                break;
            }
        } else if (v2 < 0) {
            v2 = v4;
        }
        v4++;
        v5 += 4;
    } while (v4 < 0xc8);
    if (v1 >= 0) {
        v7 = v3 + 0x248 + (v1 << 2);
        v8 = *(s8 *) ((u8 *) v7 + 3);
        if (a1 > 0) {
            v9 = v8 + a1;
            if (v9 > 0x63) {
                v9 = 0x63;
            }
        } else {
            v9 = v8 + a1;
        }
        if (v9 > 0) {
            v10 = v7 + 3;
            *(u8 *) ((u8 *) v7 + 2) = *(s8 *) ((u8 *) v7 + 2);
            *(u8 *) ((u8 *) v10) = v9;
            v11 = *(s8 *) ((u8 *) v7 + 2);
            switch (v11) {
                case 3:
                    if (*(s8 *) ((u8 *) v7 + 3) > 2) {
                        *(u8 *) ((u8 *) v10) = 2;
                    }
                    break;
                case 4:
                    if (*(s8 *) ((u8 *) v7 + 3) > 1) {
                        *(u8 *) ((u8 *) v10) = 1;
                    }
                    break;
            }
        } else {
            *(u16 *) ((u8 *) v7) = -1;
            *(u8 *) ((u8 *) v7 + 2) = -1;
            v12 = v7 + 3;
            *(u8 *) ((u8 *) v12) = v9;
            v13 = *(s8 *) ((u8 *) v7 + 2);
            switch (v13) {
                case 3:
                    if (*(s8 *) ((u8 *) v7 + 3) > 2) {
                        *(u8 *) ((u8 *) v12) = 2;
                    }
                    break;
                case 4:
                    if (*(s8 *) ((u8 *) v7 + 3) > 1) {
                        *(u8 *) ((u8 *) v12) = 1;
                    }
                    break;
            }
        }
    } else {
        v14 = v3 + 0x248;
        v15 = *(s16 *) ((u8 *) a0);
        *(u16 *) ((u8 *) v14 + (v2 << 2)) = *(s16 *) ((u8 *) a0 + 2);
        *(u8 *) ((u8 *) v14 + (v2 << 2) + 2) = v15;
        v16 = v14 + (v2 << 2) + 3;
        *(u8 *) ((u8 *) v16) = a1;
        v17 = *(s8 *) ((u8 *) v14 + (v2 << 2) + 2);
        switch (v17) {
            case 3:
                if (*(s8 *) ((u8 *) v14 + (v2 << 2) + 3) > 2) {
                    *(u8 *) ((u8 *) v16) = 2;
                }
                break;
            case 4:
                if (*(s8 *) ((u8 *) v14 + (v2 << 2) + 3) > 1) {
                    *(u8 *) ((u8 *) v16) = 1;
                }
                break;
        }
        if (*(s16 *) ((u8 *) a0) == 0 && *(s16 *) ((u8 *) a0 + 2) == 0x1c) {
            v18 = 0;
            v19 = 0;
            v20 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x248;
            do {
                v21 = *(s8 *) ((u8 *) v20 + v19 * 4 + 3);
                v22 = *(s16 *) ((u8 *) v20 + v19 * 4);
                v23 = *(s8 *) ((u8 *) v20 + v19 * 4 + 2);
                if (v21 > 0 && v23 == 4 && v22 == 0x12) {
                    v18 = v21;
                    break;
                }
                v19++;
            } while (v19 < 0xc8);
            if (v18 <= 0) {
                *(u16 *) ((u8 *) b0) = 4;
                *(u16 *) ((u8 *) b0 + 2) = 0x12;
                func_020cf19c((void *) ((s32) b0), 1);
            }
        }
        if (*(s16 *) ((u8 *) a0) == 1 && *(s16 *) ((u8 *) a0 + 2) == 0x3a) {
            v24 = 0;
            v25 = 0;
            v26 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x248;
            do {
                v27 = *(s8 *) ((u8 *) v26 + v25 * 4 + 3);
                v28 = *(s16 *) ((u8 *) v26 + v25 * 4);
                v29 = *(s8 *) ((u8 *) v26 + v25 * 4 + 2);
                if (v27 > 0 && v29 == 4 && v28 == 0x13) {
                    v24 = v27;
                    break;
                }
                v25++;
            } while (v25 < 0xc8);
            if (v24 <= 0) {
                *(u16 *) ((u8 *) b4) = 4;
                *(u16 *) ((u8 *) b4 + 2) = 0x13;
                func_020cf19c((void *) ((s32) b4), 1);
            }
        }
    }
    *(u16 *) ((u8 *) v3 + 0x6ae) |= 1;
}
