#include "code_0208e408.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070cec.h"
#include "code_02070ddc.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02072190.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208b340.h"
#include "code_0208c130.h"
#include "code_0202a610.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "itcm/code_01ffd8f8.h"
#include "sound_heap_allocation_and_levels.h"
#include "code_0209649c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02044898.h"

s32 func_0208f08c(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0208f8d0(v1, a0, a1);
}

s32 func_0208f034(s32 a0, struct Unkov005_02164100V *a1) {
    s32 v1;

    v1 = data_02129425[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_0208f588(v1, a0, (struct Unk02089c24 *) a1);
}

s32 func_0208efe4(s32 a0) {
    s32 v1;

    v1 = ((struct Unk0208efe4Z *) data_02129425)[data_0215422c.mUnk_18].mUnk_00;
    if (v1 == 0xff) {
        return -1;
    }
    return func_02090460(v1, a0);
}

void func_0208efcc(void) {
    data_0215449c.mUnk_24 = 0;
    data_0215449c.mUnk_20 = 0;
}

// non-matching: regs, order: 23 words differ (first +0x8)
s32 func_0208ef10(s32 a0, s32 a1) {
    struct Unk0215449c *v1;
    struct Unk02070c84B **v2;

    v1 = &data_0215449c;
    v2 = data_021544d4;
    v1->mUnk_20 = 0;
    if (!*v2 && v1->mUnk_24 == 0) {
        NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) v2, 0x43, 0);
        v1->mUnk_24 = 1;
    }
    if (!*v2 || v1->mUnk_24 == 0) {
        return 0;
    }
    func_02070d7c(v2, data_0213ceb0, (a1 >> 1) - 0x40);
    NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) v2, 0xe, (s16) a0);
    return 1;
}

void func_0208eea4(s32 a0, s32 a1) {
    struct Unk0215446c *v1;

    if (func_02091bb8() == 0xff) {
        return;
    }
    v1 = &data_0215446c;
    v1->mUnk_04 = 0;
    if (a0 == 0x18) {
        v1->mUnk_14 = 1;
        return;
    }
    if (a0 == 0xd && data_0215422c.mUnk_40 == 0) {
        return;
    }
    v1->mUnk_14 = 0;
}

void func_0208ee94(s32 a0) {
    func_0208ed84(a0, 0);
}

void func_0208ee78(s32 a0) {
    func_0208ed84(data_0215446c.mUnk_00, a0);
}

s32 func_0208ee68(void) {
    return data_0215446c.mUnk_18;
}

void func_0208ed84(s32 a0, s32 a1) {
    struct Unk0215446c *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 *v5;

    v1 = &data_0215446c;
    v2 = v1->mUnk_14;
    v1->mUnk_00 = a0;
    v1->mUnk_18 = a1;
    if (v2 != -1) {
        v3 = func_02091c0c(a0);
        v4 = &v1->mUnk_08;
        if (v1->mUnk_08 != 0 && v3 != func_02070c84((struct Unk02070c84B **) v4)) {
            func_02070f88((struct Unk02070c84B **) v4, data_0213ceb4);
            NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v4, v3);
        } else if (*v4 == 0 && v3 != 0xff) {
            NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v4, v3);
        }
    }
    if (data_0215422c.mUnk_1c == 0) {
        return;
    }
    v5 = (s32 *) (&data_02154474);
    if (*v5 == 0) {
        return;
    }
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v5, 0, 0);
}

void func_0208ed44(s32 a0, s32 a1) {
    if (!data_02154474.mUnk_00) {
        return;
    }
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) (&data_02154474), a0, a1);
}

void func_0208ecc4(s32 a0) {
    s16 v4;
    s32 *v3;
    struct Unk0208ecc4Z *v2;
    s32 *v1;

    v1 = (s32 *) (&data_02154474);
    v2 = (struct Unk0208ecc4Z *) (&data_0215446c);
    if (*v1 != 0) {
        func_02070f88((struct Unk02070c84B **) v1, a0);
    }
    v3 = v2->mUnk_0c;
    v4 = 0;
    do {
        if (v2->mUnk_0c[v4] != 0) {
            func_02070f88((struct Unk02070c84B **) v3, a0);
        }
        v4++;
        v3++;
    } while (v4 < 2);
    v2->mUnk_14 = -1;
}

// non-matching: size: 64 bytes larger (0x2a0 vs 0x260); 46 words differ (first +0x8)
void func_0208ea64(void) {
    struct Unk0208ea64Z *v1;
    s16 v2;
    u16 *v3;
    u16 v4;
    s32 *v5;
    struct Unk0208ea64Z *v6;
    s32 v7;
    s32 v8;
    s32 *v9;
    s32 v10;
    s32 *v11;
    s32 v12;
    s32 v13;
    s16 b0;

    v1 = (struct Unk0208ea64Z *) (&data_0215446c);
    if (v1->mUnk_14 == -1) {
        return;
    }
    v2 = 0;
    v3 = &v1->mUnk_04;
    do {
        v4 = 1 << v2;
        if (v1->mUnk_0c[v2] == 0 && (v1->mUnk_04 & v4) != 0) {
            *v3 = *v3 & ~v4;
        }
        v2++;
    } while (v2 < 2);
    v5 = (s32 *) (&data_02154474);
    v6 = (struct Unk0208ea64Z *) (&data_0215446c);
    if (*v5 != 0) {
        v7 = v6->mUnk_02;
        NNS_SndPlayerReadVariable((NNSSndSeqPlayer **) v5, 0, &v6->mUnk_02);
        v8 = v6->mUnk_02;
        if (v8 != v7 && v8 > 0) {
            func_0208e824(v8);
        }
    }
    if (v1->mUnk_1c != 0) {
        v9 = v1->mUnk_24;
        if (v9 && *v9 != 0) {
            v10 = func_02070c3c((struct Unk02154350 *) v9);
            if ((v10 == 1 || (u32) (v10 - 0x28) <= 1) && (u32) (v1->mUnk_20 = v1->mUnk_20 + 1) > 0x3c) {
                func_02091d1c(0x35, 1, 0);
                v1->mUnk_1c = 0;
                v1->mUnk_20 = 0;
                v1->mUnk_24 = 0;
            }
        } else {
            v1->mUnk_1c = 0;
            v1->mUnk_20 = 0;
            v1->mUnk_24 = 0;
        }
    }
    if (v1->mUnk_28 == 0) {
        return;
    }
    v11 = v1->mUnk_2c;
    if (!v11 || *v11 == 0) {
        v1->mUnk_28 = 0;
        v1->mUnk_2c = 0;
        return;
    }
    v12 = func_02070c3c((struct Unk02154350 *) v11);
    if (v12 <= 2) {
        if (v12 != 2) {
            return;
        }
    } else {
        v13 = v12 - 0x1e;
        switch (v13) {
            case 0:
            case 1:
            case 2:
            case 0xc:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
                NNS_SndPlayerReadVariable((NNSSndSeqPlayer **) v1->mUnk_2c, 0, &b0);
                if (b0 != 5) {
                    return;
                }
                func_02091ce4();
                v1->mUnk_28 = 0;
                v1->mUnk_2c = 0;
                return;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xa:
            case 0xb:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            default:
                return;
        }
    }
    NNS_SndPlayerReadVariable((NNSSndSeqPlayer **) v1->mUnk_2c, 0, &b0);
    if (b0 != 5) {
        return;
    }
    func_02091ce4();
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
}

static inline s32 func_0208e824_inline(struct Unk0215446c *a0) {
    s16 i;
    u16 m;

    for (i = 0; i < 2; i++) {
        m = 1 << i;
        if (!(a0->mUnk_04 & m)) {
            a0->mUnk_04 |= m;
            return i;
        }
    }
    return -1;
}

static inline u16 func_0208e824_inline2(u32 *a0, u32 a1) {
    *a0 = *a0 * 0x10dcd + 1;
    return (u16) (((u32) (u16) *a0 * a1) >> 16);
}

// non-matching: regs: the ldr of data_0215446c: r5 vs r6; the s16 counter: r4 vs r5; the result of OS_GetTick: r6 vs r4
s32 func_0208e824(s32 a0) {
    s32 v1;
    struct Unk0215446c *v2;
    s32 *v3;
    u32 v4;
    s16 v5;

    if (func_020969e4() != -0xb && data_0215422c.mUnk_1c == 0) {
        v2 = &data_0215446c;
        v1 = func_0208e824_inline(v2);
        if (v1 != -1 && v2->mUnk_08 != 0) {
            v3 = &(&v2->mUnk_0c)[v1];
            NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) v3, func_02091bb8(), a0);
            if (a0 < 0x3c) {
                v4 = OS_GetTick();
                switch (a0) {
                    case 1:
                    case 40:
                    case 41:
                        v2->mUnk_1c = 1;
                        v2->mUnk_20 = 0;
                        v2->mUnk_24 = (struct Unk02154350 *) v3;
                        break;
                    case 2:
                    case 30:
                    case 31:
                    case 32:
                    case 42:
                    case 48:
                    case 49:
                    case 50:
                    case 51:
                    case 52:
                    case 53:
                    case 54:
                    case 55:
                        v2->mUnk_28 = 1;
                        v2->mUnk_2c = (struct Unk02154350 *) v3;
                    default:
                        v5 = func_0208e824_inline2(&v4, 0x40) + 0x40;
                        if (func_0204496c() != -1) {
                            v5 = v5 / 3;
                        }
                        NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) v3, v5);
                        break;
                }
                func_02070d7c((struct Unk02070c84B **) v3, 0xffff, (s16) (func_0208e824_inline2(&v4, 0x3c) - 0x1e));
            }
            return v1;
        }
    }
    return -1;
}

void func_0208e7a4(s32 a0) {
    s32 v4;
    struct Unk0215422c *v1;
    struct Unk0215433c *v3;
    struct Unk02071e38 *v2;

    v1 = &data_0215422c;
    v2 = v1->mUnk_04;
    v3 = &data_0215433c;
    if (a0 == -1) {
        return;
    }
    v4 = v1->mUnk_16;
    if (v4 != -1) {
        func_020721a0(v2, v4);
    }
    v1->mUnk_16 = NNS_SndHeapSaveState((NNSSndHeap *) v2);
    func_02073034(a0, v2);
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v3, a0);
    v3->mUnk_0c = 1;
}

void func_0208e718(s32 a0) {
    s32 v5;
    struct Unk0215422c *v2;
    struct Unk0215433c *v4;
    s32 v1;
    struct Unk02071e38 *v3;

    v1 = data_0212ba64[a0];
    v2 = &data_0215422c;
    v3 = v2->mUnk_04;
    v4 = &data_0215433c;
    if (v1 == -1) {
        return;
    }
    v5 = v2->mUnk_16;
    if (v5 != -1) {
        func_020721a0(v3, v5);
    }
    v2->mUnk_16 = NNS_SndHeapSaveState((NNSSndHeap *) v3);
    func_02073034(v1, v3);
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v4, v1);
    v4->mUnk_0c = 1;
}

void func_0208e664(void) {
    struct Unk0208e664Z *v1;
    s16 v3;
    s32 v4;
    void *v6;
    s32 v5;
    s16 *v2;

    v1 = (struct Unk0208e664Z *) (&data_02154350);
    if (v1->mUnk_36 != 0) {
        return;
    }
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_12;
    v3 = 0;
    do {
        v4 = v1->mUnk_12[v3];
        NNS_SndPlayerReadVariable((NNSSndSeqPlayer **) v1, v3, v2);
        v5 = v1->mUnk_12[v3];
        if (v4 != v5 && v5 > 0 && (v6 = func_01ffdb08(v3)) != 0) {
            func_0209150c(v6, v1->mUnk_12[v3] + 0x3d);
        }
        v3++;
        v2++;
    } while (v3 < 3);
}

// non-matching: regs: 18 words differ (first +0x34)
void func_0208e564(void *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk02154350 *v2;
    s32 v3;
    s16 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    s32 v8;

    v1 = a3;
    v2 = &data_02154350;
    if (a3 == 0) {
        NNS_SndPlayerSetTrackVolume(a0, a1, a2);
        return;
    }
    v3 = a2 << 0xc;
    v4 = 0;
    v5 = 0;
    do {
        v6 = 1 << v4;
        v7 = v2->mUnk_5c[v4] >> 0xc;
        if ((a1 & v6) != 0) {
            if (v7 == a2) {
                NNS_SndPlayerSetTrackVolume(a0, v6, a2);
                v2->mUnk_5c[v4] = v3;
                v2->mUnk_fc = v2->mUnk_fc & ~v6;
                v2->mUnk_9c[v4] = v5;
                NNS_SndPlayerSetTrackVolume(a0, v6, a2);
            } else {
                v8 = v1;
                v2->mUnk_fc = v2->mUnk_fc | v6;
                v2->mUnk_9c[v4] = (a2 - v7 << 0xc) / v8;
                v2->mUnk_dc[v4] = a2;
            }
        }
        v4++;
    } while (v4 < 0x10);
}

void func_0208e408(void) {
    struct Unk02154350 *v1;
    struct Unk02154330 *v2;
    struct Unk0215433c *v3;
    s16 v4;
    s16 v5;

    v1 = &data_02154350;
    v2 = &data_02154330;
    v3 = &data_0215433c;
    func_02070efc((s32 *) v1);
    func_02070efc((s32 *) data_02154354);
    func_02070efc(&data_02154358);
    func_02070efc((s32 *) v3);
    v1->mUnk_0c = 0x7f;
    v1->mUnk_1a = 0;
    v1->mUnk_1c = 0;
    for (v4 = 0; v4 < 3; v4++) {
        (&v1->mUnk_12)[v4] = -1;
    }
    v1->mUnk_0e = 0x64;
    v1->mUnk_10 = 0x64;
    v1->mUnk_10c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_22 = 0x7f;
    v1->mUnk_24 = 0x64;
    v1->mUnk_26 = 0;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = 0;
    v1->mUnk_30 = 0;
    v1->mUnk_32 = 0;
    v1->mUnk_40 = 0;
    v1->mUnk_3c = -1;
    v1->mUnk_34 = -1;
    v1->mUnk_44 = 0;
    v1->mUnk_48 = 0;
    v1->mUnk_4c = 0;
    v1->mUnk_50 = 0;
    v1->mUnk_54 = 0;
    v1->mUnk_38 = 0;
    v1->mUnk_36 = 0;
    v1->mUnk_58 = -1;
    v1->mUnk_108 = 0;
    v1->mUnk_fc = 0;
    for (v5 = 0; v5 < 0x10; v5++) {
        v1->mUnk_5c[v5] = 0x7f000;
        v1->mUnk_dc[v5] = 0;
        v1->mUnk_9c[v5] = 0x1000;
    }
    v1->mUnk_100 = 0;
    v1->mUnk_104 = 0;
    v2->mUnk_00 = 0;
    v2->mUnk_04 = 0;
    v2->mUnk_08 = -1;
    v3->mUnk_04 = 4;
    v3->mUnk_08 = 0x3c;
    v3->mUnk_0c = 0;
    v3->mUnk_10 = 0;
}
