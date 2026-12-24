#include "main/code_0208ad24.h"
#include "code_0200c0d8.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_0208c130.h"
#include "code_0208cc84.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_02098c60.h"

struct Unk02154314 data_02154314;

u16 data_0213ce94 = 0xf;

static inline s32 func_0208ad24_inline(s32 a0, s32 a1, s32 a2) {
    struct Unk0208c298 *v1;
    s32 v2;

    v1 = &(data_0213cf48[a0])->mUnk_08[a1];
    v2 = v1->mUnk_04 + (a2 >> v1->mUnk_01);
    if (v2 > 0x7fff) {
        return 0x7fff;
    }
    if (v2 < -0x8000) {
        v2 = -0x8000;
    }
    return v2;
}

static inline NNSSndSeqPlayer **func_0208ad24_inline2(struct Unk0208ad24 *a0, s32 i, s32 a2) {
    s32 v1 = a0->mUnk_28[i];
    s32 v2 = func_0208b9c8(a0, a2);

    if (v2 != -1) {
        a0->mUnk_28[v2] = v1;
        a0->mUnk_26 |= 1 << v2;
    }
    return (NNSSndSeqPlayer **) &a0->mUnk_18 + i;
}

void func_0208ad24(struct Unk0208ad24 *a0, struct Unk02089c24 *a1) {
    struct Unk0208bad4D *v1;
    s32 v2;
    s16 v8;
    u32 v9;
    s16 v7;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s16 i;
    NNSSndSeqPlayer **v10;

    v1 = data_0213cf48[a0->mUnk_24];
    if (a1 != 0) {
        data_02154314.mUnk_00 = a1->mUnk_00;
    }
    if (v1 != 0 && v1->mUnk_01 != 0xff) {
        v3 = data_02129428[data_0215422c.mUnk_18 * 6];
        v4 = data_02129429[data_0215422c.mUnk_18 * 6];
        v5 = 0;
        func_0208c198(a0);
        for (i = 0; i < a0->mUnk_00; i++) {
            v7 = a0->mUnk_0c[i];
            v8 = a0->mUnk_12[i];
            v10 = (NNSSndSeqPlayer **) &a0->mUnk_18 + i;
            v6 = 1 << i;
            if (a0->mUnk_04 != 0 && (a0->mUnk_04 & v6) != 0 && (a0->mUnk_06 & v6) == 0) {
                func_02070f88((struct Unk02070c84B **) v10, 0);
                a0->mUnk_04 &= ~v6;
                a0->mUnk_26 &= ~v6;
                if (a0->mUnk_24 >= 0x40 && a0->mUnk_24 <= 0x42) {
                    if (v8 == 4) {
                        v10 = func_0208ad24_inline2(a0, i, 6);
                    } else if (v8 == 5) {
                        v10 = func_0208ad24_inline2(a0, i, 7);
                    }
                    if (data_02154350.mUnk_22 != 0xf0) {
                        func_0208cfcc(0x50, 0x3c);
                        func_0208cf44(0xf0);
                    }
                }
            }
            if (a0->mUnk_08 & v6) {
                if (v5 == 0) {
                    if (a1 == 0) {
                        v9 = 0;
                    } else {
                        v9 = func_02089c5c(a1);
                    }
                    v5 = 1;
                }
                if (v9 < v4) {
                    if (v7 == 0x1f) {
                        NNS_SndArcPlayerStartSeqArc(v10, data_02154300.mUnk_02 + 0x1f, 0);
                        NNS_SndPlayerWriteVariable(v10, 4, v8);
                    } else {
                        if (v8 == 0 || v8 == 3) {
                            func_02089d38((struct Unk0208ad24 *) a0, a0->mUnk_0c[0], 4);
                        }
                        NNS_SndArcPlayerStartSeqArc(v10, v7, v8);
                    }
                    if (a0->mUnk_26 & v6) {
                        a0->mUnk_40[i] = func_0208c298(a0->mUnk_24, a0->mUnk_12[i], a0->mUnk_28[i]);
                        a0->mUnk_34[i] = func_0208ad24_inline(a0->mUnk_24, a0->mUnk_12[i], a0->mUnk_28[i]);
                    }
                }
                a0->mUnk_08 ^= v6;
            }
            if (*v10 != 0) {
                if (v5 == 0) {
                    if (a1 == 0) {
                        v9 = 0;
                    } else {
                        v9 = func_02089c5c(a1);
                    }
                    v5 = 1;
                }
                if (v9 <= v3) {
                    if (a0->mUnk_26 & v6) {
                        if (a0->mUnk_04 != 0 && (a0->mUnk_04 & v6) != 0 && (a0->mUnk_06 & v6) != 0) {
                            v2 = func_0208c298(a0->mUnk_24, a0->mUnk_12[i], a0->mUnk_28[i]);
                        } else {
                            v2 = a0->mUnk_40[i];
                        }
                    } else {
                        v2 = 0x7f;
                    }
                } else if (v9 < v4) {
                    if (a0->mUnk_26 & v6) {
                        s32 v13;
                        if (a0->mUnk_04 != 0 && (a0->mUnk_04 & v6) != 0 && (a0->mUnk_06 & v6) != 0) {
                            v13 = func_0208c298(a0->mUnk_24, a0->mUnk_12[i], a0->mUnk_28[i]);
                        } else {
                            v13 = a0->mUnk_40[i];
                        }
                        v2 = v13 * (s32) (v4 - v9) / (v4 - v3);
                    } else {
                        v2 = (s32) (v4 - v9) * 0x7f / (v4 - v3);
                    }
                } else {
                    v2 = 0;
                    func_02070f88((struct Unk02070c84B **) v10, v2);
                    if (a0->mUnk_04 & v6) {
                        a0->mUnk_04 ^= v6;
                    }
                }
                NNS_SndPlayerSetVolume(v10, v2);
                if (a1 != 0) {
                    func_02070d7c((struct Unk02070c84B **) v10, data_0213ce94, func_02089c24(a1));
                }
                if (a0->mUnk_26 & v6) {
                    s32 v14;
                    if (a0->mUnk_04 != 0 && (a0->mUnk_04 & v6) != 0 && (a0->mUnk_06 & v6) != 0) {
                        v14 = func_0208ad24_inline(a0->mUnk_24, a0->mUnk_12[i], a0->mUnk_28[i]);
                    } else {
                        v14 = a0->mUnk_34[i];
                    }
                    func_02070dac((struct Unk02070dacB **) v10, data_0213ce94, v14);
                }
            }
            if ((a0->mUnk_0a & v6) && *v10 == 0) {
                a0->mUnk_0a ^= v6;
            }
        }
        a0->mUnk_06 = 0;
    }
    if (a0->mUnk_24 == 0x4f) {
        func_02090e7c();
    }
    func_0208d0b4(a1);
    func_02091710();
    if (data_02154300.mUnk_10 == 0) {
        return;
    }
    func_020996c8();
}
