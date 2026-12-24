#include "code_0208c130.h"
#include "code_0200c0d8.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070cec.h"
#include "code_02070ddc.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088ee4.h"
#include "code_02088dd0.h"
#include "code_0208b340.h"
#include "code_0208cc84.h"
#include "code_0208e408.h"
#include "code_02090988.h"
#include "code_02098c60.h"
#include "main/code_020920d4.h"
#include "code_0208fda4.h"
#include "code_02065508.h"

static inline void func_0208cab8_inline(struct Unk02070798 **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) a0, a1, a2);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = a2 << 0xc;
        }
    }
}

s32 func_0208cab8(s32 a0, s32 a1, s32 a2) {
    struct Unk0208bad4D *v1;
    struct Unk02154350 *v2;
    struct Unk020992dcX *v3;
    s16 v4;
    NNSSndSeqPlayer **v5;

    v1 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[a0];
    v2 = &data_02154350;
    if (a1 < 0) {
        a1 = 0;
    } else if (a1 > 0x7f) {
        a1 = 0x7f;
    }
    for (v4 = 0; v4 < 3; v4++) {
        (&v2->mUnk_12)[v4] = -1;
    }
    if (v1 && v1->mUnk_01 == 0x30) {
        v2->mUnk_30 = a1;
        v2->mUnk_3c = (a1 * v1->mUnk_04 << 8) / 0x7f;
        func_020907d0(0x30, 4);
        if (a0 == 0x64) {
            v3 = data_021542fc;
            MI_CpuFill8(v3, 0, 0x9c4c);
            func_02098c60((u32) v3, (s32) data_02154228, 0x5d, 0, a1);
        } else {
            v5 = (NNSSndSeqPlayer **) (&data_02154358);
            NNS_SndArcPlayerStartSeqArc(v5, 0x30, 6);
            NNS_SndPlayerMoveVolume(v5, 0x7f, 0);
            NNS_SndPlayerMoveVolume(v5, 0x5f, 0x12c);
        }
        NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v2, v1->mUnk_02);
        NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) v2, 0xf, v2->mUnk_30);
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, a2, 0);
        func_0208cab8_inline((struct Unk02070798 **) v2, 0xffff, 0x7f);
        v2->mUnk_40 = 1;
        v2->mUnk_0c = a2;
    }
    return 1;
}

void func_0208ca4c(s32 a0) {
    s32 v1;

    v1 = (s16) a0 * (s16) 0x12c;
    data_02154350.mUnk_30 = a0;
    data_02154350.mUnk_3c = (v1 << 8) / 0x7f;
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) (&data_02154350), 0x40);
    NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) (&data_02154350), 0xf, data_02154350.mUnk_30);
    data_02154350.mUnk_40 = 1;
}

void func_0208ca3c(void) {
    func_0208c9ac(0);
}

// non-matching: size: 8 bytes larger (0x98 vs 0x90); 12 words differ (first +0x8)
s32 func_0208c9ac(s32 a0) {
    struct Unk02154350 *v1;
    s32 *v2;

    v1 = &data_02154350;
    v2 = &data_02154358;
    if (v1->mUnk_40 == 0) {
        return 0;
    }
    v1->mUnk_40 = 0;
    v1->mUnk_34 = -1;
    v1->mUnk_3c = -1;
    v1->mUnk_38 = 0;
    v1->mUnk_44 = 0;
    if (*v2 != 0) {
        func_02070f88((struct Unk02070c84B **) v2, a0);
    }
    if (v1->mUnk_00) {
        func_02070f88((struct Unk02070c84B **) v1, a0);
        return 1;
    }
    return 0;
}

// non-matching: regs: 48 words differ (first +0x14)
void func_0208c6f8(void) {
    s32 v1;
    struct Unk0208bad4D *v2;
    struct Unk02154350 *v3;
    s32 *v4;
    s32 v5;
    s16 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02154350 *v10;
    s16 b0;

    v1 = data_02154300.mUnk_00;
    v2 = 0;
    v3 = &data_02154350;
    v4 = &data_02154358;
    if (v1 != -1) {
        v2 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[v1];
    }
    if (v2 && v2->mUnk_01 == 0x30) {
        if (v3->mUnk_00) {
            if (v3->mUnk_40 != 0) {
                b0 = -1;
                v5 = v3->mUnk_32 + 0x100;
                v6 = data_02154350.mUnk_54;
                func_02070cec((struct Unk02070c84B **) v3, v5);
                func_02070dac((struct Unk02070dacB **) v3, 0xffff, v6[v3->mUnk_32 + 0x64]);
                if (v3->mUnk_4c == 0) {
                    func_02070dac((struct Unk02070dacB **) v4, 0xffff, v3->mUnk_32 << 1);
                }
                NNS_SndPlayerReadVariable((NNSSndSeqPlayer **) v3, 3, &b0);
                v7 = b0;
                if (v7 > 0 && v7 != v3->mUnk_34) {
                    v8 = v7 * v2->mUnk_04;
                    v3->mUnk_3c = (v8 << 8) / 0x7f;
                    v3->mUnk_34 = v7;
                    if (v2->mUnk_02 == 0x16 && b0 == 0x3b) {
                        func_02091578();
                    }
                } else {
                    v9 = v5 << 8;
                    v3->mUnk_3c = v3->mUnk_3c + v9 / 0x100;
                }
                v10 = &data_02154350;
                if (data_02154300.mUnk_00 == 0x5a) {
                    func_0208e664();
                } else {
                    func_020920d4(v10, &v10->mUnk_12);
                }
            }
            if (data_02154300.mUnk_00 == 0x64) {
                func_02098e24();
            }
        } else if (v3->mUnk_38 == 0 && v3->mUnk_40 != 0) {
            func_02070f88((struct Unk02070c84B **) v4, 0x3c);
            v3->mUnk_3c = -1;
            v3->mUnk_4c = 0;
        }
    }
    if (v3->mUnk_44 != 0) {
        if (v3->mUnk_48 == 0) {
            func_02070f88((struct Unk02070c84B **) v4, 0);
            v3->mUnk_44 = 0;
        }
        if (*v4 != 0) {
            func_02070dac((struct Unk02070dacB **) v4, 0xffff, v3->mUnk_32 << 1);
        }
        v3->mUnk_48 = 0;
    } else if (!v3->mUnk_00 && v3->mUnk_40 != 0 && (u32) (v3->mUnk_38 = v3->mUnk_38 + 1) > 0x1e) {
        func_0208cc84();
        v3->mUnk_38 = 0;
    }
    if (v3->mUnk_4c == 0) {
        return;
    }
    if (*v4 == 0 || v3->mUnk_50 == 0) {
        func_02070f88((struct Unk02070c84B **) v4, 0);
        v3->mUnk_4c = 0;
    }
    v3->mUnk_50 = 0;
}

void func_0208c67c(s32 a0) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = a0;
    if (v1->mUnk_40 == 0) {
        return;
    }
    if (v2 >= 0) {
        v3 = v2 * 7;
    } else {
        v2 = -v2;
        v3 = v2 * 7;
    }
    if (v2 > 0x1e) {
        v2 = 0xff;
    }
    if (v3 > 0xff) {
        v3 = 0xff;
    }
    func_02070d1c(v1, 0xffff, v2);
    func_02070d4c(v1, 0xffff, v3);
}

s32 func_0208c660(s32 a0) {
    struct Unk0208bad4D *v1;

    v1 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[a0];
    return v1 ? v1->mUnk_04 : -1;
}

// non-matching: size, frame: 4 bytes larger (0x114 vs 0x110); 37 words differ (first +0x0)
void func_0208c550(s32 a0) {
    if (*(s16 *) ((u8 *) &data_02154350 + 0x34) == 0x7f) {
        *(u16 *) ((u8 *) &data_02154350 + 0x58) = *(s16 *) ((u8 *) &data_02154350 + 0x34);
        return;
    }
    if (*(s32 *) ((u8 *) &data_02154350) != 0) {
        if (*(s16 *) ((u8 *) &data_02154300) == 0x64) {
            if (a0 != 0) {
                *(u16 *) ((u8 *) &data_02154350 + 0x58) = *(s16 *) ((u8 *) &data_02154350 + 0x34);
                func_0208c9ac(0);
                func_02070f88((struct Unk02070c84B **) ((s32) &data_02154350 + 8), 0);
                return;
            }
        } else {
            func_02070f08((struct Unk02154350 *) ((s32) &data_02154350), a0);
        }
    } else if (a0 == 0 && *(s16 *) ((u8 *) &data_02154300) == 0x64) {
        func_0208cdac(0x64, *(s16 *) ((u8 *) &data_02154350 + 0x58));
    }
    if (a0 != 0) {
        func_02070f88((struct Unk02070c84B **) ((s32) &data_02154350 + 8), 0);
        return;
    }
    func_02070f88((struct Unk02070c84B **) ((s32) &data_02154350 + 8), 0);
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) ((s32) &data_02154358), 0x30, 6);
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) ((s32) &data_02154358), 0x7f, 0);
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) ((s32) &data_02154358), 0x5f, 0x12c);
}

// non-matching: order: 4 words differ (first +0x8)
void func_0208c4fc(void) {
    struct Unk02154350 *v1;

    v1 = &data_02154350;
    if (v1->mUnk_44 == 0) {
        NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_02154358), 0x30, 7);
        v1->mUnk_40 = 0;
        v1->mUnk_44 = 1;
        v1->mUnk_4c = 0;
        v1->mUnk_38 = 0;
    }
    v1->mUnk_48 = 1;
}

void func_0208c3e0(s32 a0, s32 a1) {
    s32 v1;
    struct Unk02154350 *v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0;
    v2 = &data_02154350;
    v3 = &data_02154358;
    if (a1 != 0) {
        if (v2->mUnk_00) {
            func_02070f88((struct Unk02070c84B **) v2, 0);
        }
        if (v2->mUnk_4c == 0) {
            NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) v3, 0x30, 8);
            v2->mUnk_4c = 1;
        }
        v4 = 0x2710;
        v5 = 0x28;
        v6 = 2;
        v7 = 6;
    } else {
        if (*v3 == 0) {
            if (v1 > 0) {
                NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) v3, 0x30, 0xa);
            } else if (v1 < 0) {
                NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) v3, 0x30, 0xb);
            }
        }
        v4 = 0x2710;
        v5 = 0xa;
        v6 = 3;
        v7 = 6;
    }
    if (*v3 != 0) {
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 > v4) {
            v1 = v4;
        }
        func_02070dac((struct Unk02070dacB **) v3, 0xffff, v1 >> v6);
        v8 = v5 + (v1 >> v7);
        if (v8 > 0x7f) {
            v8 = 0x7f;
        }
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v3, v8, 0);
    }
    v2->mUnk_50 = 1;
}

// non-matching: size, frame: 4 bytes smaller (0xf8 vs 0xfc); 30 words differ (first +0x0)
void func_0208c2e4(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;

    v1 = 0x2328 - a0 >> 5;
    v2 = a0 + 0xffffec78 >> 5;
    if (v1 > 0x7f) {
        v1 = 0x7f;
    } else if (v1 < 0) {
        v1 = 0;
    }
    if (v2 > 0x7f) {
        v2 = 0x7f;
    } else if (v2 < 0) {
        v2 = 0;
    }
    NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) (&data_02154350), 0x3ec, v1);
    v3 = v1 << 0xc;
    for (v4 = 0; v4 < 0x10; v4++) {
        if (((u16) (1 << v4) & 0x3ec) != 0) {
            data_02154350.mUnk_5c[v4] = v3;
        }
    }
    NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) (&data_02154350), 0x400, v2);
    v5 = v2 << 0xc;
    for (v6 = 0; v6 < 0x10; v6++) {
        if (((u16) (1 << v6) & 0x400) != 0) {
            data_02154350.mUnk_5c[v6] = v5;
        }
    }
}

// non-matching: size: 4 bytes smaller (0x48 vs 0x4c); 9 words differ (first +0x0)
s32 func_0208c298(s32 a0, s32 a1, s32 a2) {
    struct Unk0208c298Z *v1;
    s32 v2;
    s32 v3;

    v1 = &((struct Unk0208c298Y **) data_0213cf48)[a0]->mUnk_08[a1];
    v2 = v1->mUnk_06;
    if (a2 <= v2) {
        return 0;
    }
    v3 = v1->mUnk_02 + (a2 >> v1->mUnk_00);
    if (v3 > 0x7f) {
        return 0x7f;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    return v3;
}

// non-matching: regs, order: 15 words differ (first +0x0)
s32 func_0208c250(s32 a0, s32 a1, s32 a2) {
    struct Unk0208c250Z *v1;
    s32 v2;

    v1 = &((struct Unk0208c250Y **) data_0213cf48)[a0]->mUnk_08[a1];
    v2 = v1->mUnk_04 + (a2 >> v1->mUnk_01);
    if (v2 > 0x7fff) {
        return 0x7fff;
    }
    if (v2 < -0x8000) {
        v2 = -0x8000;
    }
    return v2;
}

// non-matching: size: 4 bytes smaller (0xb4 vs 0xb8); 10 words differ (first +0x8)
void func_0208c198(struct Unk0208ad24 *a0) {
    struct Unk02154300 *v1;
    s32 v2;
    s32 v3;

    v1 = &data_02154300;
    if (v1->mUnk_24 == 0) {
        return;
    }
    v2 = func_0208b5c4((struct Unk0208b5c4Z *) a0, 6);
    v3 = 0;
    if (v2 != -1) {
        v3 = v1->mUnk_28;
        if (v3 < 0) {
            v3 = -v3;
        }
        a0->mUnk_28[v2] = v3;
        a0->mUnk_26 = a0->mUnk_26 | (1 << v2);
    }
    if (v3 <= 0x1e) {
        v1->mUnk_24 = 0;
        v1->mUnk_28 = 0;
        v1->mUnk_2c = 0;
        return;
    }
    v1->mUnk_2c = v1->mUnk_2c + 1;
    if (v1->mUnk_2c > 5) {
        v1->mUnk_24 = 0;
        v1->mUnk_28 = 0;
        v1->mUnk_2c = 0;
    }
}

struct Unk02154300 *func_0208c130(void) {
    func_02070efc((s32 *) data_02154308);
    func_02070efc((s32 *) data_0215430c);
    data_02154300.mUnk_00 = -1;
    data_02154300.mUnk_02 = 0;
    data_02154300.mUnk_04 = -1;
    data_02154300.mUnk_06 = -1;
    data_02154300.mUnk_10 = 0;
    data_02154300.mUnk_14 = 0;
    data_02154300.mUnk_18 = 0;
    data_02154300.mUnk_1c = 0;
    data_02154300.mUnk_24 = 0;
    data_02154300.mUnk_28 = 0;
    data_02154300.mUnk_2c = 0;
    return &data_02154300;
}
