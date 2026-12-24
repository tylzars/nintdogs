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
#include "reset_interrupts_halt_5.h"

void func_020d218c(void) {
    struct Unk020d21e4 *v1;

    v1 = (struct Unk020d21e4 *) data_02159e38->mUnk_141c->mUnk_04;
    if (((s32 *) v1)[0] == 0 && ((s32 *) v1)[1] == 0) {
        func_020d21e4(v1);
    }
}

// non-matching: frame, pool, regs, order: 156 words differ (first +0x0)
void func_020d1db0(struct Unk020d154c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    void *v22;
    s32 v23;
    s16 v24;
    s32 v25;
    void *v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    u8 b0[2];
    u8 b2[2];
    u8 b4[2];
    u8 b6[6];
    u8 b12[16];
    u8 b28[12];
    u8 b40[80];

    v1 = *(s32 *) ((u8 *) a0 + 4);
    v2 = v1 * a1 + *(s32 *) ((u8 *) a0 + 0x10);
    *(u16 *) ((u8 *) b0) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) v2, v1);
    v3 = v2 + v1 - 8;
    *(u16 *) ((u8 *) v3 + 6) |= 1;
    v4 = *(u16 *) ((u8 *) a0);
    switch (v4) {
        case 1:
            *(u16 *) ((u8 *) b2) = 0;
            MIi_CpuClear16(*(u16 *) ((u8 *) b2), (void *) (v2 + 4), 0x85c);
            *(u16 *) ((u8 *) v2 + 4) = 0xffff;
            return;
        case 0:
            v5 = v2 + 0x60;
            func_0200718c((struct Unk020070b0 *) ((s32) b12), (struct Unk020070b0B *) ((s32) b28));
            v6 = func_02080d64();
            OS_GetOwnerInfo((OwnerInfo *) ((s32) b40));
            *(s32 *) ((u8 *) v2 + 0x60) = (s32) v6 & -1;
            *(s32 *) ((u8 *) v5 + 4) = (s32) (v6 >> 32) & -1;
            OS_GetMacAddress((void *) (v5 + 8));
            *(u8 *) ((u8 *) v5 + 0xe) = *(s32 *) ((u8 *) b28 + 8);
            *(u8 *) ((u8 *) v5 + 0xf) = *(s32 *) ((u8 *) b28 + 4);
            *(u8 *) ((u8 *) v5 + 0x10) = *(s32 *) ((u8 *) b28);
            *(u8 *) ((u8 *) v5 + 0x11) = *(s32 *) ((u8 *) b12 + 8);
            *(u8 *) ((u8 *) v5 + 0x12) = *(s32 *) ((u8 *) b12 + 4);
            *(u8 *) ((u8 *) v5 + 0x13) = *(s32 *) ((u8 *) b12);
            v7 = 0;
            *(s32 *) ((u8 *) v5 + 0x18) = *(s32 *) ((u8 *) &data_021314ec);
            v8 = *(u16 *) ((u8 *) data_021314e0);
            *(u16 *) ((u8 *) v5 + 0x1c) = v8;
            *(u16 *) ((u8 *) v5 + 0x1e) = -1;
            *(u16 *) ((u8 *) v5 + 0x20) = 0xffff;
            *(u16 *) ((u8 *) v5 + 0x22) = v7;
            *(u8 *) ((u8 *) v5 + 0x24) = 3;
            *(u8 *) ((u8 *) v5 + 0x25) = v7;
            *(u8 *) ((u8 *) v5 + 0x26) = 1;
            *(u8 *) ((u8 *) v5 + 0x27) = v7;
            *(u8 *) ((u8 *) v5 + 0x28) = v7;
            *(u8 *) ((u8 *) v5 + 0x29) = v7;
            *(u8 *) ((u8 *) v5 + 0x2b) = v7;
            v9 = v2 + 0xb4;
            do {
                v10 = v9 + v7;
                v7++;
                *(u8 *) ((u8 *) v10) = -1;
            } while (v7 < 4);
            v11 = v9 + 4;
            v12 = 0;
            v13 = 0;
            do {
                *(u16 *) ((u8 *) v11) = -1;
                *(u16 *) ((u8 *) v11 + 2) = v13;
                v12++;
                *(s32 *) ((u8 *) v11 + 4) = v13;
                v11 += 8;
            } while (v12 < 8);
            v14 = v2;
            do {
                v15 = 0;
                v16 = v14;
                do {
                    v15++;
                    *(u16 *) ((u8 *) v16 + 0xf8) = 0xffff;
                    v16 += 0x1c;
                } while (v15 < 4);
                v13++;
                v14 += 0x70;
            } while (v13 < 3);
            v17 = v2 + 0x248;
            v18 = 0;
            v19 = 0;
            do {
                *(u16 *) ((u8 *) v17) = -1;
                *(u8 *) ((u8 *) v17 + 2) = -1;
                v18++;
                *(u8 *) ((u8 *) v17 + 3) = v19;
                v17 += 4;
            } while (v18 < 0xc8);
            *(u16 *) ((u8 *) b6) = 2;
            *(u16 *) ((u8 *) b6 + 2) = v19;
            func_020cf19c((void *) ((s32) b6), 1);
            *(u16 *) ((u8 *) b6) = 3;
            *(u16 *) ((u8 *) b6 + 2) = v8;
            func_020cf19c((void *) ((s32) b6), 2);
            v20 = 0;
            v21 = *(s16 *) ((u8 *) data_021314dc);
            if (v21 > 0) {
                v22 = (void *) ((s32) b6);
                do {
                    v23 = *(u16 *) ((u8 *) data_021314f0 + (v20 << 1));
                    *(u16 *) ((u8 *) b6) = 3;
                    *(u16 *) ((u8 *) b6 + 2) = v23;
                    func_020cf19c(v22, 1);
                    v20++;
                } while (v20 < v21);
            }
            v24 = 0;
            v25 = *(s16 *) ((u8 *) data_021314d4);
            if (v25 > 0) {
                v26 = (void *) ((s32) b6);
                do {
                    v27 = *(u16 *) ((u8 *) data_021314f8 + (v24 << 1));
                    *(u16 *) ((u8 *) b6) = 4;
                    *(u16 *) ((u8 *) b6 + 2) = v27;
                    func_020cf19c(v26, 1);
                    v24++;
                } while (v24 < v25);
            }
            v28 = 0;
            v29 = v2 + 0x568;
            v30 = 0;
            do {
                *(u8 *) ((u8 *) v29 + 0xe) = v30;
                v28++;
                *(u8 *) ((u8 *) v29 + 0xf) = -1;
                v29 += 0x10;
            } while (v28 < 0x14);
            return;
        case 4:
            *(u16 *) ((u8 *) b4) = 0;
            MIi_CpuClear16(*(u16 *) ((u8 *) b4), (void *) (v2 + 4), 0x85c);
            *(u16 *) ((u8 *) v2 + 4) = 0xffff;
            return;
        case 2:
        case 3:
        case 5:
        case 6:
        default:
            return;
    }
}

// non-matching: regs, order: 27 words differ (first +0xc)
void func_020d1cdc(struct Unk020d154c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 *v2;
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
    v2 = (s32 *) ((u8 *) a0->mUnk_10 + v1 * a1);
    v3 = (struct Unk020d1cdcZ *) ((u8 *) v2 + (v1 - 8));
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
                v8 = *(u8 *) ((u8 *) v2 + v6);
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
                v11 = *(u8 *) ((u8 *) v2 + v9);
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
    u8 b12[80];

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
        OS_GetOwnerInfo((OwnerInfo *) b12);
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
struct Unk020d154c *func_020d18ac(struct Unk020d18acW *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk020d18acZ *v4;
    void *v5;
    s32 v6;
    struct Unk020d18acU *v7;
    struct Unk020d18acV *v8;
    s32 v9;
    struct Unk020d18acY *v10;
    struct Unk020d18acU *v11;
    struct Unk020d18acU *v12;
    struct Unk020d18acV *v13;
    s32 v14;
    struct Unk020d18acX *v15;
    struct Unk020d18acU *v16;

    v1 = a0->mUnk_04;
    v2 = v1 * a1;
    v3 = (void *) ((u8 *) a0->mUnk_10 + v2);
    v4 = (struct Unk020d18acZ *) ((u8 *) v3 + (v1 - 8));
    v5 = (void *) (a0->mUnk_14 + v2);
    if (a2 == 0) {
        v6 = v4->mUnk_06;
        if ((v6 & 2) == 0) {
            return 0;
        }
        v4->mUnk_06 = v6 & ~2;
        v4->mUnk_06 = 0;
        MIi_CpuCopy16(v3, v5, v1);
        v7 = (struct Unk020d18acU *) data_02159e38;
        v8 = &v7->mUnk_0c;
        v9 = (s16) v7->mUnk_06 * (s16) 0x14;
        *(s32 *) ((u8 *) v8 + v9) = a0->mUnk_08 + v2;
        v10 = (struct Unk020d18acY *) ((u8 *) v8 + v9);
        v10->mUnk_04 = v3;
        v10->mUnk_08 = v5;
        v10->mUnk_0c = v1;
        v10->mUnk_10 = a2;
        v11 = (struct Unk020d18acU *) data_02159e38;
        v11->mUnk_06 = v11->mUnk_06 + 1;
        return (struct Unk020d154c *) 1;
    }
    v12 = (struct Unk020d18acU *) data_02159e38;
    v13 = &v12->mUnk_0c;
    v14 = (s16) v12->mUnk_06 * (s16) 0x14;
    *(s32 *) ((u8 *) v13 + v14) = a0->mUnk_08 + v2;
    v15 = (struct Unk020d18acX *) ((u8 *) v13 + v14);
    v15->mUnk_04 = v3;
    v15->mUnk_08 = v5;
    v15->mUnk_0c = v1;
    v15->mUnk_10 = a2;
    v16 = (struct Unk020d18acU *) data_02159e38;
    v16->mUnk_06 = v16->mUnk_06 + 1;
    return 0;
}

s32 func_020d17a8(struct Unk020d154c *a0, s32 *a1, s32 a2, s32 a3) {
    struct Unk020d17a8Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_02130e50[a2];
    v2 = v1->mUnk_04 * v1->mUnk_08;
    v3 = 0;
    v4 = (s32) func_020038a8(a1, (v2 << 1));
    func_02065144(data_02159e34);
    a0->mUnk_00 = a2;
    v5 = 0;
    a0->mUnk_02 = v1->mUnk_08;
    a0->mUnk_04 = v1->mUnk_04;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a1;
    a0->mUnk_10 = (void *) v4;
    a0->mUnk_14 = (void *) (v4 + v2);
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

// non-matching: size, frame: 20 bytes larger (0x270 vs 0x25c); 102 words differ (first +0x4)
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u16 v25;
    u32 v26;
    u32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    u16 v34;
    u32 v35;
    u32 v36;
    s32 v37;

    v1 = 0;
    v2 = *(u16 *) ((u8 *) a0 + 2);
    v3 = 0;
    v4 = *(s32 *) ((u8 *) a0 + 4);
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
            v15 = *(s32 *) ((u8 *) a0 + 4) * v1;
            v16 = 0;
            v17 = *(s32 *) ((u8 *) a0 + 0x10) + v15;
            v18 = v17 + v4;
            v19 = *(s32 *) ((u8 *) a0 + 0x14) + v15;
            v20 = 0;
            v21 = v18 - 8;
            v22 = *(s32 *) ((u8 *) v18 - 8);
            v23 = 0;
            if (v22 == 0x444f473f || v22 == 0x544f5458) {
                v20 = 1;
            }
            if (v20 != 0) {
                if (*(s32 *) ((u8 *) v21) == 0x544f5458) {
                    v24 = 0;
                } else {
                    v25 = 0;
                    v26 = v4 - 4;
                    v27 = 0;
                    if (v26 != 0) {
                        do {
                            v28 = *(u8 *) ((u8 *) v17 + v27);
                            v27++;
                            v25 += v28;
                        } while (v27 < v26);
                    }
                    v24 = *(u16 *) ((u8 *) v21 + 4) == v25;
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
            v31 = *(s32 *) ((u8 *) v29 - 8);
            v32 = 0;
            if (v31 == 0x444f473f || v31 == 0x544f5458) {
                v32 = 1;
            }
            if (v32 != 0) {
                if (*(s32 *) ((u8 *) v30) == 0x544f5458) {
                    v33 = 0;
                } else {
                    v34 = 0;
                    v35 = v4 - 4;
                    v36 = 0;
                    if (v35 != 0) {
                        do {
                            v37 = *(u8 *) ((u8 *) v19 + v36);
                            v36++;
                            v34 += v37;
                        } while (v36 < v35);
                    }
                    v33 = *(u16 *) ((u8 *) v30 + 4) == v34;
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
                    *(u16 *) ((u8 *) v30 + 6) |= 1;
                    MIi_CpuCopy16((void *) v17, (void *) v19, v4);
                    break;
                case 2:
                    *(u16 *) ((u8 *) v21 + 6) |= 1;
                    MIi_CpuCopy16((void *) v19, (void *) v17, v4);
                    break;
            }
            v1++;
        } while (v1 < (u32) * (u16 *) ((u8 *) a0 + 2));
    }
    return v3;
}
