#include "code_02043bbc.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02028490.h"
#include "code_02041bfc.h"
#include "code_0206cbc4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020cfe78.h"

s32 func_02044878(void) {
    return data_0214da84->mUnk_0e != 0;
}

void func_02044838(s32 a0) {
    s8 v1;
    s32 v2;

    for (v1 = 0; v1 < 3; v1 = v1 + 1) {
        v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x54);
        if (v2 != 0) {
            *(u8 *) ((u8 *) v2 + 0xb6) = 0xff;
        }
    }
}

struct Unk0200c0d8 *func_02044824(void) {
    return data_0214da84->mUnk_60;
}

void func_020447ac(void *a0) {
    s32 v1;
    struct Unk01ff8980 *v2;

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    if (*(s32 *) ((u8 *) v1 + 0x64) == 0) {
        *(s32 *) ((u8 *) v1 + 0x64) = *(s32 *) ((u8 *) &data_0214da80);
        v2 = (struct Unk01ff8980 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x68);
        *(struct Unk020447acZ *) ((u8 *) v2) =
            *(struct Unk020447acZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
        func_01ff8980(v2);
    }
    *(struct Unk020447acZ *) ((u8 *) a0) = *(struct Unk020447acZ *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68);
}

// non-matching: regs, order: 5 words differ (first +0x8)
s32 func_02044788(s32 a0, s32 a1, s32 a2) {
    return *(s16 *) ((u8 *) data_0213aa32 + (a2 << 1) + (s16) a1 * (s16) 6 + (s16) a0 * (s16) 0x64);
}

struct Unk0204474c *func_0204474c(s32 a0, s32 a1) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    if (!(*(s8 *) ((u8 *) v1 + a0 + 0x19))) {
        return 0;
    }
    return (struct Unk0204474c *) (a0 * 0x500 + (v1 + 0x64c8) + (a1 << 6));
}

void func_02044710(s16 a0, struct Unk020d62d8 *a1) {
    MIi_CpuCopy16(a1, &data_0214da84->mUnk_1a4[a0], 0x85c);
}

s32 func_020446fc(void) {
    return data_0214da84->mUnk_04;
}

s32 func_020446c4(void) {
    struct Unk020446c4Y *v1;
    s32 v2;
    struct Unk020446c4Z *v3;

    v1 = (struct Unk020446c4Y *) data_0214da84;
    v2 = v1->mUnk_06;
    v3 = v1->mUnk_19[v2] != 0 ? &v1->mUnk_1a4[v2] : 0;
    return v3->mUnk_0c;
}

void func_020446b0(s32 a0) {
    data_0214da84->mUnk_44 = a0;
}

s32 func_0204469c(void) {
    return data_0214da84->mUnk_44;
}

s32 func_0204467c(void) {
    return data_0214da84->mUnk_13 == 3;
}

s32 func_0204464c(void) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_13 == 3) {
        v1->mUnk_13 = 1;
    }
    return data_0214da84->mUnk_13;
}

void func_0204462c(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_13 == 3) {
        v1->mUnk_13 = a0;
    }
}

// non-matching: regs: 29 words differ (first +0x8)
void func_020444b8(s32 *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *a2 * 0x10dcd + 1;
    v2 = (u16) (v1 & 0xfff);
    v3 = 0;
    *a2 = v1;
    v4 = ((struct Unk0213aa1c *) data_0213aa1c)[a3].mUnk_00;
    v5 = (s32) (((s64) v2 * 0x19a + 0x800) >> 12) + 0xf33;
    *a0 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v6 = *a0;
    v7 = ((struct Unk0213aa1c *) data_0213aa1c)[a3].mUnk_04;
    *a1 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v8 = *a1;
    if (v8 >= 0xccd) {
        v3 = v8 <= 0x119a ? 1 : 2;
    }
    switch (v3) {
        default:
            return;
        case 0:
            if (v8 < 0xa66) {
                *a1 = 0xa66;
            }
            if (*a1 > 0xc00) {
                *a1 = 0xc00;
            }
            return;
        case 1:
            if (v8 < 0xe66) {
                *a1 = 0xe66;
            }
            return;
        case 2:
            if (v8 < 0x1400) {
                *a1 = 0x1400;
            }
            return;
    }
}

// non-matching: size: 36 bytes smaller (0x110 vs 0x134); 33 words differ (first +0x0)
s32 func_02044384(s32 *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v3;
    u16 v4;

    if (a2 >= 0 && a2 < 4) {
        v1 = *a0 * 0x10dcd + 1;
        v2 = data_021350ba[a2].mUnk_00[a1] * (u16) v1;
        *a0 = v1;
        return (data_021350a4[a2].mUnk_00[a1] + (u16) (v2 >> 0x10)) & 0xff;
    }
    if (a2 != 4) {
        return a2 >= 5 ? 0 : 0;
    }
    v3 = *a0 * 0x10dcd + 1;
    v4 = (u32) ((u16) v3 * 0xa) >> 0x10;
    *a0 = v3;
    switch (v4) {
        case 0:
        case 1:
        case 2:
            return 0;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            return 1;
        case 8:
        case 9:
        default:
            return 2;
    }
}

// non-matching: size: 20 bytes smaller (0x30 vs 0x44); 6 words differ (first +0xc)
s32 func_02044340(s32 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a2 >= 0 && a2 < 8) {
        return data_02139b88[a2];
    }
    if (a2 < 8) {
        return a2 >= 0xe ? 0 : 0;
    }
    if (a2 < 0xe) {
        return 0;
    }
    v1 = 0;
    return v1;
}

static inline u16 func_02044158_inline(s32 *a0, u16 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) ((u32) ((u16) v1 * a1) >> 16);
}

// non-matching: size, frame: push of r4-r8 vs r4-sl; add r1, r1, #88 per pass vs mul r8, ip, r1; 12 bytes smaller
void func_02044158(s32 *a0, s32 a1, s32 a2, s16 *a3, u8 *a4) {
    s16 v3;
    s32 v4;
    s16 v1;
    s16 v2;

    v3 = 0;
    v4 = 0;
    for (v1 = 0; v1 < 10; v1++) {
        a3[v1] = 0;
    }
    for (v2 = 0; v2 < 5; v2++) {
        a3[v2] = data_02135464[a2][v2].mUnk_00[a1] + func_02044158_inline(a0, data_02135464[a2][v2].mUnk_2c[a1]);
        if (a3[v2] > v4) {
            v4 = a3[v2];
            v3 = v2;
        }
    }
    for (v1 = 5; v1 < 9; v1++) {
        a3[v1] = data_02134fc4[v3].mUnk_00[v1 - 5] + func_02044158_inline(a0, data_02134fc4[v3].mUnk_08[v1 - 5]);
    }
    switch (v3) {
        case 0:
            a4[1] = 1;
            a4[0] = 0;
            return;
        case 1:
            a4[1] = 0;
            a4[0] = 0;
            return;
        case 2:
            a4[1] = 0x17;
            a4[0] = 0;
            return;
        case 3:
            a4[1] = 0x16;
            a4[0] = 0;
            return;
        case 4:
            a4[1] = 0x15;
            a4[0] = 0;
            return;
        default:
            a4[1] = 0;
            a4[0] = 0;
            return;
    }
}

void *func_02044148(void) {
    return data_0214da84;
}

// non-matching: size, frame: 56 bytes smaller (0x554 vs 0x58c); 232 words differ (first +0x8)
void func_02043bbc(void) {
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
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    void *v38;
    s16 v39;
    s32 v40;
    void *v41;
    u8 b24[2];
    u8 b26[2];

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = *(s32 *) ((u8 *) &data_0214da84) + 0x10;
    *(s32 *) ((u8 *) &data_0214da80) = v2;
    *(u8 *) ((u8 *) v4) = v2;
    v5 = *(s32 *) ((u8 *) &data_0214da84) + 0x11;
    v6 = 0;
    *(u8 *) ((u8 *) v5) = -1;
    v7 = 0;
    v8 = 0;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x12) = -1;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0x40;
    do {
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + v1 + 0x19) = v10;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + v1 + 0x1c) = v10;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x48) = v10;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x54) = v10;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x740c) = v10;
        func_020d054c((u16 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x1a4 + v6));
        for (v13 = 0; v13 < 0x14; v13++) {
            v14 = *(s32 *) ((u8 *) &data_0214da84);
            *(u16 *) ((u8 *) b24) = v8;
            MIi_CpuClear16(*(u16 *) ((u8 *) b24), (void *) (v14 + 0x1ab8 + v3 + v13 * 0x13c), 0x13c);
            v15 = *(s32 *) ((u8 *) &data_0214da84);
            *(u16 *) ((u8 *) b26) = v9;
            MIi_CpuClear16(*(u16 *) ((u8 *) b26), (void *) (v15 + 0x64c8 + v7 + v13 * 0x40), v12);
        }
        v7 += 0x500;
        v6 += 0x85c;
        v3 += 0x18b0;
        v16 = v1 + 1;
        v1 = v16;
    } while (v16 < 3);
    v17 = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7420) = v17;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x60) = v17;
    v18 = 0;
    do {
        v19 = *(s32 *) ((u8 *) &data_0214da84) + (v17 << 2);
        v17++;
        *(s32 *) ((u8 *) v19 + 0xa4) = v18;
    } while (v17 < 0x40);
    v20 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v20 + 0x74) = v18;
    v21 = v20 + 0x74;
    *(s32 *) ((u8 *) v21 + 4) = v18;
    *(s32 *) ((u8 *) v21 + 8) = v18;
    v22 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v22 + 0x80) = v18;
    v23 = v22 + 0x80;
    *(s32 *) ((u8 *) v23 + 4) = v18;
    *(s32 *) ((u8 *) v23 + 8) = v18;
    v24 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v24 + 0x8c) = v18;
    v25 = v24 + 0x8c;
    *(s32 *) ((u8 *) v25 + 4) = v18;
    *(s32 *) ((u8 *) v25 + 8) = v18;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x98) = v18;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x9c) = v18;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xa0) = v18;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 6) = -1;
    v26 = 0;
    do {
        v27 = *(s32 *) ((u8 *) &data_0214da84) + (v18 << 1);
        v18++;
        *(u16 *) ((u8 *) v27 + 0x38) = v26;
    } while (v18 < 3);
    do {
        v28 = *(s32 *) ((u8 *) &data_0214da84) + v26 + 0x16;
        v26++;
        *(u8 *) ((u8 *) v28) = -1;
    } while (v26 < 3);
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x15) = -1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x64) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68) = 0;
    v29 = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x6c) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x70) = -0x1000;
    v30 = *(s32 *) ((u8 *) &data_02139a48);
    if (v30 != 0) {
        v31 = *(s32 *) ((u8 *) &data_0214da84);
        *(u16 *) ((u8 *) v31 + 0x26) = 0xb4;
    } else {
        v31 = *(s32 *) ((u8 *) &data_0214da84);
        *(u16 *) ((u8 *) v31 + 0x26) = 0;
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 4) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x28) = v29;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 7) = -1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 8) = -1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 9) = -1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x40) = v29;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x14) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2c) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2e) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x30) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x32) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x34) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x36) = v29;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xb) = 1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xc) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x24) = v29;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 5) = -1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xd) = 1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xe) = v29;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xf) = v29;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x22) = v29;
    v32 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v32 + 0x73c8) = v29;
    v33 = v32 + 0x73c8;
    *(s32 *) ((u8 *) v33 + 4) = v29;
    *(s32 *) ((u8 *) v33 + 8) = v29;
    v34 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v34 + 0x73d4) = v29;
    v35 = v34 + 0x73d4;
    *(s32 *) ((u8 *) v35 + 4) = v29;
    *(s32 *) ((u8 *) v35 + 8) = v29;
    v36 = 0;
    do {
        v37 = *(s32 *) ((u8 *) &data_0214da84) + (v29 << 2);
        v29++;
        *(s32 *) ((u8 *) v37 + 0x73e0) = v36;
    } while (v29 < 9);
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x2a) = v36;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0xa) = -1;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x20) = -1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7408) = v36;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7404) = v36;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x741c) = v36;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7418) = v36;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x44) = -1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x13) = 3;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 3) {
        return;
    }
    v38 = func_0200c488(v36, v36);
    if (v38 != 0) {
        *(struct Unk02043bbcZ *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x74) =
            *(struct Unk02043bbcZ *) ((u8 *) v38 + 8);
    }
    v39 = 0;
    v40 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x26);
    if (v40 <= 0) {
        return;
    }
    do {
        v41 = func_0200c488(9, v39);
        if (v41 != 0 && *(s32 *) ((u8 *) v41 + 0x28) != 0) {
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x32) = *(s32 *) ((u8 *) v41 + 0x20) + 1;
        }
        v39++;
    } while (v39 < v40);
}
