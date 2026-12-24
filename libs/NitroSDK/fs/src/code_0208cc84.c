#include "code_0208cc84.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_02070ddc.h"
#include "main/code_0208ad24.h"
#include "code_0208b340.h"
#include "code_0208c130.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_0209649c.h"
#include "itcm/code_01ffd8f8.h"

static inline void func_0208d540_inline(s16 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v1->mUnk_0e = a0;
    if (v1->mUnk_00) {
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        v2 = v1->mUnk_0c * a0;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, v2 / 0x64, a1);
    }
}

static inline void func_0208d540_inline2(s16 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct Unk02070c84B **v2;
    s32 v3;

    v1 = &data_02154350;
    v1->mUnk_24 = a0;
    v2 = data_02154354;
    if (*v2) {
        v3 = v1->mUnk_22 * a0;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, v3 / 0x64, a1);
    }
}

// non-matching: pool, order: at +0x1c0: ldr, ldr, ldr, mov, strh vs ldr, mov, ldr, strh, ldr; at +0x27c: ldr, ldr, ldr,
// mov, strh vs ldr, mov, ldr, strh, ldr
void func_0208d540(void) {
    struct Unk0215433c *v1;
    struct Unk02154350 *v2;
    s16 v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &data_0215433c;
    v2 = &data_02154350;
    if (v1->mUnk_0c != 0 && v1->mUnk_00 == 0) {
        if (v2->mUnk_00) {
            NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, v2->mUnk_0c, v1->mUnk_08);
        }
        v1->mUnk_0c = 0;
    }
    if (v2->mUnk_fc != 0) {
        for (v3 = 0; v3 < 0x10; v3++) {
            v4 = 1 << v3;
            if (v2->mUnk_fc & v4) {
                v5 = v2->mUnk_dc[v3];
                v6 = v2->mUnk_9c[v3];
                v2->mUnk_5c[v3] += v6;
                v7 = v2->mUnk_5c[v3] >> 0xc;
                if ((v6 > 0 && v7 >= v5) || (v6 < 0 && v7 <= v5)) {
                    v2->mUnk_5c[v3] = v5 << 0xc;
                    v7 = v5;
                    v2->mUnk_fc &= ~v4;
                } else if (v6 == 0) {
                    v2->mUnk_fc &= ~v4;
                }
                NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) v2, v4, v7);
            }
        }
    }
    if (v2->mUnk_1c != 0) {
        v2->mUnk_18++;
        if (v2->mUnk_18 > v2->mUnk_1a) {
            v2->mUnk_18 = 0;
            v2->mUnk_1a = 0;
            v2->mUnk_1c = 0;
        }
    }
    if (func_020969e4() == -0xb) {
        if (v2->mUnk_108 == 0) {
            func_0208d540_inline(0x1e, 0x14);
            func_0208d540_inline2(0x1e, 0x14);
            v2->mUnk_108 = 1;
        }
    } else if (v2->mUnk_108 != 0) {
        func_0208d540_inline(0x64, 0x3c);
        func_0208d540_inline2(0x64, 0x3c);
        v2->mUnk_108 = 0;
    }
    func_0208c6f8();
}

// non-matching: size: 40 bytes larger (0x130 vs 0x108); 26 words differ (first +0x10)
s32 func_0208d438(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct Unk0215433c *v2;
    struct Unk0215422c *v3;
    struct Unk02071e38 *v4;
    struct Unk02071e38 *v5;

    v1 = &data_02154350;
    v2 = &data_0215433c;
    if (a0 != 0x1d && a0 != 0x1e) {
        if (a0 == 0x1f) {
            if (v2->mUnk_10 == 0) {
                return 0;
            }
            func_02070f18(0x13, 0x40, 0);
            v2->mUnk_10 = 0;
            v3 = &data_0215422c;
            v4 = v3->mUnk_04;
            if (v3->mUnk_18 != 0x18) {
                func_02089248();
            }
            func_02073034(a0, v4);
        } else {
            v5 = data_0215422c.mUnk_00;
            func_0208927c(3);
            func_02073034(a0, v5);
            func_02089348(4);
        }
    } else {
        v3 = &data_0215422c;
        v4 = v3->mUnk_04;
        if (v3->mUnk_18 != 0x18) {
            func_02089248();
        }
        func_02073034(a0, v4);
    }
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v2, a0);
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, a1, 0);
    v2->mUnk_0c = 1;
    if (v1->mUnk_00) {
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, v1->mUnk_0c / v2->mUnk_04, 0);
    }
    return 1;
}

// non-matching: frame, order: 67 words differ (first +0x0)
s32 func_0208d310(s32 a0) {
    s16 v1;
    struct Unk02154350 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;

    if (*(s32 *) ((u8 *) &data_02154350 + 0x2c) == 0 || *(s32 *) ((u8 *) data_02154354) == 0) {
        if (*(s32 *) ((u8 *) &data_02154350 + 0x2c) != 0) {
            return 0;
        }
        v1 = 0;
        do {
            v2 = &((struct Unk02154350 *) &data_02154350)[v1];
            v1++;
            *(u16 *) ((u8 *) v2 + 0x12) = -1;
        } while (v1 < 3);
        *(u16 *) ((u8 *) &data_02154350 + 0x26) = a0;
        *(s32 *) ((u8 *) &data_02154350 + 0x2c) = 1;
        *(u16 *) ((u8 *) &data_02154350 + 0x28) = 1;
        v3 = *(s32 *) ((u8 *) &data_02154350);
        *(u16 *) ((u8 *) &data_02154350 + 0xe) = 0x28;
        v4 = 0x3c;
        if (v3 != 0) {
            if (*(s32 *) ((u8 *) &data_02154350 + 0x1c) != 0) {
                v5 = *(u16 *) ((u8 *) &data_02154350 + 0x1a);
                v6 = *(u16 *) ((u8 *) &data_02154350 + 0x18);
                *(u16 *) ((u8 *) &data_02154350 + 0x18) = 0;
                *(s32 *) ((u8 *) &data_02154350 + 0x1c) = 0;
                v4 = v5 - v6;
            }
            v7 = (s16) * (s16 *) ((u8 *) &data_02154350 + 0xc) * (s16) 0x28;
            NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) (&data_02154350),
                                    (v7 >> 0x1f) + ((s32) ((s64) v7 * 0x51eb851f >> 32) >> 5), v4);
        }
        return 1;
    }
    if (a0 == func_02070c84(data_02154354)) {
        return 0;
    }
    func_02070f88(data_02154354, 0);
    return 0;
}

// non-matching: size: 16 bytes larger (0xb4 vs 0xa4); 23 words differ (first +0x0)
s32 func_0208d26c(s32 a0) {
    struct Unk02070798 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (data_02154350.mUnk_2c == 0) {
        return 0;
    }
    func_02070f88((struct Unk02070c84B **) (&data_02154350.mUnk_04), a0);
    data_02154350.mUnk_2c = 0;
    v1 = data_02154350.mUnk_00;
    data_02154350.mUnk_0e = 0x64;
    v2 = 0x3c;
    if (v1) {
        if (data_02154350.mUnk_1c != 0) {
            v3 = data_02154350.mUnk_1a;
            v4 = data_02154350.mUnk_18;
            data_02154350.mUnk_18 = 0;
            data_02154350.mUnk_1c = 0;
            v2 = v3 - v4;
        }
        v5 = (s16) data_02154350.mUnk_0c * (s16) 0x64;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) (&data_02154350), v5 / 0x64, v2);
    }
    return 1;
}

static inline void func_0208d0b4_inline(struct Unk02070c84B **a0, u32 a1, s32 a2) {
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

// non-matching: pool, regs, sched: at +0xc8: ldr, ldr, ldr, mov, strh, cmp r3 vs ldr, mov, ldr, strh, ldr, cmp r2
void func_0208d0b4(struct Unk02089c24 *a0) {
    struct Unk02154350 *v1;
    struct Unk02070c84B **v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &data_02154350;
    v2 = data_02154354;
    if (v1->mUnk_2c == 0) {
        return;
    }
    v3 = data_02129428[data_0215422c.mUnk_18 * 6];
    v4 = data_02129429[data_0215422c.mUnk_18 * 6];
    if (v1->mUnk_28 != 0) {
        NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v2, v1->mUnk_26);
        func_0208d0b4_inline(v2, 0xffff, 0x7f);
        v1->mUnk_22 = 0x7f;
        if (data_0215422c.mUnk_1c != 0) {
            func_0208d540_inline2(0, 0);
        } else {
            v1->mUnk_24 = 0x64;
        }
        v1->mUnk_28 = 0;
    }
    if (*v2) {
        v5 = a0 ? func_02089c5c(a0) : 0;
        if ((u32) v5 <= v3) {
            v6 = 0x7f;
        } else if ((u32) v5 >= v4) {
            v6 = 0;
        } else {
            v6 = (v4 - v5) * 0x7f / (v4 - v3);
        }
        NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) v2, v6);
        if (!a0) {
            return;
        }
        func_02070d7c(v2, 0xffff, func_02089c24(a0));
        return;
    }
    v1->mUnk_2c = 0;
}

// non-matching: regs, order: 14 words differ (first +0x4)
void func_0208d030(s32 a0) {
    struct Unk02070c84B **v1;
    struct Unk02154350 *v2;

    v1 = data_02154354;
    v2 = &data_02154350;
    if (!*v1) {
        return;
    }
    if (v2->mUnk_2c == 0) {
        return;
    }
    if (func_02070c84(v1) != 0x7e) {
        return;
    }
    if (a0 >= 0x50) {
        func_02070cec(v1, a0 >> 3);
        return;
    }
    func_02070f88(v1, 0x1e);
    v2->mUnk_2c = 0;
}

// non-matching: regs, order: 7 words differ (first +0x4)
s32 func_0208cfcc(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct Unk02070c84B **v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = data_02154354;
    v1->mUnk_22 = a0;
    if (!*v2) {
        return 0;
    }
    v3 = a0 * v1->mUnk_24;
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, v3 / 0x64, a1);
    return 1;
}

// non-matching: regs, order: 8 words differ (first +0x8)
s32 func_0208cf5c(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct Unk02070c84B **v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = data_02154354;
    v1->mUnk_24 = a0;
    if (!*v2) {
        return 0;
    }
    v3 = v1->mUnk_22 * a0;
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, v3 / 0x64, a1);
    return 1;
}

void func_0208cf44(s32 a0) {
    func_02070cec(data_02154354, a0);
}

// non-matching: size: 4 bytes smaller (0x194 vs 0x198); 29 words differ (first +0x8)
void func_0208cdac(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s16 v3;
    struct Unk02027f7c *v4;
    s32 v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = &data_02154350;
    v2 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[a0]->mUnk_02;
    v3 = 0;
    v1->mUnk_36 = v3;
    v1->mUnk_34 = a1;
    if (v2 == 0x12) {
        if (func_020969e4() != -0xb) {
            v9 = v1->mUnk_04 != 0 || v1->mUnk_2c != 0;
            if (v9 == 0) {
                func_02091e0c(5);
            }
        }
    } else if (v2 == 0x16) {
        if (a1 > 0x3b) {
            func_02091578();
        } else {
            do {
                v4 = func_01ffdb08(v3);
                if (v4 != 0) {
                    func_02091e84(v4);
                }
                v3++;
            } while (v3 < 3);
        }
    } else {
        v5 = v2 - 0xb;
        do {
            v6 = func_01ffdb08(v3);
            if (v6 != 0) {
                v7 = func_02027530(v6)->mUnk_26;
                v8 = 0;
                switch (v5) {
                    case 0:
                        if (v7 == 1) {
                            v8 = 1;
                        }
                        break;
                    case 1:
                        if (v7 == 3) {
                            v8 = 1;
                        }
                        break;
                    case 2:
                        if (v7 == 0) {
                            v8 = 1;
                        }
                        break;
                    case 3:
                        if (v7 == 4) {
                            v8 = 1;
                        }
                        break;
                    case 4:
                        if (v7 == 2) {
                            v8 = 1;
                        }
                        break;
                }
                if (v8 != 0) {
                    func_02091e84(v6);
                }
            }
            v3++;
        } while (v3 < 3);
    }
    func_02070f88((struct Unk02070c84B **) v1->mUnk_08, 0);
    func_0208cab8(a0, a1, 0x7f);
}

// non-matching: size: 4 bytes smaller (0x124 vs 0x128); 18 words differ (first +0x4)
s32 func_0208cc84(void) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02154350 *v5;
    s32 v6;
    struct Unk02154350 *v7;
    s32 v8;
    struct Unk02070798 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02154350 *v13;
    s32 v14;
    struct Unk02070798 *v15;
    s32 v16;
    s32 v17;

    v1 = &data_02154350;
    v2 = v1->mUnk_0c;
    v3 = data_02154300.mUnk_00;
    v1->mUnk_36 = 1;
    v4 = func_0208cab8(v3, 0, v2);
    if (data_0215422c.mUnk_1c != 0) {
        v13 = &data_02154350;
        v14 = 0;
        v15 = v13->mUnk_00;
        v13->mUnk_0e = v14;
        if (v15) {
            if (v13->mUnk_1c != 0) {
                v16 = v13->mUnk_1a;
                v17 = v13->mUnk_18;
                v13->mUnk_18 = v14;
                v13->mUnk_1c = v14;
                v14 = v16 - v17;
            }
            NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v13, 0, v14);
        }
    } else if (v4 != 0) {
        v5 = &data_02154350;
        if (v5->mUnk_04 == 0 && v5->mUnk_2c == 0) {
            v6 = 0;
        } else {
            v6 = 1;
        }
        if (v6 != 0) {
            v7 = &data_02154350;
            v8 = 0;
            v9 = v7->mUnk_00;
            v7->mUnk_0e = 0x28;
            if (v9) {
                if (v7->mUnk_1c != 0) {
                    v10 = v7->mUnk_1a;
                    v11 = v7->mUnk_18;
                    v7->mUnk_18 = v8;
                    v7->mUnk_1c = v8;
                    v8 = v10 - v11;
                }
                v12 = (s16) v7->mUnk_0c * (s16) 0x28;
                NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v7, v12 / 0x64, v8);
            }
        }
    }
    return v4;
}
