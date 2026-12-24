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

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 7 words differ (first +0x0)
void func_0209b114(void) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 != 0x17) {
        v1->mUnk_4868 = 1;
        return;
    }
    if (v1->mUnk_11160 == 0) {
        v1->mUnk_4868 = 1;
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

// non-matching: regs: 9 words differ (first +0x4)
s32 func_0209afe4(s32 a0, s32 a1) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = 1;
    v2 = 0;
    if (a0 == 0) {
        v2 = 1;
    } else {
        v3 = 0;
        if (a1 > 0) {
            do {
                v4 = v1 * 0xa;
                v3++;
                if (a0 >= v1) {
                    v2++;
                }
                v1 = v4;
            } while (v3 < a1);
        }
    }
    return v2;
}

// non-matching: frame, pool, regs, order: 238 words differ (first +0x0)
void func_0209ac14(struct Unk0209ac14Z *a0, s32 a1, s32 a2) {
    s32 v31;
    s32 v30;
    s32 v29;
    s32 v28;
    s32 v27;
    s32 v26;
    s32 v25;
    s32 v24;
    s32 v23;
    s32 v22;
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    u16 b0;

    b0 = 0;
    v1 = 1;
    MIi_CpuClear16(b0, a0, a1 << 1);
    a0->mUnk_00[0] = 0x24;
    if (a2 >= 0x64) {
        if (a2 >= 0x186a0) {
            v2 = 1;
            v3 = 0;
            if (a2 == 0) {
                v3 = 1;
            } else {
                v4 = a1 - 1;
                v5 = 0;
                if (v4 > 0) {
                    do {
                        v6 = v2 * 0xa;
                        v5++;
                        if (a2 >= v2) {
                            v3++;
                        }
                        v2 = v6;
                    } while (v5 < v4);
                }
            }
            v7 = 1;
            if (v3 > 1) {
                do {
                    v7++;
                    v1 *= 0xa;
                } while (v7 < v3);
            }
            v8 = v3 - 5;
            v9 = 1;
            if (v8 >= 1) {
                do {
                    v10 = a2 / v1;
                    v11 = v1;
                    v12 = v9 << 1;
                    v9++;
                    *(u16 *) ((u8 *) a0 + v12) = v10 % 0xa + 0x30;
                    v1 = v11 / 0xa;
                } while (v9 <= v8);
            }
            a0->mUnk_00[v9] = 0x2c;
            v13 = 1;
            do {
                v14 = a2 / v1;
                v15 = v1;
                v16 = v9 + v13;
                v13++;
                a0->mUnk_00[v16] = v14 % 0xa + 0x30;
                v1 = v15 / 0xa;
            } while (v13 <= 3);
            v17 = v9 + v13;
            v18 = a2 / 0xa;
            a0->mUnk_00[v17] = 0x2e;
            a0->mUnk_00[v17 + 1] = v18 % 0xa + 0x30;
            a0->mUnk_00[v17 + 2] = a2 % 0xa + 0x30;
            return;
        }
        v19 = v1;
        v20 = 0;
        if (a2 == 0) {
            v20 = v19;
        } else {
            v21 = a1 - 1;
            v22 = 0;
            if (v21 > 0) {
                do {
                    v23 = v19 * 0xa;
                    v22++;
                    if (a2 >= v19) {
                        v20++;
                    }
                    v19 = v23;
                } while (v22 < v21);
            }
        }
        v24 = 1;
        if (v20 > 1) {
            do {
                v24++;
                v1 *= 0xa;
            } while (v24 < v20);
        }
        v25 = v20 - 2;
        v26 = 1;
        if (v25 >= 1) {
            do {
                v27 = a2 / v1;
                v28 = v1;
                v29 = v26 << 1;
                v26++;
                *(u16 *) ((u8 *) a0 + v29) = v27 % 0xa + 0x30;
                v1 = v28 / 0xa;
            } while (v26 <= v25);
        }
        v30 = a2 / 0xa;
        a0->mUnk_00[v26] = 0x2e;
        a0->mUnk_00[v26 + 1] = v30 % 0xa + 0x30;
        a0->mUnk_00[v26 + 2] = a2 % 0xa + 0x30;
        return;
    }
    v31 = a2 / 0xa;
    a0->mUnk_02 = 0x30;
    a0->mUnk_04 = 0x2e;
    a0->mUnk_06 = v31 % 0xa + 0x30;
    a0->mUnk_08 = a2 % 0xa + 0x30;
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

// non-matching: regs, sched: 30 words differ (first +0x8)
s32 func_0209a9fc(struct Unk0209a9fc *a0, s32 a1, s32 a2) {
    struct Unk021482b8 *v1;
    struct Unk0209a9fc *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020cf098 *v8;
    s16 v9;
    s16 v10;
    s32 v11;

    v1 = data_021482b8;
    v2 = a0;
    v3 = a2;
    v4 = 0;
    func_020ff4d4();
    if (v1->mUnk_00.mUnk_04 != -1) {
        v5 = 0;
        do {
            v6 = 0;
            if (v3 == 4) {
                v7 = 0;
                if (func_020d04f8() > 0) {
                    do {
                        v8 = 0;
                        v9 = -1;
                        v10 = 0;
                        do {
                            for (v9++; v9 < 3 && func_020d049c(v9)->mUnk_00 == 0xffff; v9++) {
                            }
                            v10++;
                        } while (v10 < v7);
                        if (v9 >= 3) {
                            v9 = -1;
                        }
                        if (v9 >= 0) {
                            v8 = func_020d049c(v9);
                        }
                        v7++;
                        if (v1->mUnk_00.mUnk_02 == v8->mUnk_06) {
                            v6++;
                        }
                    } while (v7 < func_020d04f8());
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

// non-matching: regs, sched: 32 words differ (first +0x8)
s32 func_0209a868(struct Unk0209a558 *a0, s32 a1, s32 a2) {
    struct Unk021482b8 *v1;
    struct Unk0209a558 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020cf098 *v8;
    s16 v9;
    s16 v10;
    s32 v11;

    v1 = data_021482b8;
    v2 = a0;
    v3 = a2;
    v4 = 0;
    func_020ff4d4();
    if (v1->mUnk_00.mUnk_04 != -1) {
        v5 = 0;
        do {
            v6 = 0;
            if (v3 == 4) {
                v7 = 0;
                if (func_020d04f8() > 0) {
                    do {
                        v8 = 0;
                        v9 = -1;
                        v10 = 0;
                        do {
                            for (v9++; v9 < 3 && func_020d049c(v9)->mUnk_00 == 0xffff; v9++) {
                            }
                            v10++;
                        } while (v10 < v7);
                        if (v9 >= 3) {
                            v9 = -1;
                        }
                        if (v9 >= 0) {
                            v8 = func_020d049c(v9);
                        }
                        v7++;
                        if (v1->mUnk_00.mUnk_02 == v8->mUnk_06) {
                            v6++;
                        }
                    } while (v7 < func_020d04f8());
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

// non-matching: regs, sched: 28 words differ (first +0x8)
s32 func_0209a64c(struct Unk0209a558 *a0, s32 a1, s32 a2) {
    struct Unk021482b8 *v1;
    struct Unk0209a558 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020cf098 *v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = data_021482b8;
    v2 = a0;
    v3 = a2;
    v4 = 0;
    func_020ff4d4();
    if (v1->mUnk_00.mUnk_04 != -1) {
        v5 = 0;
        do {
            v6 = 0;
            if (v3 == 4) {
                v7 = 0;
                if (func_020d04f8() > 0) {
                    do {
                        v8 = 0;
                        v9 = -1;
                        v10 = 0;
                        do {
                            for (v9++; v9 < 3 && func_020d049c(v9)->mUnk_00 == 0xffff; v9++) {
                            }
                            v10++;
                        } while (v10 < v7);
                        if (v9 >= 3) {
                            v9 = -1;
                        }
                        if (v9 >= 0) {
                            v8 = func_020d049c(v9);
                        }
                        v7++;
                        if (v1->mUnk_00.mUnk_02 == v8->mUnk_06) {
                            v6++;
                        }
                    } while (v7 < func_020d04f8());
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

// non-matching: regs, order: 4 words differ (first +0x8)
s32 func_0209a5a0(struct Unk0209a5a0 *a0, s32 a1, s32 a2) {
    struct Unk0209a5a0 *v1;
    s32 v2;
    struct Unk021482b8 *v3;
    s32 v4;

    v1 = a0;
    v2 = 0;
    v3 = data_021482b8;
    v4 = func_020cece8();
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
