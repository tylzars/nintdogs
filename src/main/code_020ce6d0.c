#include "main/code_020ce6d0.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099940.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cf19c.h"
#include "reset_interrupts_halt_5.h"

void func_020cf170(void *a0) {
    MIi_CpuCopy16(data_02159e38->mUnk_141c->mUnk_04, a0, 0x5c);
}

void func_020cf134(u8 *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    MIi_CpuCopy16(a0, v1->mUnk_04, 0x5c);
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

// non-matching: regs: 11 words differ (first +0x24)
struct Unk020cf000 *func_020cf098(struct Unk020cf098 *a0) {
    struct Unk020cf000 *v1;
    s16 v2;
    struct Unk020d0298 *v3;
    struct Unk020cf000 *v4;
    s32 v5;
    struct Unk020cf000 *v6;

    v1 = 0;
    v2 = 0;
    v3 = &a0->mUnk_640;
    v4 = &data_02159e38->mUnk_1434->mUnk_04;
    do {
        v5 = v4->mUnk_00;
        v6 = (struct Unk020cf000 *) 0x1;
        if (v5 == 0 && v4->mUnk_04 == 0) {
            v6 = v1;
        }
        if (v6 && v5 == v3->mUnk_00 && v4->mUnk_04 == v3->mUnk_04) {
            v1 = v4;
            break;
        }
        v2++;
        v4++;
    } while (v2 < 0x32);
    return v1;
}

// non-matching: regs: 11 words differ (first +0x20)
struct Unk020cf000 *func_020cf000(struct Unk020ce1d4 *a0) {
    struct Unk020cf000 *v1;
    s16 v2;
    struct Unk020cf000 *v3;
    s32 v4;
    struct Unk020cf000 *v5;

    v1 = 0;
    v2 = 0;
    v3 = &data_02159e38->mUnk_1434->mUnk_04;
    do {
        v4 = v3->mUnk_00;
        v5 = (struct Unk020cf000 *) 0x1;
        if (v4 == 0 && v3->mUnk_04 == 0) {
            v5 = v1;
        }
        if (v5 && v4 == a0->mUnk_00 && v3->mUnk_04 == a0->mUnk_04) {
            v1 = v3;
            break;
        }
        v2++;
        v3++;
    } while (v2 < 0x32);
    return v1;
}

void func_020cefd4(void *a0) {
    MIi_CpuCopy16(&data_02159e38->mUnk_141c->mUnk_60, a0, 0x54);
}

void func_020cef98(u8 *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    MIi_CpuCopy16(a0, &v1->mUnk_60, 0x54);
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020cef64(void) {
    s32 v1;

    v1 = 0;
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x78) <
        *(s32 *) ((u8 *) &data_021314ec)) {
        v1 = 1;
    }
    return v1;
}

s32 func_020cef48(void) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x78);
}

void func_020ceef8(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (v2->mUnk_18 == a0) {
        return;
    }
    v2->mUnk_18 = a0;
    if (v2->mUnk_18 > 0x5f5e0ff) {
        v2->mUnk_18 = 0x5f5e0ff;
    }
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

void func_020ceeac(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    v2->mUnk_18 = v2->mUnk_18 + a0;
    if (v2->mUnk_18 > 0x5f5e0ff) {
        v2->mUnk_18 = 0x5f5e0ff;
    }
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

// non-matching: size, frame: 12 bytes smaller (0xcc vs 0xd8); 16 words differ (first +0x4)
void func_020cedd4(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;
    s64 v3;
    struct Unk0200718c b0;
    struct Unk0200718cB b16;
    u8 b28[80];

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (v2->mUnk_20 == a0) {
        return;
    }
    v2->mUnk_20 = a0;
    func_0200718c(&b0, &b16);
    v3 = func_02080d64();
    OS_GetOwnerInfo((OwnerInfo *) b28);
    v2->mUnk_2c = (s32) v3 & -1;
    v2->mUnk_30 = (s32) (v3 >> 32) & -1;
    OS_GetMacAddress(v2->mUnk_34);
    v2->mUnk_3a = b16.mUnk_08;
    v2->mUnk_3b = b16.mUnk_04;
    v2->mUnk_3c = b16.mUnk_00;
    v2->mUnk_3d = b0.mUnk_08;
    v2->mUnk_3e = b0.mUnk_04;
    v2->mUnk_3f = b0.mUnk_00;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

// non-matching: size: 8 bytes smaller (0x98 vs 0xa0); 8 words differ (first +0x8)
s32 func_020ced34(void) {
    s32 v1;
    struct Unk020ce118 *v2;
    struct Unk020ce674 *v3;
    u8 b0[16];
    u8 b16[16];

    v1 = 0;
    v2 = data_02159e38->mUnk_141c;
    v3 = &v2->mUnk_60;
    if (v3->mUnk_20 != 0xffff) {
        func_0200718c((struct Unk0200718c *) b0, (struct Unk0200718cB *) b16);
        if ((func_020cd01c(&v3->mUnk_2c, b0, b16)) >= (0x15180)) {
            v3->mUnk_1c = v3->mUnk_20;
            v3->mUnk_20 = 0xffff;
            v1 = 1;
            v2->mUnk_6ae = v2->mUnk_6ae | 1;
        }
    }
    return v1;
}

s32 func_020ced04(void) {
    s32 v1;

    v1 = 0;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x80) != 0xffff) {
        v1 = 1;
    }
    return v1;
}

s32 func_020cece8(void) {
    return *(u16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x7c);
}

s32 func_020cece0(void) {
    return 0;
}

s32 func_020cecdc(s32 a0) {
    return a0;
}

void func_020cecb0(s32 a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    v1->mUnk_60.mUnk_1e = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020cec94(void) {
    return *(s8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x88);
}

void func_020cec60(void) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    v1->mUnk_60.mUnk_28 = 0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020cec44(void) {
    return *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x84);
}

// non-matching: size, frame: 12 bytes smaller (0xa0 vs 0xac); 31 words differ (first +0x0)
s32 func_020ceb98(void) {
    s32 v1;
    s16 v2;
    struct Unk020ce118 *v3;
    struct Unk020ce674 *v4;
    s32 v5;
    struct Unk020ceb98 *v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    v2 = 0;
    v3 = data_02159e38->mUnk_141c;
    v4 = &v3->mUnk_60;
    v5 = v4->mUnk_25;
    v6 = &v3->mUnk_248;
    do {
        v7 = v6[v2].mUnk_03;
        v8 = v6[v2].mUnk_00;
        v9 = v6[v2].mUnk_02;
        if (v7 > 0 && v9 == 2 && v8 == v5) {
            v1 = v7;
            break;
        }
        v2++;
    } while (v2 < 0xc8);
    if (v1 <= 0) {
        v4->mUnk_25 = 0;
        v3->mUnk_6ae = v3->mUnk_6ae | 1;
    }
    return v4->mUnk_25;
}

void func_020ceb58(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (v2->mUnk_25 == a0) {
        return;
    }
    v2->mUnk_25 = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020ceb30(void) {
    return *(s8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x86) != 0;
}

s32 func_020ceb08(void) {
    return *(s8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x89) != 0;
}

// non-matching: size: 36 bytes smaller (0x204 vs 0x228); 44 words differ (first +0x8)
void func_020ce8e0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u8 b12[2];
    u8 b14[6];

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c);
    v2 = v1;
    v3 = v1 + 4;
    v4 = v3;
    v5 = *(s32 *) ((u8 *) v3 + 8);
    v6 = v5;
    v7 = v4;
    *(s32 *) ((u8 *) v7 + 8) = v5 + a0;
    v8 = *(s32 *) ((u8 *) v7 + 8);
    if (v8 > 0x1869f) {
        *(s32 *) ((u8 *) v4 + 8) = 0x1869f;
    } else if (v8 < 0) {
        *(s32 *) ((u8 *) v4 + 8) = 0;
    }
    v9 = *(s16 *) ((u8 *) v2 + 0x76);
    if (v9 < 0x14) {
        v10 = 0;
        v11 = *(s32 *) ((u8 *) v4 + 8);
        for (v12 = 0; v12 < 0x14; v12++) {
            v13 = *(s32 *) ((u8 *) data_02131504 + (v12 << 2));
            if (v13 < 0 || v11 < v13) {
                break;
            }
            v10 = v12;
        }
        if (v10 > 0x14) {
            v10 = 0x14;
        }
        if (v10 > v9) {
            v14 = v9 + 1;
            if (v14 <= v10) {
                v15 = (v14 << 2) + (s32) data_02131554;
                v16 = v2 + 0x568 + (v14 << 4);
                do {
                    if (v14 < 0x14 && *(s16 *) ((u8 *) v15) != -1 && *(s8 *) ((u8 *) v16 + 0xe) == 0) {
                        if (0 != 0) {
                            v17 = *(volatile s32 *) 0x4;
                            *(s32 *) ((u8 *) v16) = *(volatile s32 *) 0x0;
                            *(s32 *) ((u8 *) v16 + 4) = v17;
                        } else {
                            *(u16 *) ((u8 *) b12) = 0;
                            MIi_CpuClear16(*(u16 *) ((u8 *) b12), (void *) v16, 8);
                        }
                        v18 = 0;
                        do {
                            if (0 != 0) {
                                v19 = v16 + v18;
                                *(u8 *) ((u8 *) v19 + 8) = *(u8 *) ((u8 *) v18);
                            } else {
                                v19 = v16 + v18;
                            }
                            v20 = v18 + 1 << 0x10;
                            if (0 == 0) {
                                v21 = v19 + 8;
                            }
                            v18 = v20 >> 0x10;
                            if (0 == 0) {
                                *(u8 *) ((u8 *) v21) = 0;
                            }
                        } while (v18 < 6);
                        *(u8 *) ((u8 *) v16 + 0xe) = 2;
                        *(u8 *) ((u8 *) v16 + 0xf) = v14;
                        v22 = *(s16 *) ((u8 *) v15 + 2);
                        *(u16 *) ((u8 *) b14) = *(s16 *) ((u8 *) v15);
                        *(u16 *) ((u8 *) b14 + 2) = v22;
                        func_020cf19c((void *) ((s32) b14), 1);
                    }
                    v14++;
                    v15 += 4;
                    v16 += 0x10;
                } while (v14 <= v10);
            }
            v23 = v2;
            *(u16 *) ((u8 *) v23 + 0x76) = v10;
            *(u16 *) ((u8 *) v23 + 0x6ae) |= 1;
        }
    }
    if (v6 != *(s32 *) ((u8 *) v4 + 8)) {
        *(u16 *) ((u8 *) v2 + 0x6ae) |= 1;
    }
}

s32 func_020ce8c4(void) {
    return data_02159e38->mUnk_141c->mUnk_0c;
}

// non-matching: size: 8 bytes larger (0x44 vs 0x3c); 9 words differ (first +0x0)
s32 func_020ce888(s32 a0) {
    s32 v1;
    s16 v2;

    v1 = 0;
    v2 = 0;
    while (a0 > data_02130e14[v2]) {
        v2++;
        if (v2 >= 0xf) {
            return v1;
        }
    }
    v1 = v2;
    return v1;
}

// non-matching: order: 1 word differs (first +0x10)
void *func_020ce86c(void) {
    return data_02159e38->mUnk_141c + 0x10;
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84); 14 words differ (first +0x0)
void func_020ce7e8(u16 *a0) {
    s32 v6;
    s32 v5;
    s32 v4;
    s16 v3;
    s32 v2;
    s16 v1;

    v1 = 0;
    v2 = (s32) (data_02159e38->mUnk_141c + 4);
    v3 = 0;
    do {
        v4 = v2 + (v1 << 1);
        v1++;
        *(u16 *) ((u8 *) v4 + 0xc) = v3;
    } while (v1 < 0xb);
    do {
        v5 = *a0;
        if (v5 == 0) {
            return;
        }
        v6 = v2 + (v3 << 1);
        v3++;
        *(u16 *) ((u8 *) v6 + 0xc) = v5;
        a0++;
    } while (v3 < 0xa);
}

// non-matching: size: 8 bytes larger (0x24 vs 0x1c); 4 words differ (first +0x0)
struct Unk020ce118 *func_020ce7cc(void) {
    return data_02159e38->mUnk_141c + 0x26;
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84); 14 words differ (first +0x0)
void func_020ce748(u16 *a0) {
    s32 v6;
    s32 v5;
    s32 v4;
    s16 v3;
    s32 v2;
    s16 v1;

    v1 = 0;
    v2 = (s32) (data_02159e38->mUnk_141c + 4);
    v3 = 0;
    do {
        v4 = v2 + (v1 << 1);
        v1++;
        *(u16 *) ((u8 *) v4 + 0x22) = v3;
    } while (v1 < 0x1b);
    do {
        v5 = *a0;
        if (v5 == 0) {
            return;
        }
        v6 = v2 + (v3 << 1);
        v3++;
        *(u16 *) ((u8 *) v6 + 0x22) = v5;
        a0++;
    } while (v3 < 0x1a);
}

// non-matching: order: 1 word differs (first +0x10)
struct Unk020ce118 *func_020ce72c(void) {
    return data_02159e38->mUnk_141c + 4;
}

s32 func_020ce710(void) {
    return *(s8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38) + 0x141c) + 0x87);
}

void func_020ce6d0(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (a0 <= v2->mUnk_27) {
        return;
    }
    v2->mUnk_27 = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}
