#include "code_0208f0e4.h"
#include "code_0200cb28.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208b340.h"
#include "code_0208c130.h"
#include "code_0208d820.h"
#include "code_0208e408.h"
#include "code_0208fda4.h"
#include "itcm/code_01ffd8f8.h"
#include "code_02026bfc.h"
#include "code_02070bb4.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02089a4c.h"
#include "main/code_0208ad24.h"
#include "fixed_vector_operations.h"

void func_0208fd18(s32 a0, s32 a1) {
    struct Unk0208bad4D *v1;

    if (a0 == 0 && (v1 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[a1]) && a1 != data_02154300.mUnk_00) {
        if (v1->mUnk_01 == 0x30 && func_0208c9ac(0x1e) != 0) {
            NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_02154358), 0x30, 9);
        }
        data_02154350.mUnk_36 = 1;
    }
    func_0208ff8c(0x21);
}

void func_0208fd08(s32 a0) {
    data_02154460 = a0;
}

static inline s32 func_0208fc74_inline(struct Unk0215449c *a0) {
    s16 i;
    u16 v1;

    for (i = 0; i < 4; i++) {
        v1 = 1 << i;
        if (!(a0->mUnk_18 & v1)) {
            a0->mUnk_18 |= v1;
            return i;
        }
    }
    return -1;
}

s32 func_0208fc74(s32 a0, s32 a1, void *a2) {
    struct Unk0215449c *v2;
    s32 v1;

    v2 = &data_0215449c;
    v1 = func_0208fc74_inline(v2);
    if (v1 != -1) {
        if (func_0208fb70(&v2->mUnk_28[v1], a0, a1, a2)) {
            return v1;
        }
    }
    return -1;
}

s32 func_0208fb70(void *a0, s32 a1, s32 a2, struct Unk02089c24 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_02129428[data_0215422c.mUnk_18 * 6];
    v2 = data_02129429[data_0215422c.mUnk_18 * 6];
    NNS_SndArcPlayerStartSeqArc(a0, a1, a2);
    if (a1 == 49 && a2 == 3) {
        func_020907d0(49, 5);
    }
    if (*(void **) a0) {
        v3 = func_02089c5c(a3);
        if ((u32) v3 <= v1) {
            v4 = 127;
        } else if ((u32) v3 < v2) {
            v4 = (v2 - v3) * 127 / (v2 - v1);
        } else {
            func_02070f88(a0, 0);
            return -1;
        }
        if (a1 != 50) {
            NNS_SndPlayerSetVolume(a0, v4);
        }
        func_02070d7c(a0, data_0213ceb0, func_02089c24(a3));
    }
    return 1;
}

s32 func_0208f8d0(s32 a0, s32 a1, s32 a2) {
    struct Unk0215449c *v6;
    s32 v1;
    void *v2;
    s32 v3;
    void *v4;
    void *v5;
    s16 i;

    v6 = &data_0215449c;
    v1 = func_0208fc74_inline(v6);
    if (v1 != -1) {
        v2 = &v6->mUnk_28[v1];
        if (a0 >= 50 && a0 <= 54) {
            switch (a1) {
                case 9:
                    v3 = 10;
                    switch (data_0215422c.mUnk_18) {
                        case 8:
                            v3 = 3;
                            break;
                        case 9:
                            v3 = 5;
                            break;
                        case 10:
                            v3 = 7;
                            break;
                        case 11:
                            v3 = 9;
                            break;
                        case 12:
                            break;
                    }
                    if (a2 > v3) {
                        a2 = v3;
                    } else if (a2 < 0) {
                        a2 = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(v2, a0, a1);
                    NNS_SndPlayerWriteVariable(v2, 6, a2);
                    break;
                case 10:
                    v3 = 10;
                    switch (data_0215422c.mUnk_18) {
                        case 8:
                            v3 = 3;
                            break;
                        case 9:
                            v3 = 5;
                            break;
                        case 10:
                            v3 = 7;
                            break;
                        case 11:
                            v3 = 9;
                            break;
                        case 12:
                            break;
                    }
                    if (a2 > v3) {
                        a2 = v3;
                    } else if (a2 < 0) {
                        a2 = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(v2, a0, a1);
                    NNS_SndPlayerWriteVariable(v2, 6, a2);
                    break;
                case 8:
                    v3 = 5;
                    v4 = 0;
                    for (i = 0; i < 3; i++) {
                        v5 = func_01ffdb08(i);
                        if (v5) {
                            v4 = &func_02027530(v5)->mUnk_44;
                            break;
                        }
                    }
                    a2 -= VEC_Distance((Vec3 *) &data_02154314, v4) >> 16;
                    switch (data_0215422c.mUnk_18) {
                        case 8:
                            v3 = 2;
                            break;
                        case 9:
                            v3 = 3;
                            break;
                        case 10:
                            v3 = 4;
                            break;
                        case 11:
                        case 12:
                            break;
                    }
                    if (a2 > v3) {
                        a2 = v3;
                    } else if (a2 < 0) {
                        a2 = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(v2, a0, a1);
                    NNS_SndPlayerWriteVariable(v2, 6, a2);
                    break;
            }
        } else {
            return -1;
        }
    }
    return v1;
}

s32 func_0208f828(s32 a0, s32 a1, s32 a2, void *a3) {
    struct Unk0215449c *v2;
    s32 v1;

    v2 = &data_0215449c;
    v1 = func_0208fc74_inline(v2);
    if (v1 != -1) {
        if (func_0208f6b0(&v2->mUnk_28[v1], a0, a1, a2, a3)) {
            return v1;
        }
    }
    return -1;
}

s32 func_0208f6b0(void *a0, s32 a1, s32 a2, s32 a3, struct Unk02089c24 *a4) {
    s32 v1;
    s32 v9;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = -1;
    NNS_SndArcPlayerStartSeqArc(a0, a1, a2);
    if (*(void **) a0) {
        switch (a1) {
            case 42:
                v1 = 78;
                break;
            case 37:
            case 38:
            case 39:
            case 40:
                v1 = 29;
                break;
            case 23:
                v1 = 49;
                break;
        }
        if (v1 != -1) {
            v9 = data_0215422c.mUnk_18 * 6;
            v2 = data_02129429[v9];
            v3 = func_02089c5c(a4);
            v4 = data_02129428[v9];
            if ((u32) v3 <= v4) {
                v2 = func_0208c298(v1, a2, a3);
            } else if ((u32) v3 < v2) {
                v2 = (v2 - v3) * func_0208c298(v1, a2, a3) / (v2 - v4);
            } else {
                func_02070f88(a0, 0);
                return 0;
            }
            func_02070dac(a0, data_0213ceb0, func_0208c250(v1, a2, a3));
            NNS_SndPlayerSetVolume(a0, v2);
            func_02070d7c(a0, data_0213ceb0, func_02089c24(a4));
        }
    }
    return 1;
}

s32 func_0208f588(s32 a0, s32 a1, struct Unk02089c24 *a2) {
    struct Unk0215449c *v6;
    s32 v1;
    struct Unk02070c84B **v7;
    s32 v9;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u16 v8;

    v6 = &data_0215449c;
    v1 = func_02090578(a0, a1, 127, 0);
    if (v1 != -1) {
        v7 = &data_0215449c.mUnk_28[v1];
        if (*v7) {
            v9 = data_0215422c.mUnk_18 * 6;
            v2 = data_02129429[v9];
            v3 = func_02089c5c(a2);
            v4 = data_02129428[v9];
            if (v3 <= v4) {
                v5 = 127;
            } else if (v3 < v2) {
                v5 = (s32) ((v2 - v3) * 127) / (v2 - v4);
            } else {
                func_02070f88(v7, 0);
                v8 = 1 << v1;
                v6->mUnk_18 &= ~v8;
                v6->mUnk_1c &= ~v8;
                return -1;
            }
            NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) v7, v5);
            func_02070d7c(v7, data_0213ceb0, func_02089c24(a2));
        }
    }
    return v1;
}

static inline void func_0208f350_inline(s32 a0) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return;
    }
    func_02070f18(v1, a0, 10);
}

static inline s32 func_0208f350_inline2(s32 a0) {
    struct Unk0215449c *v2;
    void *v1;
    s16 i;

    if (a0 != 0xff) {
        v2 = &data_0215449c;
        for (i = 0; i < 4; i++) {
            v1 = &v2->mUnk_28[i];
            if (*(void **) v1 && a0 == func_02070c60(v1) && func_02070c3c(v1) == 6) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

s32 func_0208f350(s32 a0) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 >= 61 && v1 <= 65) {
        switch (a0) {
            case 10:
                func_0208f350_inline(6);
                func_0208e398(41);
                break;
            case 12:
                if (func_0208f350_inline2(v1)) {
                    func_0208f350_inline(6);
                    func_0208f350(8);
                    func_0208e398(57);
                } else {
                    func_0208e398(42);
                }
                break;
            case 9:
                if (func_02070c84((struct Unk02070c84B **) &data_02154350) != 45) {
                    func_0208f350_inline(6);
                    func_0208e398(43);
                }
                break;
            case 5:
                func_0208927c(2);
                func_02089a24(72, data_0215422c.mUnk_00);
                func_02089348(2);
                break;
            case 7:
                func_0208f350_inline(6);
                if (func_02070c84((struct Unk02070c84B **) &data_02154350) == 45) {
                    return -1;
                }
                func_020907d0(v1, 9);
                break;
            case 6:
                func_0208e398(56);
                break;
        }
    }
    if (v1 == 0xff) {
        return -1;
    }
    return func_020907d0(v1, a0);
}

s32 func_0208f2fc(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = ((struct Unk0208f2fcZ *) data_02129425)[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_020906e8(v1, a0, a1, a2);
}

s32 func_0208f2a4(s32 a0) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_02090578(v1, a0, 0x7f, 0);
}

void func_0208f250(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return;
    }
    func_02070f18(v1, a0, a1);
}

s32 func_0208f1fc(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0209032c(v1, a0, a1, a2);
}

static inline s32 func_0208f0e4_inline(void) {
    s32 v1;

    v1 = func_02070c3c(&data_02154464);
    if (v1 == 4 || v1 == 5 || v1 == 62) {
        return 1;
    }
    return 0;
}

s32 func_0208f0e4(s32 a0, void *a1) {
    s32 v1;
    s32 v2;
    struct Unk0215449c *v3;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (func_0208f0e4_inline()) {
        return -1;
    }
    if (v1 != 0xff) {
        v3 = &data_0215449c;
        v2 = func_0208fc74_inline(v3);
        if (v2 == -1 || !func_0208fb70(&v3->mUnk_28[v2], v1, a0, a1)) {
            v2 = -1;
        }
        return v2;
    }
    return -1;
}
