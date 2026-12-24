#include "code_0209a5a0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ff1b4.h"

void func_0209b15c(void) {}

void func_0209b114(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 == 0x17) {
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4000.mUnk_868 = 1;
        }
    } else {
        v1->mUnk_4000.mUnk_868 = 1;
    }
}

s32 func_0209b034(struct Unk021482b8 *a0, s32 a1) {
    struct Unk020cf4e4 *v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    switch (a1) {
        case 2:
            v1 = a0->mUnk_00.mUnk_1c;
            break;
        case 1:
            v2 = a0->mUnk_00.mUnk_18 * a0->mUnk_00.mUnk_16;
            v1 = v2 / 0x64;
            break;
        case 3:
            v3 = 0;
            for (v4 = 0; v4 < 0xc8; v4++) {
                v5 = func_020cf4e4((s16) v4);
                if (a0->mUnk_00.mUnk_00 == v5->mUnk_02 && a0->mUnk_00.mUnk_02 == v5->mUnk_00 && v5->mUnk_03 > 1) {
                    v3 = 1;
                    break;
                }
            }
            v1 = v3 != 0 ? 0 : a0->mUnk_00.mUnk_18;
            break;
        default:
            v1 = a0->mUnk_00.mUnk_18;
            break;
    }
    return v1 / 0xa * 0xa;
}

s32 func_0209afe4(s32 a0, s32 a1) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = 0;
    if (a0 == 0) {
        v2 = 1;
    } else {
        v3 = 0;
        if (a1 > 0) {
            do {
                v3++;
                if (a0 >= v1) {
                    v2++;
                }
                v1 = v1 * 0xa;
            } while (v3 < a1);
        }
    }
    return v2;
}

static inline s32 func_0209ac14_inline(s32 a0, s32 a1) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = 0;
    if (a0 == 0) {
        v2 = 1;
    } else {
        for (v3 = 0; v3 < a1; v3++) {
            if (a0 >= v1) {
                v2++;
            }
            v1 *= 0xa;
        }
    }
    return v2;
}

static inline void func_0209ac14_inline2(u16 *a0, s32 a1) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, a0, a1);
}

void func_0209ac14(u16 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 1;
    func_0209ac14_inline2(a0, a1 << 1);
    a0[0] = 0x24;
    if (a2 < 0x64) {
        a0[1] = 0x30;
        a0[2] = 0x2e;
        a0[3] = a2 / 0xa % 0xa + 0x30;
        a0[4] = a2 % 0xa + 0x30;
    } else if (a2 < 0x186a0) {
        v1 = func_0209ac14_inline(a2, a1 - 1);
        for (v3 = 1; v3 < v1; v3++) {
            v2 *= 0xa;
        }
        for (v3 = 1; v3 <= v1 - 2; v3++) {
            a0[v3] = a2 / v2 % 0xa + 0x30;
            v2 /= 0xa;
        }
        a0[v3] = 0x2e;
        a0[v3 + 1] = a2 / 0xa % 0xa + 0x30;
        a0[v3 + 2] = a2 % 0xa + 0x30;
    } else {
        v1 = func_0209ac14_inline(a2, a1 - 1);
        for (v3 = 1; v3 < v1; v3++) {
            v2 *= 0xa;
        }
        for (v3 = 1; v3 <= v1 - 5; v3++) {
            a0[v3] = a2 / v2 % 0xa + 0x30;
            v2 /= 0xa;
        }
        a0[v3] = 0x2c;
        for (v4 = 1; v4 <= 3; v4++) {
            a0[v3 + v4] = a2 / v2 % 0xa + 0x30;
            v2 /= 0xa;
        }
        v3 += v4;
        a0[v3] = 0x2e;
        a0[v3 + 1] = a2 / 0xa % 0xa + 0x30;
        a0[v3 + 2] = a2 % 0xa + 0x30;
    }
}

s32 func_0209ab74(struct Unk0209ab74 *a0, s32 a1, s32 a2) {
    struct Unk021482b8 *v1;
    struct Unk0209ab74 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_021482b8;
    v2 = a0;
    v3 = 0;
    while (v1->mUnk_00.mUnk_04 != -1) {
        v4 = v1->mUnk_00.mUnk_14;
        v5 = 0;
        if ((v4 & a2) != 0) {
            if ((v4 & 0x38) != 0) {
                if (v1->mUnk_00.mUnk_16 != 0) {
                    v5 = 1;
                }
            } else {
                v5 = 1;
            }
        }
        if (v5 != 0) {
            v2->mUnk_00 = v1->mUnk_00;
            v2++;
            v3++;
        }
        v1++;
    }
    return v3;
}

static inline struct Unk020cf098 *func_0209a9fc_inline(s32 a0) {
    struct Unk020cf098 *v1;
    s16 v2;
    s16 v3;

    v1 = 0;
    v3 = -1;
    v2 = 0;
    do {
        for (v3++; v3 < 3 && func_020d049c(v3)->mUnk_00 == 0xffff; v3++) {
        }
    } while (v2++ < a0);
    if (v3 >= 3) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_020d049c(v3);
    }
    return v1;
}

s32 func_0209a9fc(struct Unk0209a9fc *a0, s32 a1, s32 a2) {
    s32 v7;
    s32 v6;
    struct Unk021482b8 *v1;
    struct Unk0209a9fc *v2;
    s32 v3;
    s32 v4;
    s32 v11;

    v1 = data_021482b8;
    v2 = a0;
    v3 = a2;
    v4 = 0;
    func_020ff4d4();
    if (v1->mUnk_00.mUnk_04 != -1) {
        do {
            v6 = 0;
            if (v3 == 4) {
                for (v7 = 0; v7 < func_020d04f8(); v7++) {
                    if (v1->mUnk_00.mUnk_02 == func_0209a9fc_inline(v7)->mUnk_06) {
                        v6++;
                    }
                }
            }
            if (v1->mUnk_00.mUnk_04 == v3 && (v11 = v1->mUnk_00.mUnk_0c) > v6 && v1->mUnk_00.mUnk_14 != 0x80) {
                v2->mUnk_00 = v1->mUnk_00;
                v2++;
                v4++;
            }
            v1++;
        } while (v1->mUnk_00.mUnk_04 != -1);
    }
    return v4;
}

s32 func_0209a868(struct Unk0209a558 *a0, s32 a1, s32 a2) {
    s32 v7;
    s32 v6;
    struct Unk021482b8 *v1;
    struct Unk0209a558 *v2;
    s32 v3;
    s32 v4;
    s32 v11;

    v1 = data_021482b8;
    v2 = a0;
    v3 = a2;
    v4 = 0;
    func_020ff4d4();
    if (v1->mUnk_00.mUnk_04 != -1) {
        do {
            v6 = 0;
            if (v3 == 4) {
                for (v7 = 0; v7 < func_020d04f8(); v7++) {
                    if (v1->mUnk_00.mUnk_02 == func_0209a9fc_inline(v7)->mUnk_06) {
                        v6++;
                    }
                }
            }
            if (v1->mUnk_00.mUnk_04 == v3 && (v11 = v1->mUnk_00.mUnk_0c) > v6 && v1->mUnk_00.mUnk_14 != 0x80) {
                v2->mUnk_00 = v1->mUnk_00;
                if (v1->mUnk_00.mUnk_04 == 4) {
                    v2->mUnk_00.mUnk_0c = v2->mUnk_00.mUnk_0c - v6;
                }
                v2++;
                v4++;
            }
            v1++;
        } while (v1->mUnk_00.mUnk_04 != -1);
    }
    return v4;
}

s32 func_0209a64c(struct Unk0209a558 *a0, s32 a1, s32 a2) {
    s32 v7;
    s32 v6;
    struct Unk021482b8 *v1;
    struct Unk0209a558 *v2;
    s32 v3;
    s32 v4;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = data_021482b8;
    v2 = a0;
    v3 = a2;
    v4 = 0;
    func_020ff4d4();
    if (v1->mUnk_00.mUnk_04 != -1) {
        do {
            v6 = 0;
            if (v3 == 4) {
                for (v7 = 0; v7 < func_020d04f8(); v7++) {
                    if (v1->mUnk_00.mUnk_02 == func_0209a9fc_inline(v7)->mUnk_06) {
                        v6++;
                    }
                }
            }
            if (v1->mUnk_00.mUnk_04 == v3 && (v11 = v1->mUnk_00.mUnk_0c) > v6 &&
                (v3 != 1 || ((v12 = v1->mUnk_00.mUnk_02) != 0x3e && v12 != 0x3f && v12 != 0x3c && v12 != 0x3d &&
                             v12 != 0x65 && v12 != 0x66 && v12 != 0x67 && v12 != 0x68 && v12 != 0x69 && v12 != 0x6a)) &&
                (v3 != 5 || ((v13 = v1->mUnk_00.mUnk_02) != 0 && v13 != 1 && v13 != 2 && v13 != 3 && v13 != 4 &&
                             v13 != 5 && v13 != 6 && v13 != 7))) {
                v2->mUnk_00 = v1->mUnk_00;
                v2++;
                v4++;
            }
            v1++;
        } while (v1->mUnk_00.mUnk_04 != -1);
    }
    return v4;
}

s32 func_0209a5a0(struct Unk0209a5a0 *a0, s32 a1, s32 a2) {
    struct Unk0209a5a0 *v1;
    s32 v2;
    struct Unk021482b8 *v3;
    s32 v4;

    v1 = a0;
    v2 = 0;
    v4 = func_020cece8();
    v3 = data_021482b8;
    func_020ff4d4();
    while (v3->mUnk_00.mUnk_04 != -1) {
        if (v3->mUnk_00.mUnk_00 == a2 && v3->mUnk_00.mUnk_0c != 0 &&
            ((v3->mUnk_00.mUnk_14 & 0x100) == 0 || v4 != v3->mUnk_00.mUnk_02)) {
            v1->mUnk_00 = v3->mUnk_00;
            v1++;
            v2++;
        }
        v3++;
    }
    return v2;
}
