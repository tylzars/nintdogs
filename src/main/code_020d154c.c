#include "main/code_020d154c.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_02065134.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "main/code_020a2428.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "reset_interrupts_halt_5.h"

void func_020d218c(void) {
    s32 *v1;

    v1 = data_02159e38->mUnk_141c->mUnk_04;
    if (v1[0] == 0 && v1[1] == 0) {
        func_020d21e4((struct Unk020d21e4 *) v1);
    }
}

// non-matching: size, frame: 116 words differ (first +0x0)
void func_020d1db0(struct Unk020d154c *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk020d1cdcZ *t;
    struct Unk020ce118 *v3;
    struct Unk020d049cZ *v4;
    struct Unk020ce674 *v5;
    s64 v6;
    s16 v7;
    s32 v8;
    u8 *v9;
    u16 *v10;
    s16 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    struct Unk020ceb98 *v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v27;
    s16 v28;
    struct Unk020ce1d4 *v29;
    u16 b0;
    u16 b2;
    u16 b4;
    struct Unk020d6808W b6;
    struct Unk020070b0 b12;
    struct Unk020070b0B b28;
    OwnerInfo b40;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_10 + v1 * a1;
    b0 = 0;
    MIi_CpuClear16(b0, v2, v1);
    t = v2 + v1 - 8;
    t->mUnk_06 |= 1;
    switch (a0->mUnk_00) {
        case 1:
            v4 = v2;
            b2 = 0;
            MIi_CpuClear16(b2, &v4->mUnk_04, 0x85c);
            v4->mUnk_04.mUnk_00 = 0xffff;
            return;
        case 0:
            v3 = v2;
            v5 = &v3->mUnk_60;
            func_0200718c(&b12, &b28);
            v6 = func_02080d64();
            OS_GetOwnerInfo(&b40);
            v3->mUnk_60.mUnk_00.mUnk_00 = (s32) v6 & -1;
            v5->mUnk_00.mUnk_04 = (s32) (v6 >> 32) & -1;
            OS_GetMacAddress(v5->mUnk_00.mUnk_08);
            v5->mUnk_00.mUnk_0e = b28.mUnk_08;
            v5->mUnk_00.mUnk_0f = b28.mUnk_04;
            v5->mUnk_00.mUnk_10 = b28.mUnk_00;
            v5->mUnk_00.mUnk_11 = b12.mUnk_08;
            v5->mUnk_00.mUnk_12 = b12.mUnk_04;
            v5->mUnk_00.mUnk_13 = b12.mUnk_00;
            v7 = 0;
            v5->mUnk_18 = data_021314ec;
            v8 = data_021314e0;
            v5->mUnk_1c = v8;
            v5->mUnk_1e = -1;
            v5->mUnk_20 = 0xffff;
            v5->mUnk_22 = v7;
            v5->mUnk_24 = 3;
            v5->mUnk_25 = v7;
            v5->mUnk_26 = 1;
            v5->mUnk_27 = v7;
            v5->mUnk_28 = v7;
            v5->mUnk_29 = v7;
            v5->pad_2b[0] = v7;
            v9 = v3->mUnk_b4;
            do {
                v9[v7] = -1;
                v7++;
            } while (v7 < 4);
            v10 = (u16 *) (v9 + 4);
            v12 = 0;
            v13 = 0;
            do {
                v10[0] = -1;
                v10[1] = v13;
                v12++;
                *(s32 *) (v10 + 2) = v13;
                v10 += 4;
            } while (v12 < 8);
            v14 = 0;
            do {
                v15 = 0;
                v16 = v14;
                do {
                    v15++;
                    *(u16 *) (v9 + v16 + 0x44) = 0xffff;
                    v16 += 0x1c;
                } while (v15 < 4);
                v13++;
                v14 += 0x70;
            } while (v13 < 3);
            v17 = v3->mUnk_248;
            v18 = 0;
            v19 = 0;
            do {
                v17->mUnk_00 = -1;
                v17->mUnk_02 = -1;
                v18++;
                v17->mUnk_03 = v19;
                v17++;
            } while (v18 < 0xc8);
            b6.mUnk_00 = 2;
            b6.mUnk_02 = v19;
            func_020cf19c(&b6, 1);
            b6.mUnk_00 = 3;
            b6.mUnk_02 = v8;
            func_020cf19c(&b6, 2);
            v20 = 0;
            v21 = data_021314dc;
            if (v21 > 0) {
                do {
                    v23 = data_021314f0[v20];
                    b6.mUnk_00 = 3;
                    b6.mUnk_02 = v23;
                    func_020cf19c(&b6, 1);
                    v20++;
                } while (v20 < v21);
            }
            v24 = 0;
            v25 = data_021314d4;
            if (v25 > 0) {
                do {
                    v27 = data_021314f8[v24];
                    b6.mUnk_00 = 4;
                    b6.mUnk_02 = v27;
                    func_020cf19c(&b6, 1);
                    v24++;
                } while (v24 < v25);
            }
            v28 = 0;
            v29 = v3->mUnk_568;
            v19 = 0;
            do {
                v29->mUnk_0e = v19;
                v28++;
                v29->mUnk_0f = -1;
                v29++;
            } while (v28 < 0x14);
            return;
        case 4:
            v4 = v2;
            b4 = 0;
            MIi_CpuClear16(b4, &v4->mUnk_04, 0x85c);
            v4->mUnk_04.mUnk_00 = 0xffff;
            return;
        case 2:
        case 3:
        case 5:
        case 6:
        default:
            return;
    }
}

// non-matching: regs, sched: 17 words differ (first +0xc)
void func_020d1cdc(struct Unk020d154c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 *v2;
    u8 *v12;
    struct Unk020d1cdcZ *v3;
    s32 v4;
    u16 v5;
    u32 v6;
    u32 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    s32 v11;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_10 + v1 * a1;
    v12 = a0->mUnk_10 + v1 * a1;
    v3 = a0->mUnk_10 + v1 * a1 + (v1 - 8);
    v4 = v3->mUnk_06;
    if ((v4 & 1) == 0) {
        return;
    }
    v3->mUnk_06 = v4 & ~1;
    v5 = 0;
    *v2 = v5;
    if (a2 != 0) {
        v6 = 0;
        v3->mUnk_00 = 0x444f473f;
        v7 = v1 - 4;
        if (v7 != 0) {
            do {
                v8 = v12[v6];
                v6++;
                v5 += v8;
            } while (v6 < v7);
        }
        v3->mUnk_04 = v5;
    } else {
        v9 = 0;
        v3->mUnk_00 = 0x544f5458;
        v10 = v1 - 4;
        if (v10 != 0) {
            do {
                v11 = v12[v9];
                v9++;
                v5 += v11;
            } while (v9 < v10);
        }
        v3->mUnk_04 = v5 ^ 0xffff;
    }
    v3->mUnk_06 = v3->mUnk_06 | 2;
}

// non-matching: size: 12 bytes smaller (0xfc vs 0x108); 34 words differ (first +0x18)
void func_020d1bd4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214d750B *v4;
    struct Unk020ce118 *v5;
    struct Unk020070b0B *v6;
    struct Unk020070b0 *v7;
    struct Unk020ce674 *v8;
    s64 v9;
    struct Unk020d154c *v10;
    OwnerInfo b12;

    v1 = a1;
    v2 = a2;
    v3 = a3;
    if (a0 == 0) {
        v4 = data_0214d750;
        v5 = data_02159e38->mUnk_141c;
        v6 = &v4->mUnk_2c;
        v7 = &v4->mUnk_1c;
        v8 = &v5->mUnk_60;
        v9 = func_02080d64();
        OS_GetOwnerInfo(&b12);
        v5->mUnk_60.mUnk_00.mUnk_00 = (s32) v9 & -1;
        v8->mUnk_00.mUnk_04 = (s32) (v9 >> 32) & -1;
        OS_GetMacAddress(v8->mUnk_00.mUnk_08);
        v8->mUnk_00.mUnk_0e = v6->mUnk_08;
        v8->mUnk_00.mUnk_0f = v6->mUnk_04;
        v8->mUnk_00.mUnk_10 = v4->mUnk_2c.mUnk_00;
        v8->mUnk_00.mUnk_11 = v7->mUnk_08;
        v8->mUnk_00.mUnk_12 = v7->mUnk_04;
        v8->mUnk_00.mUnk_13 = v4->mUnk_1c.mUnk_00;
        v5->mUnk_6ae = v5->mUnk_6ae | 1;
    }
    v10 = func_020d28d8(a0, v1);
    if (!v10->mUnk_10) {
        return;
    }
    func_020d1cdc(v10, v2, v3);
}

void func_020d1bc4(s32 a0, s32 a1, s32 a2) {
    func_020d1bd4(a0, a1, a2, 1);
}

void func_020d1b74(s32 a0) {
    u16 v1;
    u16 v2;

    v1 = a0;
    func_020d1bc4(1, v1, 0);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020d1bc4(2, v1, v2);
    }
}

void func_020d1b24(s32 a0) {
    u16 v1;
    u16 v2;

    v1 = a0;
    func_020d1bc4(4, v1, 0);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020d1bc4(5, v1, v2);
    }
}

void func_020d19f0(s32 a0) {
    u16 v4;
    u16 v7;
    s32 v2;
    s32 v6;
    u16 v8;
    u16 v1;
    u16 v5;
    u16 v3;

    v1 = 0;
    v2 = 0;
    do {
        func_020d1bc4(1, v1, v2);
        v1++;
    } while (v1 < 3);
    for (v3 = 0; v3 < 3; v3++) {
        for (v4 = 0; v4 < 0x14; v4++) {
            func_020d1bc4(2, v3, v4);
        }
    }
    func_020d1bd4(0, 0, 0, a0);
    func_020d1bc4(6, 0, 0);
    func_020d1bc4(3, 0, 0);
    v5 = 0;
    v6 = 0;
    do {
        func_020d1bc4(4, v5, v6);
        v5++;
    } while (v5 < 5);
    for (v7 = 0; v7 < 5; v7++) {
        for (v8 = 0; v8 < 0x14; v8++) {
            func_020d1bc4(5, v7, v8);
        }
    }
}

void func_020d19c4(struct Unk020d154c *a0, s32 a1, s32 a2) {
    func_020d1db0(a0, a1);
    func_020d1cdc(a0, a1, a2);
}

// non-matching: size: 8 bytes larger (0x120 vs 0x118); 44 words differ (first +0xc)
struct Unk020d154c *func_020d18ac(struct Unk020d154c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk020d1cdcZ *v4;
    void *v5;
    s32 v6;
    struct Unk02159e38B *v7;
    struct Unk020d25acZ *v8;
    struct Unk02159e38B *v11;
    struct Unk02159e38B *v12;
    struct Unk020d25acZ *v15;
    struct Unk02159e38B *v16;

    v1 = a0->mUnk_04;
    v2 = v1 * a1;
    v3 = a0->mUnk_10 + v2;
    v4 = v3 + (v1 - 8);
    v5 = a0->mUnk_14 + v2;
    if (a2 == 0) {
        v6 = v4->mUnk_06;
        if ((v6 & 2) == 0) {
            return 0;
        }
        v4->mUnk_06 = v6 & ~2;
        v4->mUnk_06 = 0;
        MIi_CpuCopy16(v3, v5, v1);
        v7 = data_02159e38;
        v8 = &v7->mUnk_0c[v7->mUnk_06];
        v8->mUnk_00 = a0->mUnk_08 + v2;
        v8->mUnk_04 = v3;
        v8->mUnk_08 = v5;
        v8->mUnk_0c = v1;
        v8->mUnk_10 = a2;
        v11 = data_02159e38;
        v11->mUnk_06 = v11->mUnk_06 + 1;
        return (struct Unk020d154c *) 1;
    }
    v12 = data_02159e38;
    v15 = &v12->mUnk_0c[v12->mUnk_06];
    v15->mUnk_00 = a0->mUnk_08 + v2;
    v15->mUnk_04 = v3;
    v15->mUnk_08 = v5;
    v15->mUnk_0c = v1;
    v15->mUnk_10 = a2;
    v16 = data_02159e38;
    v16->mUnk_06 = v16->mUnk_06 + 1;
    return 0;
}

s32 func_020d17a8(struct Unk020d154c *a0, s32 *a1, s32 a2, s32 a3) {
    struct Unk020d17a8Y *v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_02130e50[a2];
    v2 = v1->mUnk_04 * v1->mUnk_08;
    v3 = 0;
    v4 = func_020038a8(a1, (v2 << 1));
    func_02065144(data_02159e34);
    a0->mUnk_00 = a2;
    v5 = 0;
    a0->mUnk_02 = v1->mUnk_08;
    a0->mUnk_04 = v1->mUnk_04;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a1;
    a0->mUnk_10 = v4;
    a0->mUnk_14 = v4 + v2;
    func_020659e4(a3, a0->mUnk_10, v2, v5, v5, 1);
    func_02065820();
    v6 = 0;
    v7 = func_020651dc();
    func_020659e4(a3 + 0x20000, a0->mUnk_14, v2, v6, v6, 1);
    func_02065820();
    v8 = func_020651dc();
    if (v7 != 0 || v8 != 0) {
        v3 = 3;
    }
    func_02065134(data_02159e34);
    return v3;
}

// non-matching: size, frame: 4 bytes smaller (0x258 vs 0x25c); 102 words differ (first +0x4)
s32 func_020d154c(struct Unk020d154c *a0) {
    u16 v1;
    u32 v2;
    s32 v3;
    s32 v4;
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
    u8 *v17;
    void *v18;
    u8 *v19;
    s32 v20;
    struct Unk020d1cdcZ *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u16 v25;
    u32 v26;
    u32 v27;
    s32 v28;
    void *v29;
    struct Unk020d1cdcZ *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    u16 v34;
    u32 v35;
    u32 v36;
    s32 v37;

    v1 = 0;
    v2 = a0->mUnk_02;
    v3 = 0;
    v4 = a0->mUnk_04;
    if (v2 > 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 2;
        do {
            v14 = 0;
            v15 = a0->mUnk_04 * v1;
            v16 = 0;
            v17 = a0->mUnk_10 + v15;
            v18 = v17 + v4;
            v19 = a0->mUnk_14 + v15;
            v20 = 0;
            v21 = v18 - 8;
            v22 = v21->mUnk_00;
            v23 = 0;
            if (v22 == 0x444f473f || v22 == 0x544f5458) {
                v20 = 1;
            }
            if (v20 != 0) {
                if (v21->mUnk_00 == 0x544f5458) {
                    v24 = 0;
                } else {
                    v25 = 0;
                    v26 = v4 - 4;
                    v27 = 0;
                    if (v26 != 0) {
                        do {
                            v28 = v17[v27];
                            v27++;
                            v25 += v28;
                        } while (v27 < v26);
                    }
                    v24 = v21->mUnk_04 == v25;
                }
                if (v24 != 0) {
                    v14 |= 1;
                } else {
                    v16 = 1;
                }
            } else {
                v23 = 1;
            }
            v29 = v19 + v4;
            v30 = v29 - 8;
            v31 = v30->mUnk_00;
            v32 = 0;
            if (v31 == 0x444f473f || v31 == 0x544f5458) {
                v32 = 1;
            }
            if (v32 != 0) {
                if (v30->mUnk_00 == 0x544f5458) {
                    v33 = 0;
                } else {
                    v34 = 0;
                    v35 = v4 - 4;
                    v36 = 0;
                    if (v35 != 0) {
                        do {
                            v37 = v19[v36];
                            v36++;
                            v34 += v37;
                        } while (v36 < v35);
                    }
                    v33 = v30->mUnk_04 == v34;
                }
                if (v33 != 0) {
                    v14 |= 2;
                } else {
                    v16 = 1;
                }
            } else {
                v23 = 1;
            }
            switch (v14) {
                case 0:
                    func_020d19c4(a0, v1, 1);
                    if (v16 != 0) {
                        v3 = 1;
                    } else if (v23 != 0) {
                        v3 = 2;
                    }
                    break;
                case 1:
                    v30->mUnk_06 |= 1;
                    MIi_CpuCopy16(v17, v19, v4);
                    break;
                case 2:
                    v21->mUnk_06 |= 1;
                    MIi_CpuCopy16(v19, v17, v4);
                    break;
            }
            v1++;
        } while (v1 < (u32) a0->mUnk_02);
    }
    return v3;
}
