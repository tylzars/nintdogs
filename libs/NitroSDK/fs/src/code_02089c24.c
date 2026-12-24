#include "code_02089c24.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070cec.h"
#include "code_02070ddc.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020920d4.h"
#include "code_02065508.h"
#include "data_0213cf48.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0207292c.h"
#include "code_02073034.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_heap_allocation_and_levels.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "data_0212941c.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_02070b98.h"
#include "main/data_0212c9dc.h"
#include "code_020701bc.h"
#include "code_020702d4.h"
#include "code_02071e20.h"
#include "code_02072340.h"
#include "code_020723ec.h"
#include "code_020927e0.h"
#include "registers.h"
#include "data_02129424.h"
#include "code_020142a4.h"

struct Unk02097a2c *data_021542fc;
struct Unk02154300 data_02154300;

static inline void func_0208cab8_inline(struct NNSSndSeqPlayer **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume(a0, a1, a2);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = a2 << 0xc;
        }
    }
}

s32 func_0208cab8(s32 a0, s32 a1, s32 a2) {
    const struct Unk0208bad4D *v1;
    struct Unk02154350 *v2;
    struct Unk02097a2c *v3;
    s16 v4;
    NNSSndSeqPlayer **v5;

    v1 = data_0213cf48[a0];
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
            v5 = (NNSSndSeqPlayer **) &data_02154350.mUnk_08;
            NNS_SndArcPlayerStartSeqArc(v5, 0x30, 6);
            NNS_SndPlayerMoveVolume(v5, 0x7f, 0);
            NNS_SndPlayerMoveVolume(v5, 0x5f, 0x12c);
        }
        NNS_SndArcPlayerStartSeq(&v2->mUnk_00, v1->mUnk_02);
        NNS_SndPlayerWriteVariable(&v2->mUnk_00, 0xf, v2->mUnk_30);
        NNS_SndPlayerMoveVolume(&v2->mUnk_00, a2, 0);
        func_0208cab8_inline(&v2->mUnk_00, 0xffff, 0x7f);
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
    NNS_SndArcPlayerStartSeq(&data_02154350.mUnk_00, 0x40);
    NNS_SndPlayerWriteVariable(&data_02154350.mUnk_00, 0xf, data_02154350.mUnk_30);
    data_02154350.mUnk_40 = 1;
}

void func_0208ca3c(void) {
    func_0208c9ac(0);
}

s32 func_0208c9ac(s32 a0) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;

    v1 = &data_02154350;
    v2 = &data_02154350.mUnk_08;
    if (v1->mUnk_40 != 0) {
        v1->mUnk_40 = 0;
        v1->mUnk_34 = -1;
        v1->mUnk_3c = -1;
        v1->mUnk_38 = 0;
        v1->mUnk_44 = 0;
        if (*v2 != 0) {
            func_02070f88(v2, a0);
        }
        if (v1->mUnk_00) {
            func_02070f88(&v1->mUnk_00, a0);
            return 1;
        }
    }
    return 0;
}

void func_0208c6f8(void) {
    s32 v1;
    struct Unk02154350 *v3;
    struct NNSSndSeqPlayer **v4;
    const struct Unk0208bad4D *v2;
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
    v4 = &data_02154350.mUnk_08;
    if (v1 != -1) {
        v2 = data_0213cf48[v1];
    }
    if (v2 && v2->mUnk_01 == 0x30) {
        if (v3->mUnk_00) {
            if (v3->mUnk_40 != 0) {
                b0 = -1;
                v5 = v3->mUnk_32 + 0x100;
                v6 = data_02154350.mUnk_54;
                func_02070cec(&v3->mUnk_00, v5);
                func_02070dac(&v3->mUnk_00, 0xffff, v6[v3->mUnk_32 + 0x64]);
                if (v3->mUnk_4c == 0) {
                    func_02070dac(v4, 0xffff, v3->mUnk_32 << 1);
                }
                NNS_SndPlayerReadVariable(&v3->mUnk_00, 3, &b0);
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
            func_02070f88(v4, 0x3c);
            v3->mUnk_3c = -1;
            v3->mUnk_4c = 0;
        }
    }
    if (v3->mUnk_44 != 0) {
        if (v3->mUnk_48 == 0) {
            func_02070f88(v4, 0);
            v3->mUnk_44 = 0;
        }
        if (*v4 != 0) {
            func_02070dac(v4, 0xffff, v3->mUnk_32 << 1);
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
        func_02070f88(v4, 0);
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
    func_02070d1c(&v1->mUnk_00, 0xffff, v2);
    func_02070d4c(&v1->mUnk_00, 0xffff, v3);
}

s32 func_0208c660(s32 a0) {
    const struct Unk0208bad4D *v1;

    v1 = data_0213cf48[a0];
    return v1 ? v1->mUnk_04 : -1;
}

void func_0208c550(s32 a0) {
    struct Unk02154350 *v1;
    NNSSndSeqPlayer **v2;

    v1 = &data_02154350;
    if (v1->mUnk_34 == 0x7f) {
        v1->mUnk_58 = v1->mUnk_34;
        return;
    }
    if (v1->mUnk_00) {
        if (data_02154300.mUnk_00 == 0x64) {
            if (a0 != 0) {
                v1->mUnk_58 = v1->mUnk_34;
                func_0208c9ac(0);
            }
        } else {
            func_02070f08(&v1->mUnk_00, a0);
        }
    } else if (a0 == 0 && data_02154300.mUnk_00 == 0x64) {
        func_0208cdac(0x64, v1->mUnk_58);
    }
    if (a0 != 0) {
        func_02070f88(&v1->mUnk_08, 0);
        return;
    }
    func_02070f88(&v1->mUnk_08, 0);
    v2 = (NNSSndSeqPlayer **) &data_02154350.mUnk_08;
    NNS_SndArcPlayerStartSeqArc(v2, 0x30, 6);
    NNS_SndPlayerMoveVolume(v2, 0x7f, 0);
    NNS_SndPlayerMoveVolume(v2, 0x5f, 0x12c);
}

void func_0208c4fc(void) {
    struct Unk02154350 *v1;
    struct NNSSndSeqPlayer **v2;

    v1 = &data_02154350;
    v2 = &data_02154350.mUnk_08;
    if (v1->mUnk_44 == 0) {
        NNS_SndArcPlayerStartSeqArc(v2, 0x30, 7);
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
    struct NNSSndSeqPlayer **v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0;
    v2 = &data_02154350;
    v3 = &data_02154350.mUnk_08;
    if (a1 != 0) {
        if (v2->mUnk_00) {
            func_02070f88(&v2->mUnk_00, 0);
        }
        if (v2->mUnk_4c == 0) {
            NNS_SndArcPlayerStartSeqArc(v3, 0x30, 8);
            v2->mUnk_4c = 1;
        }
        v4 = 0x2710;
        v5 = 0x28;
        v6 = 2;
        v7 = 6;
    } else {
        if (*v3 == 0) {
            if (v1 > 0) {
                NNS_SndArcPlayerStartSeqArc(v3, 0x30, 0xa);
            } else if (v1 < 0) {
                NNS_SndArcPlayerStartSeqArc(v3, 0x30, 0xb);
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
        func_02070dac(v3, 0xffff, v1 >> v6);
        v8 = v5 + (v1 >> v7);
        if (v8 > 0x7f) {
            v8 = 0x7f;
        }
        NNS_SndPlayerMoveVolume(v3, v8, 0);
    }
    v2->mUnk_50 = 1;
}

static inline void func_0208c2e4_inline(NNSSndSeqPlayer **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;
    s32 v2;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume(a0, a1, a2);
    v2 = a2 << 0xc;
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = v2;
        }
    }
}

void func_0208c2e4(s32 a0) {
    s32 v1;
    struct Unk02154350 *v3;
    s32 v2;

    v1 = 0x2328 - a0 >> 5;
    v2 = a0 - 0x1388 >> 5;
    v3 = &data_02154350;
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
    func_0208c2e4_inline(&v3->mUnk_00, 0x3ec, v1);
    func_0208c2e4_inline(&v3->mUnk_00, 0x400, v2);
}

s32 func_0208c298(s32 a0, s32 a1, s32 a2) {
    const struct Unk0208c298 *v1;
    s32 v3;
    enum func_0208c298_enum { func_0208c298_enum_0 } z;

    z = func_0208c298_enum_0;
    v1 = &data_0213cf48[a0]->mUnk_08[a1];
    v3 = z;
    if (a2 > v1->mUnk_06) {
        v3 = v1->mUnk_02 + (a2 >> v1->mUnk_00);
        if (v3 > 0x7f) {
            return 0x7f;
        }
        if (v3 < 0) {
            v3 = z;
        }
    }
    return v3;
}

static inline s32 func_0208c250_inline(s32 x, s32 v1, s32 v2) {
    if (x > v2) {
        return v2;
    }
    if (x < v1) {
        x = v1;
    }
    return x;
}

s32 func_0208c250(s32 a0, s32 a1, s32 a2) {
    const struct Unk0208c298 *v1;

    v1 = &data_0213cf48[a0]->mUnk_08[a1];
    return func_0208c250_inline(v1->mUnk_04 + (a2 >> v1->mUnk_01), -0x8000, 0x7fff);
}

void func_0208c198(struct SoundEmitter *a0) {
    struct Unk02154300 *v1;
    s32 v2;
    s32 v3;

    v1 = &data_02154300;
    if (v1->mUnk_24 == 0) {
        return;
    }
    v2 = func_0208b5c4(a0, 6);
    v3 = 0;
    if (v2 != -1) {
        v3 = v1->mUnk_28;
        if (v3 < 0) {
            v3 = -v3;
        }
        a0->mRequestValues[v2] = v3;
        a0->mRequestValueFlags = a0->mRequestValueFlags | (1 << v2);
    }
    if (v3 > 0x1e) {
        v1->mUnk_2c = v1->mUnk_2c + 1;
        if (v1->mUnk_2c > 5) {
            v1->mUnk_24 = 0;
            v1->mUnk_28 = 0;
            v1->mUnk_2c = 0;
        }
    } else {
        v1->mUnk_24 = 0;
        v1->mUnk_28 = 0;
        v1->mUnk_2c = 0;
    }
}

struct Unk02154300 *func_0208c130(void) {
    func_02070efc(&data_02154300.mUnk_08);
    func_02070efc(&data_02154300.mUnk_0c);
    data_02154300.mUnk_00 = -1;
    data_02154300.mUnk_02 = 0;
    data_02154300.mUnk_04 = -1;
    data_02154300.mUnk_06 = -1;
    data_02154300.mUnk_10 = 0;
    data_02154300.mUnk_14.x = 0;
    data_02154300.mUnk_14.y = 0;
    data_02154300.mUnk_14.z = 0;
    data_02154300.mUnk_24 = 0;
    data_02154300.mUnk_28 = 0;
    data_02154300.mUnk_2c = 0;
    return &data_02154300;
}

u8 data_0213ce98[] = "/Audio/PitchCent.tbl";

static inline void func_0208bad4_inline(struct Unk02154350 *a0) {
    a0->mUnk_32 = 0;
    a0->mUnk_3c = -1;
}

s32 func_0208bad4(struct SoundEmitter *a0, s32 a1) {
    const struct Unk0208bad4D *v1;
    struct Unk02154300 *v2;
    struct Unk02154350 *v3;
    s16 v4;
    s32 v5;
    s32 v7;
    void *v8;
    struct Unk02140fe8 *v10;
    s16 *v11;
    s32 v12;
    void *v13;
    void *v14;
    void *v15;
    void *v16;
    NNSSndSeqPlayer **v27;
    s32 v18;
    s32 v19;
    u32 v20;
    void *v21;
    s32 v22;
    s32 v23;
    void *v24;
    s32 v25;
    s16 v26;
    void *v17;
    s32 v28;
    u32 v29;
    FSFile b12;
    enum { func_0208bad4_enum } v30;

    v1 = data_0213cf48[a1];
    v2 = &data_02154300;
    a0->mKind = a1;
    v2->mUnk_06 = a1;
    data_0215422c.mUnk_16 = -1;
    if (v1) {
        v3 = &data_02154350;
        if (a1 != v2->mUnk_00) {
            v4 = 0;
            v5 = 0;
            do {
                a0->mRequestValues[v4] = v5;
                a0->mPitches[v4] = v5;
                a0->mVolumes[v4] = v5;
                v4++;
            } while (v4 < 3);
            if (v1->mUnk_01 == 0x30) {
                v7 = v1->mUnk_02;
                v8 = data_0215422c.mUnk_00;
                v30 = (s32) data_0213ce98;
                func_0208927c(2);
                func_0208bad4_inline(&data_02154350);
                data_02154300.mUnk_00 = a1;
                v3->mUnk_58 = -1;
                InitFile(&b12);
                if (FS_OpenFile(&b12, (char *) v30) != 0) {
                    v10 = (struct Unk02140fe8 *) (b12.mProp.w.mUnk_08 - b12.mProp.w.mUnk_04);
                    v11 = NNS_SndHeapAlloc(v8, (u32) v10, 0, 0, 0);
                    func_02087e70(&b12, v11, (s32) v10);
                    FS_CloseFile(&b12);
                    data_02154350.mUnk_54 = v11;
                }
                func_0207306c(v1->mUnk_00, v8);
                if (v7 != 0xff) {
                    func_02073034(v1->mUnk_02, v8);
                    v12 = v7 - 0x3a;
                    switch (v12) {
                        case 5:
                            data_021542fc = NNS_SndHeapAlloc(v8, 0x9c4c, 0, 0, 0);
                            func_02099630();
                            break;
                        case 0:
                            v13 = NNS_SndHeapAlloc(v8, 0x13c40, 0, 0, 0);
                            func_02097cac(v13, func_02088f64(), 0x21, 0, 0xa, 0);
                            break;
                        case 1:
                            v14 = NNS_SndHeapAlloc(v8, 0x13c40, 0, 0, 0);
                            func_02097cac(v14, func_02088f64(), 0x22, 0, 0xa, 0);
                            break;
                        case 2:
                            v15 = NNS_SndHeapAlloc(v8, 0x13c40, 0, 0, 0);
                            func_02097cac(v15, func_02088f64(), 0x23, 0, 0xa, 0);
                            break;
                        case 3:
                            v16 = NNS_SndHeapAlloc(v8, 0x13c40, 0, 0, 0);
                            func_02097cac(v16, func_02088f64(), 0x24, 0, 0xa, 0);
                            break;
                    }
                }
                func_02089348(3);
            } else {
                v17 = data_0215422c.mUnk_04;
                if (a1 == 0x33 && func_02088ecc() == 0 && data_0215422c.mUnk_30 == 0) {
                    v1 = data_0213cf48[52];
                }
                v18 = v1->mUnk_02;
                if (v2->mUnk_04 == a1 && v2->mUnk_08 != 0) {
                    func_0208e7a4(v18);
                } else {
                    v19 = 0;
                    v20 = data_0215422c.mUnk_18;
                    if (v20 > 0x16 || (data_02129374 & (1 << v20)) == 0) {
                        func_02089248();
                    }
                    if (v1->mUnk_00 != 0xff) {
                        if (a1 == 0x49 && func_02088ecc() == 0 && data_0215422c.mUnk_30 == 0) {
                            func_0207306c(0x60, v17);
                            v19 = 1;
                        } else {
                            func_0207306c(v1->mUnk_00, v17);
                        }
                    }
                    if (a1 == 0x4d) {
                        v2->mUnk_10 = NNS_SndHeapAlloc(v17, func_02099844(5), 0, 0, 0);
                    } else {
                        v2->mUnk_10 = 0;
                        if (v1->mUnk_01 == 0x1e) {
                            func_0208deb4(0x28, 0x3c);
                            v22 = a1 - 0x46;
                            switch (v22) {
                                case 0:
                                case 2:
                                default:
                                    v23 = 0;
                                    break;
                                case 1:
                                    v23 = 1;
                                    break;
                                case 4:
                                    v23 = 2;
                                    break;
                                case 3:
                                    if (v19 != 0) {
                                        v23 = 4;
                                    } else {
                                        v23 = 3;
                                        v24 = NNS_SndHeapAlloc(v17, 0xa8c0, 0, 0, 0);
                                        func_020986c8(v24, func_02088f64(), 0x49, 0, 0xc8);
                                    }
                                    break;
                            }
                            func_02091aa8(NNS_SndHeapAlloc(v17, func_02091694(v23), 0, 0, 0), v23);
                        } else if (a1 == 0x33 && (func_02088ecc() != 0 || data_0215422c.mUnk_30 != 0)) {
                            v21 = NNS_SndHeapAlloc(v17, 0xa000, 0, 0, 0);
                            func_02097c7c(v21, func_02088f64(), 0x92, 0, 0xa, 0);
                        }
                    }
                    if (v18 != -1) {
                        v25 = v1->mUnk_02;
                        switch (v25) {
                            case 8:
                            case 0x1a:
                            case 0x20:
                            case 0x21:
                            case 0x7e:
                                func_02073034(v18, v17);
                                func_0208e7a4(0x7f);
                                break;
                            default:
                                if ((data_02129374 & (1 << v20)) == 0) {
                                    func_0208e7a4(v18);
                                }
                                break;
                        }
                    }
                }
            }
        } else {
            func_0208deb4(0x7f, 0x1e);
            v3->mUnk_58 = -1;
        }
        a0->mPlayerCount = 3;
        v26 = 0;
        if (a0->mPlayerCount > 0) {
            v27 = a0->mPlayers;
            v28 = 0;
            do {
                func_02070efc(v27);
                a0->mSoundIndices[v26] = v28;
                a0->mSeqArcNos[v26] = v1->mUnk_01;
                v26++;
                v27++;
            } while (v26 < a0->mPlayerCount);
        }
        a0->mLoopFlags = 0;
        a0->mRefreshFlags = 0;
        a0->mStartFlags = 0;
        a0->mUnk_0a = 0;
        a0->mRequestValueFlags = 0;
        v29 = a1 - 0x3e;
        v2->mUnk_04 = a1;
        if (v29 <= 1) {
            data_0215433c.mUnk_10 = 1;
        }
        return 1;
    }
    return 0;
}

const s32 data_02129374 = 0x7fff00;

s32 func_0208b9c8(struct SoundEmitter *a0, s32 a1) {
    s16 v2;
    s32 v3;
    u16 v4;

    if (func_020969e4() != -0xb && func_0208fe1c() == 0) {
        for (v2 = 0; v2 < a0->mPlayerCount; v2++) {
            if (a0->mPlayers[v2] != 0 && a1 == a0->mSoundIndices[v2]) {
                return -1;
            }
        }
        v3 = func_02089d60(a0);
        if (v3 != -1) {
            a0->mSoundIndices[v3] = a1;
            v4 = 1 << v3;
            a0->mStartFlags = a0->mStartFlags | v4;
            a0->mRequestValues[v3] = 0;
            a0->mRequestValueFlags = a0->mRequestValueFlags & ~v4;
        }
        if (a0->mKind == 0x64 && a1 == 0xe && func_02088ecc() != 0) {
            func_0208b9c8(a0, 0xf);
        }
        return v3;
    }
    return -1;
}

s32 func_0208b948(struct SoundEmitter *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_0208b9c8(a0, a1);
    if (v1 != -1) {
        a0->mRequestValues[v1] = a2;
        a0->mRequestValueFlags = a0->mRequestValueFlags | (1 << v1);
    }
    if (data_02154350.mUnk_04 == 0 && a0->mKind == 0x4b && a1 == 0) {
        func_0208d310(0x7e);
    }
    return v1;
}

s32 func_0208b908(struct SoundEmitter *a0, s32 a1, void *a2) {
    if (func_020969e4() == -0xb) {
        return -1;
    }
    return func_0208fc74(a0->mSeqArcNos[0], a1, a2);
}

s32 func_0208b8ac(struct SoundEmitter *a0, s32 a1, s32 a2, void *a3) {
    if (func_020969e4() == -0xb) {
        return -1;
    }
    return func_0208f6b0(&data_02154300.mUnk_08, a0->mSeqArcNos[0], a1, a2, a3);
}

s32 func_0208b81c(struct SoundEmitter *a0, s16 a1, void *a2) {
    s32 v1;
    void *v2;

    v1 = 0;
    if (func_020969e4() != -0xb) {
        v2 = &data_02154300.mUnk_0c;
        v1 = data_0215422c.mUnk_18 == 0x1f ? func_0208fb70(v2, a0->mSeqArcNos[0], 9, a2)
                                           : func_0208fb70(v2, a0->mSeqArcNos[0], 8, a2);
        NNS_SndPlayerWriteVariable(v2, 0, a1);
    }
    return v1;
}

s32 func_0208b7b0(struct SoundEmitter *a0, s16 a1, s32 a2) {
    s32 v1;

    v1 = -1;
    if (func_020969e4() != -0xb && (v1 = func_0208b3dc(a0, 7, a2)) != -1) {
        NNS_SndPlayerWriteVariable(&a0->mPlayers[v1], 0, a1);
    }
    return v1;
}

s32 func_0208b5c4(struct SoundEmitter *a0, s32 a1) {
    void *v11;
    s32 v10;
    s16 v9;
    s32 v8;
    u16 v5;
    s16 v3;
    s32 v6;
    s32 v1;

    v1 = data_0213cf48[a0->mKind]->mUnk_02;
    if (func_0208fe1c() != 0) {
        return -1;
    }
    for (v3 = 0; v3 < a0->mPlayerCount; v3++) {
        v5 = 1 << v3;
        if ((a0->mLoopFlags & v5) != 0 && a1 == a0->mSoundIndices[v3] && a0->mPlayers[v3] != 0) {
            a0->mRefreshFlags = a0->mRefreshFlags | v5;
            return v3;
        }
    }
    v6 = func_02089d60(a0);
    if (v6 != -1) {
        a0->mSoundIndices[v6] = a1;
        v5 = 1 << v6;
        a0->mLoopFlags = a0->mLoopFlags | v5;
        a0->mRefreshFlags = a0->mRefreshFlags | v5;
        a0->mStartFlags = a0->mStartFlags | v5;
        a0->mRequestValues[v6] = 0;
        a0->mRequestValueFlags = a0->mRequestValueFlags & ~v5;
        if (a0->mSeqArcNos[v6] == 0x1f && (v8 = data_02154300.mUnk_02) != 4 && v8 != 5) {
            v10 = func_020a5d54();
            for (v9 = 0; v9 < 3; v9++) {
                v11 = func_01ffdb08(v9);
                if (v11 != 0) {
                    if (v10 == -1) {
                        func_0209150c(v11, a1);
                    } else if (func_02027050(v11) != 0 && v10 == v9) {
                        func_0209150c(v11, a1);
                        func_02090fbc(a1, v9);
                    }
                }
            }
        }
    }
    if (data_02154350.mUnk_04 == 0 && (v1 == 8 || v1 == 0x1a || v1 == 0x20)) {
        func_0208d310(v1);
    }
    return v6;
}

s32 func_0208b3dc(struct SoundEmitter *a0, s32 a1, s32 a2) {
    struct Unk02154300 *v7;
    const struct Unk0208bad4D *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02154350 *v6;
    s32 v1;
    struct NNSSndSeqPlayer **v8;

    v1 = -1;
    v2 = data_0213cf48[a0->mKind];
    v3 = v2->mUnk_02;
    v4 = a2;
    v5 = v2->mUnk_01;
    v6 = &data_02154350;
    v7 = &data_02154300;
    if (v3 != v1) {
        v8 = &data_02154350.mUnk_04;
        switch (v3) {
            case 0x21:
                if (v4 == 0) {
                    if (*v8 && v6->mUnk_22 != 0x40) {
                        func_0208cfcc(0x40, 0x3c);
                        func_0208cf44(0xe6);
                    }
                    return -1;
                }
                if (!*v8) {
                    func_0208d310(0x21);
                } else if (v6->mUnk_22 != 0x7f && v4 != 0) {
                    func_0208cfcc(0x7f, 0x1e);
                    func_0208cf44(0x100);
                }
                break;
            case 8:
            case 0x1a:
            case 0x20:
                if ((u32) (a1 - 4) <= 1) {
                    if (!*v8) {
                        func_0208d310(v3);
                    } else if (v6->mUnk_22 != 0x7f && v4 != 0) {
                        func_0208cfcc(0x7f, 0x1e);
                        func_0208cf44(0x100);
                    }
                }
                break;
        }
    }
    if (v5 == 0x1e) {
        func_02091784(v4);
    }
    if (v5 == 0x19 && a1 == 6) {
        v7->mUnk_24 = 1;
        v7->mUnk_28 = v4;
        v7->mUnk_2c = 0;
    } else {
        v1 = func_0208b5c4(a0, a1);
    }
    if (v1 == -1) {
        return -1;
    }
    if (v4 < 0) {
        v4 = -v4;
    }
    a0->mRequestValues[v1] = v4;
    a0->mRequestValueFlags = a0->mRequestValueFlags | (1 << v1);
    return v1;
}

s32 func_0208b39c(struct SoundEmitter *a0) {
    struct Unk02097a2c *v1;

    v1 = data_02154300.mUnk_10;
    if (v1 == 0) {
        return 0;
    }
    func_02089d38(a0, a0->mSeqArcNos[0], 7);
    func_020997f0(v1);
    return 1;
}

s32 func_0208b340(struct SoundEmitter *a0) {
    struct Unk02097a2c *v1;

    v1 = data_02154300.mUnk_10;
    if (v1 == 0) {
        return 0;
    }
    func_020997dc();
    func_02099670(v1, 0x5a, 0);
    func_0208b9c8(a0, 7);
    return 1;
}

u16 data_0213ce94 = 0xf;

static inline s32 func_0208ad24_inline(s32 a0, s32 a1, s32 a2) {
    const struct Unk0208c298 *v1;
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

static inline NNSSndSeqPlayer **func_0208ad24_inline2(struct SoundEmitter *a0, s32 i, s32 a2) {
    s32 v1 = a0->mRequestValues[i];
    s32 v2 = func_0208b9c8(a0, a2);

    if (v2 != -1) {
        a0->mRequestValues[v2] = v1;
        a0->mRequestValueFlags |= 1 << v2;
    }
    return &a0->mPlayers[i];
}

void func_0208ad24(struct SoundEmitter *a0, Vec3 *a1) {
    const struct Unk0208bad4D *v1;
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

    v1 = data_0213cf48[a0->mKind];
    if (a1 != 0) {
        data_02154300.mUnk_14 = *a1;
    }
    if (v1 != 0 && v1->mUnk_01 != 0xff) {
        v3 = data_02129424[data_0215422c.mUnk_18].mUnk_04;
        v4 = data_02129424[data_0215422c.mUnk_18].mUnk_05;
        v5 = 0;
        func_0208c198(a0);
        for (i = 0; i < a0->mPlayerCount; i++) {
            v7 = a0->mSeqArcNos[i];
            v8 = a0->mSoundIndices[i];
            v10 = &a0->mPlayers[i];
            v6 = 1 << i;
            if (a0->mLoopFlags != 0 && (a0->mLoopFlags & v6) != 0 && (a0->mRefreshFlags & v6) == 0) {
                func_02070f88(v10, 0);
                a0->mLoopFlags &= ~v6;
                a0->mRequestValueFlags &= ~v6;
                if (a0->mKind >= 0x40 && a0->mKind <= 0x42) {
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
            if (a0->mStartFlags & v6) {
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
                            func_02089d38((struct SoundEmitter *) a0, a0->mSeqArcNos[0], 4);
                        }
                        NNS_SndArcPlayerStartSeqArc(v10, v7, v8);
                    }
                    if (a0->mRequestValueFlags & v6) {
                        a0->mVolumes[i] = func_0208c298(a0->mKind, a0->mSoundIndices[i], a0->mRequestValues[i]);
                        a0->mPitches[i] = func_0208ad24_inline(a0->mKind, a0->mSoundIndices[i], a0->mRequestValues[i]);
                    }
                }
                a0->mStartFlags ^= v6;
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
                    if (a0->mRequestValueFlags & v6) {
                        if (a0->mLoopFlags != 0 && (a0->mLoopFlags & v6) != 0 && (a0->mRefreshFlags & v6) != 0) {
                            v2 = func_0208c298(a0->mKind, a0->mSoundIndices[i], a0->mRequestValues[i]);
                        } else {
                            v2 = a0->mVolumes[i];
                        }
                    } else {
                        v2 = 0x7f;
                    }
                } else if (v9 < v4) {
                    if (a0->mRequestValueFlags & v6) {
                        s32 v13;
                        if (a0->mLoopFlags != 0 && (a0->mLoopFlags & v6) != 0 && (a0->mRefreshFlags & v6) != 0) {
                            v13 = func_0208c298(a0->mKind, a0->mSoundIndices[i], a0->mRequestValues[i]);
                        } else {
                            v13 = a0->mVolumes[i];
                        }
                        v2 = v13 * (s32) (v4 - v9) / (v4 - v3);
                    } else {
                        v2 = (s32) (v4 - v9) * 0x7f / (v4 - v3);
                    }
                } else {
                    v2 = 0;
                    func_02070f88(v10, v2);
                    if (a0->mLoopFlags & v6) {
                        a0->mLoopFlags ^= v6;
                    }
                }
                NNS_SndPlayerSetVolume(v10, v2);
                if (a1 != 0) {
                    func_02070d7c(v10, data_0213ce94, func_02089c24(a1));
                }
                if (a0->mRequestValueFlags & v6) {
                    s32 v14;
                    if (a0->mLoopFlags != 0 && (a0->mLoopFlags & v6) != 0 && (a0->mRefreshFlags & v6) != 0) {
                        v14 = func_0208ad24_inline(a0->mKind, a0->mSoundIndices[i], a0->mRequestValues[i]);
                    } else {
                        v14 = a0->mPitches[i];
                    }
                    func_02070dac(v10, data_0213ce94, v14);
                }
            }
            if ((a0->mUnk_0a & v6) && *v10 == 0) {
                a0->mUnk_0a ^= v6;
            }
        }
        a0->mRefreshFlags = 0;
    }
    if (a0->mKind == 0x4f) {
        func_02090e7c();
    }
    func_0208d0b4(a1);
    func_02091710();
    if (data_02154300.mUnk_10 == 0) {
        return;
    }
    func_020996c8();
}

const u8 data_0212938c[36] = {0x1d, 1,   0x1e, 2,   0x1f, 3,   0x20, 4,    0x21, 5,    0x22, 6,
                              0x23, 7,   0x24, 8,   0x25, 9,   0x26, 0xa,  0x27, 0xb,  0x28, 0xc,
                              0x29, 0xd, 0x2a, 0xe, 0x2b, 0xf, 0x2c, 0x10, 0x2d, 0x11, 0,    0};
const struct Unk021293b0 data_021293b0[25] = {
    {{0, 2, 0xa, 7}},    {{5, 2, 1, 0xc}},    {{3, 0x10, 0xf, 0xb}}, {{6, 8, 9, 4}},      {{0xa, 2, 8, 0xb}},
    {{8, 0xf, 0x10, 0}}, {{9, 1, 0xd, 7}},    {{9, 6, 0xa, 4}},      {{2, 3, 0xa, 0x10}}, {{4, 5, 0xc, 0}},
    {{5, 0xb, 3, 0xd}},  {{0xf, 0x10, 7, 0}}, {{0xc, 1, 0xf, 3}},    {{5, 6, 7, 9}},      {{2, 9, 0xf, 6}},
    {{0, 1, 2, 3}},      {{0, 1, 2, 3}},      {{0x10, 8, 9, 4}},     {{0, 1, 0xa, 0xb}},  {{0, 5, 0xc, 6}},
    {{4, 8, 0xb, 0xd}},  {{1, 5, 0xc, 6}},    {{0, 1, 2, 3}},        {{0, 1, 2, 3}},      {{0, 1, 2, 3}}};

void func_0208abf8(struct DogSoundEmitter *a0) {
    s16 v1;
    struct Unk02154300 *const v4 = &data_02154300;
    s32 v3;
    u16 v7;
    NNSSndSeqPlayer **v2;

    v1 = 0;
    if (a0->mUnk_00 > 0) {
        v2 = a0->mUnk_18;
        v3 = 0;
        do {
            v7 = 1 << v1;
            if (v2) {
                func_02070f88(v2, v3);
                a0->mUnk_06 &= ~v7;
                a0->mUnk_04 &= ~v7;
                a0->mUnk_26 &= ~v7;
            }
            v1++;
            v2++;
        } while (v1 < a0->mUnk_00);
    }
    func_0208d26c(0);
    func_020916f4();
    if (data_0215422c.mUnk_2c != 0) {
        func_02088f38();
    } else if (data_02154350.mUnk_40 == 0) {
        data_02154300.mUnk_00 = -1;
    } else {
        func_0208deb4(0x41, 0x5a);
    }
    v4->mUnk_10 = 0;
    v4->mUnk_24 = 0;
    v4->mUnk_28 = 0;
    v4->mUnk_2c = 0;
    data_02154300.mUnk_06 = -1;
    func_02091138(-1);
    func_02089ccc(a0);
}

void func_0208aa98(s32 a0) {
    struct DogObject *v8;
    s16 v7;
    s32 v6;
    s16 v5;
    struct Unk02097cdcB *v4;
    s32 v3;
    NNSSndHeap *v2;
    s32 v1;

    v1 = a0;
    v2 = data_0215422c.mUnk_04;
    if (v1 == 4 && func_02088ecc() == 0 && data_0215422c.mUnk_30 == 0) {
        v1 = 5;
    }
    v3 = data_02129414[v1];
    data_02154300.mUnk_02 = v1;
    func_02089248();
    func_0207306c(v3, v2);
    if (v3 == 0x65) {
        v4 = NNS_SndHeapAlloc(data_0215422c.mUnk_04, 0x13950, 0, 0, 0);
        func_02097cac(v4, func_02088f64(), 0x4e, 0, 0xd, 1);
        func_02098bac(func_02088f64(), 0x4e, 1);
    }
    v5 = 0;
    v6 = 0;
    do {
        func_02090454(v5 + 0x1f, 1, v6);
        v5++;
    } while (v5 < 6);
    func_020907d0(v1 + 0x1f, 1);
    func_0209114c();
    for (v7 = 0; v7 < 3; v7++) {
        v8 = func_01ffdb08(v7);
        if (v8 != 0 && func_02035250(v8) == 0 && func_02027050(v8) == 0) {
            func_02091e84(v8);
        }
    }
}

void func_0208aa80(struct DogSoundEmitter *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_50[a1] = a2;
    a0->mUnk_68[a1] = -0x80000001;
    a0->mUnk_74[a1] = a3;
}

void func_0208a824(struct DogSoundEmitter *a0, Vec3 *a1, s32 *a2, s32 a3) {
    s32 v1;
    const struct Unk0208a824B *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_0215422c.mUnk_1a;
    a0->mUnk_26 = a3;
    {
        const struct Unk0212c9dc *v6 = &data_0212c9dc[(u16) a0->mUnk_50[v1]];

        v2 = v6->mUnk_0c[v1];
    }
    if (v2) {
        v3 = a0->mUnk_68[v1];
        if (v3 == -0x80000001) {
            if (a0->mUnk_74[v1] == 0) {
                v4 = 0;
                if (a2[v1] > v2->mUnk_04[0].mUnk_04) {
                    v5 = v2->mUnk_00 - 1;
                    do {
                        v4++;
                    } while (v4 <= v5 && a2[v1] > v2->mUnk_04[v4].mUnk_04);
                }
            } else {
                v4 = v2->mUnk_00 - 1;
                if (a2[v1] < v2->mUnk_04[v4].mUnk_04) {
                    do {
                        v4--;
                    } while (v4 >= 0 && a2[v1] < v2->mUnk_04[v4].mUnk_04);
                }
            }
        } else {
            v4 = a0->mUnk_5c[v1];
            if (a0->mUnk_74[v1] == 0) {
                if (a2[v1] < v3 && v4 != 0) {
                    while (v4 < v2->mUnk_00) {
                        func_0208a56c(a0, v2->mUnk_04[v4].mUnk_00);
                        v4++;
                    }
                    v4 = 0;
                }
                if (v4 < v2->mUnk_00) {
                    if (a2[v1] > v2->mUnk_04[v4].mUnk_04) {
                        do {
                            func_0208a56c(a0, v2->mUnk_04[v4].mUnk_00);
                            v4++;
                        } while (v4 <= v2->mUnk_00 - 1 && a2[v1] > v2->mUnk_04[v4].mUnk_04);
                    }
                }
            } else {
                if (a2[v1] > v3 && v4 != v2->mUnk_00 - 1) {
                    while (v4 >= 0) {
                        func_0208a56c(a0, v2->mUnk_04[v4].mUnk_00);
                        v4--;
                    }
                    v4 = v2->mUnk_00 - 1;
                }
                if (v4 >= 0) {
                    if (a2[v1] < v2->mUnk_04[v4].mUnk_04) {
                        do {
                            func_0208a56c(a0, v2->mUnk_04[v4].mUnk_00);
                            v4--;
                        } while (v4 >= 0 && a2[v1] < v2->mUnk_04[v4].mUnk_04);
                    }
                }
            }
        }
        a0->mUnk_5c[v1] = v4;
        a0->mUnk_68[v1] = a2[v1];
    }
    func_020911e8(a0);
    func_02089e28(a0, a1);
}

s32 func_0208a7b8(s32 a0) {
    struct Unk0214d750B *v1;
    struct RTCTime *v2;

    v1 = data_0214d750;
    v2 = &v1->mUnk_2c;
    return data_021293b0[a0]
        .mUnk_00[(s16) (u16) ((u32) ((v2->mSecond + (v1->mUnk_2c.mHour + v2->mMinute)) * 0x10dcd + 1 << 0x10) >> 0x1e)];
}

void func_0208a664(void *a0, s32 a1, struct Unk020cf098 *a2) {
    struct DogSoundEmitter *v9;
    const u8 *v2;
    s16 v6;

    v9 = a0;
    v9->mUnk_24 = a1;
    v9->mUnk_80 = -1;
    v9->mUnk_84 = 0;
    v9->mUnk_88 = 0;
    v9->mUnk_8a = 0x10;
    v9->mUnk_2a = 0;
    v2 = &data_0212938c[a2->mUnk_66 << 1];
    for (v6 = 0; v6 < 3; v6++) {
        v9->mUnk_50[v6] = 0;
        v9->mUnk_68[v6] = -0x80000001;
        v9->mUnk_5c[v6] = 0;
        v9->mUnk_74[v6] = 0;
    }
    for (v6 = 0; v6 < 3; v6++) {
        v9->mUnk_38[v6] = 0;
        v9->mUnk_2c[v6] = 0;
    }
    func_0207306c(v2[0], data_0215422c.mUnk_00);
    func_02089348(2);
    func_02070b98(a1, a2->mUnk_50[10]);
    func_02070b98(a1 + 4, 0x1000 - a2->mUnk_08 << 0xb >> 0x10);
    v9->mUnk_00 = 3;
    for (v6 = 0; v6 < v9->mUnk_00; v6++) {
        func_02070efc(&v9->mUnk_18[v6]);
        v9->mUnk_12[v6] = 0;
        v9->mUnk_0c[v6] = v2[1];
    }
    v9->mUnk_04 = 0;
    v9->mUnk_06 = 0;
    v9->mUnk_08 = 0;
    v9->mUnk_0a = 0;
    v9->mUnk_44.x = 0;
    v9->mUnk_44.y = 0;
    v9->mUnk_44.z = 0;
}

const s16 data_02129378[10] = {0x78, 0x7f, 0x6e, 0x64, 0x5f, 0x64, 0x69, 0x5a, 0x5f, 0};
u16 data_0213ce90 = 0xf;

s32 func_0208a56c(struct DogSoundEmitter *a0, s32 a1) {
    s32 v2;
    s16 v3;
    u16 v4;

    if (func_020969e4() != -0xb) {
        v2 = 0xff;
        for (v3 = 0; v3 < a0->mUnk_00; v3++) {
            if (a0->mUnk_18[v3] != 0 && a1 == a0->mUnk_12[v3]) {
                v2 = v3;
                func_02070f88(&a0->mUnk_18[v3], 0);
                break;
            }
        }
        if (v2 == 0xff) {
            v2 = func_02089d60(a0);
        }
        if (v2 != -1) {
            a0->mUnk_12[v2] = a1;
            v4 = 1 << v2;
            a0->mUnk_08 = a0->mUnk_08 | v4;
            a0->mUnk_2c[v2] = 0;
            a0->mUnk_38[v2] = 0;
            a0->mUnk_2a = a0->mUnk_2a & ~v4;
        }
        return v2;
    }
    return -1;
}

s32 func_0208a53c(struct DogSoundEmitter *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_0208a56c(a0, a1);
    if (v1 != -1) {
        a0->mUnk_38[v1] = a2;
    }
    return v1;
}

s32 func_0208a418(struct DogSoundEmitter *a0, s32 a1) {
    s16 v2;
    u16 v4;
    s32 v5;

    if (func_020969e4() != -0xb) {
        for (v2 = 0; v2 < a0->mUnk_00; v2++) {
            v4 = 1 << v2;
            if ((a0->mUnk_04 & v4) != 0 && a1 == a0->mUnk_12[v2] && a0->mUnk_18[v2] != 0) {
                a0->mUnk_06 = a0->mUnk_06 | v4;
                return v2;
            }
        }
        v5 = func_02089d60(a0);
        if (v5 == -1) {
            return v5;
        }
        a0->mUnk_12[v5] = a1;
        v4 = 1 << v5;
        a0->mUnk_04 = a0->mUnk_04 | v4;
        a0->mUnk_06 = a0->mUnk_06 | v4;
        a0->mUnk_08 = a0->mUnk_08 | v4;
        a0->mUnk_2c[v5] = 0;
        a0->mUnk_38[v5] = 0;
        a0->mUnk_2a = a0->mUnk_2a & ~v4;
        return v5;
    }
    return -1;
}

s32 func_0208a3cc(struct DogSoundEmitter *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_0208a418(a0, a1);
    if (v1 == -1) {
        return v1;
    }
    a0->mUnk_2c[v1] = a2;
    a0->mUnk_2a = a0->mUnk_2a | (1 << v1);
    return v1;
}

s32 func_0208a2b4(struct DogSoundEmitter *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_28 = a1;
    v1 = 0;
    switch (a1) {
        case -2:
            v2 = 0x30;
            break;
        case 0x35:
            v2 = 0x31;
            v1 = 1;
            break;
        case 0x36:
        case 0x37:
            v2 = 0x32;
            v1 = 1;
            break;
        case 0x38:
        case 0x39:
            v2 = 0x35;
            v1 = 1;
            break;
        case 0x3a:
            v2 = 0x33;
            break;
        case 0x3b:
            v2 = 0x34;
            break;
        default:
            return -1;
    }
    if (v2 == -1) {
        return -1;
    }
    if (v1 != 0) {
        v3 = func_0208a56c(a0, v2);
        if (v3 == -1) {
            return v3;
        }
        a0->mUnk_2c[v3] = a2;
        a0->mUnk_2a = a0->mUnk_2a | (1 << v3);
        return v3;
    }
    return func_0208a56c(a0, v2);
}

void func_02089e28(struct DogSoundEmitter *a0, Vec3 *a1) {
    s32 v10;
    s32 v11;
    u32 v6;
    u16 v9;
    s16 v7;
    NNSSndSeqPlayer **v8;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v12;

    v3 = data_02129424[data_0215422c.mUnk_18].mUnk_04;
    v4 = data_02129424[data_0215422c.mUnk_18].mUnk_05;
    v5 = 0;
    v12 = func_020969e4();
    if (a1) {
        a0->mUnk_44 = *a1;
    }
    for (v7 = 0; v7 < a0->mUnk_00; v7++) {
        v8 = &a0->mUnk_18[v7];
        v10 = a0->mUnk_12[v7];
        v9 = 1 << v7;
        if (v12 == -0xb) {
            func_02070f88(v8, 0xa);
            a0->mUnk_04 &= ~v9;
            a0->mUnk_2a &= ~v9;
        } else {
            if (a0->mUnk_04 != 0 && (a0->mUnk_04 & v9) && !(a0->mUnk_06 & v9)) {
                func_02070f88(v8, 0);
                a0->mUnk_04 &= ~v9;
                a0->mUnk_2a &= ~v9;
            }
            if (a0->mUnk_08 & v9) {
                s16 v13 = a0->mUnk_24;
                if (v5 == 0) {
                    v6 = func_02089c5c(a1);
                    v5 = 1;
                }
                if (v6 < (u32) v4) {
                    if (a0->mUnk_12[v7] >= 0x44) {
                        NNS_SndArcPlayerStartSeqArc(v8, a0->mUnk_0c[v7], v10);
                    } else {
                        NNS_SndArcPlayerStartSeqArcEx(v8, v13, -1, -1, a0->mUnk_0c[v7], v10);
                        if (a0->mUnk_38[v7] != 0) {
                            func_02070dac(v8, data_0213ce90, a0->mUnk_38[v7]);
                        }
                    }
                    NNS_SndPlayerWriteVariable(v8, 8, v13);
                }
                a0->mUnk_08 ^= v9;
            }
        }
        if (*v8 != 0) {
            v1 = -1;
            if (gDogManager) {
                v1 = func_0204496c();
            }
            if ((1 << v10) & 0x0e460007) {
                v11 = data_02129378[a0->mUnk_26];
            } else {
                v11 = 0x7f;
            }
            if (v1 != -1 && a0->mUnk_24 != v1) {
                v11 >>= 1;
            }
            if (v5 == 0) {
                v6 = func_02089c5c(a1);
                v5 = 1;
            }
            if (v6 > (u32) v3) {
                if (v6 < (u32) v4) {
                    v11 = v11 * (s32) (v4 - v6) / (v4 - v3);
                } else {
                    v11 = 0;
                    func_02070f88(v8, v11);
                    if (a0->mUnk_04 & v9) {
                        a0->mUnk_04 ^= v9;
                    }
                }
            }
            if (a0->mUnk_2a & v9) {
                switch (v10) {
                    case 0x25:
                        if (a0->mUnk_2c[v7] == 0) {
                            NNS_SndPlayerWriteVariable(v8, 7, 0x5a);
                        } else {
                            NNS_SndPlayerWriteVariable(v8, 7, 0x7f);
                        }
                        break;
                    case 0x31:
                    case 0x32:
                    case 0x35:
                        v2 = (a0->mUnk_2c[v7] >> 5) + 0x40;
                        if (v2 > 0x7f) {
                            v2 = 0x7f;
                        }
                        NNS_SndPlayerWriteVariable(v8, 0xd, v2);
                        break;
                }
            }
            if (v10 >= 0x29 && v10 <= 0x2e && v11 < 0x1e) {
                func_02070f88(v8, 0);
            } else {
                NNS_SndPlayerSetVolume(v8, v11);
                func_02070d7c(v8, data_0213ce90, func_02089c24(a1));
            }
        }
        if ((a0->mUnk_0a & v9) && *v8 == 0) {
            a0->mUnk_0a &= ~v9;
            a0->mUnk_2a &= ~v9;
        }
    }
    a0->mUnk_06 = 0;
    if (data_02154350.mUnk_100 == 0) {
        return;
    }
    func_0208c2e4(func_02027f68(func_01ffdb08(a0->mUnk_24), 7));
}

void func_02089e1c(struct DogSoundEmitter *a0) {
    func_02089ccc(a0);
}

void func_02089dd0(void) {
    if ((u16) (data_0215422c.mUnk_18 + 0xffe3) > 1) {
        return;
    }
    func_0208927c(3);
}

s32 func_02089d60(void *a0) {
    struct DogSoundEmitter *v5;
    s16 v2;
    u16 v3;

    v5 = a0;
    for (v2 = 0; v2 < v5->mUnk_00; v2++) {
        v3 = 1 << v2;
        if (v5->mUnk_18[v2] == 0 && (v5->mUnk_0a & v3) == 0) {
            v5->mUnk_0a |= v3;
            return v2;
        }
    }
    return -1;
}

s32 func_02089d38(struct SoundEmitter *a0, s32 a1, s32 a2) {
    func_02070f18(a1, a2, 0);
    return -1;
}

void func_02089ccc(struct DogSoundEmitter *a0) {
    s16 v1;
    NNSSndSeqPlayer **v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_00 > 0) {
        v2 = a0->mUnk_18;
        v3 = 0;
        do {
            if (*v2 != 0) {
                func_02070f88(v2, v3);
            }
            v1++;
            v2++;
        } while (v1 < a0->mUnk_00);
    }
    a0->mUnk_00 = 0;
}

static inline s32 func_02089c5c_inline(s32 a0) {
    return a0 >> 0xc;
}

s32 func_02089c5c(Vec3 *a0) {
    s32 v1;
    s32 v2;

    if (a0) {
        v1 = func_02089c5c_inline(a0->x);
        v2 = func_02089c5c_inline(a0->z);
        reg_CP_SQRTCNT = 0;
        *(vu32 *) &reg_CP_SQRT_PARAM = v1 * v1 + v2 * v2;
        while ((reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) != 0) {
        }
        while ((reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) != 0) {
        }
        return reg_CP_SQRT_RESULT;
    }
    return 0;
}

enum func_02089c24_inline_enum { func_02089c24_inline_enum_0, func_02089c24_inline_enum_1 };

s32 func_02089c24(Vec3 *a0) {
    s32 v1;
    enum func_02089c24_inline_enum a;

    if (a0) {
        a = (enum func_02089c24_inline_enum)((s8) (-0x80));
        v1 = -(a0->x >> 0xa);
        if (v1 < -0x80) {
            return a;
        }
        if (v1 > 0x7f) {
            v1 = 0x7f;
        }
        return v1;
    }
    return 0;
}

enum func_02089a4c_enum { func_02089a4c_enum_0 };
