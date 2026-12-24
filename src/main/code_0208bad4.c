#include "main/code_0208bad4.h"
#include "code_0200347c.h"
#include "code_0200cb28.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_0207292c.h"
#include "code_02073034.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208b340.h"
#include "code_0208d820.h"
#include "code_0208e408.h"
#include "code_020915a8.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "code_02098c60.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_heap_allocation_and_levels.h"

// non-matching: pool, regs, order: -1 in r1 and &data_02154300 in r0 vs -1 in r3 and the address in r1 at +0x98 (9
// words differ)
s32 func_0208bad4(struct Unk0208bad4Y *a0, s32 a1) {
    struct Unk0208bad4X *v1;
    struct Unk02154300 *v2;
    struct Unk0208bad4V *v3;
    s16 v4;
    s32 v5;
    s32 v7;
    void *v8;
    struct Unk0208bad4V *v9;
    struct Unk02140fe8 *v10;
    s16 *v11;
    s32 v12;
    void *v13;
    void *v14;
    void *v15;
    void *v16;
    struct Unk0208bad4Z *v27;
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
    struct Unk0208bad4U b12;
    enum { func_0208bad4_enum } v30;

    v1 = (*(struct Unk0208bad4T *) data_0213cf48).mUnk_00[a1];
    v2 = &data_02154300;
    a0->mUnk_24 = a1;
    v2->mUnk_06 = a1;
    data_0215422c.mUnk_16 = -1;
    if (v1) {
        v3 = (struct Unk0208bad4V *) (&data_02154350);
        if (a1 != v2->mUnk_00) {
            v4 = 0;
            v5 = 0;
            do {
                a0->mUnk_28[v4] = v5;
                a0->mUnk_34[v4] = v5;
                a0->mUnk_40[v4] = v5;
                v4++;
            } while (v4 < 3);
            if (v1->mUnk_01 == 0x30) {
                v7 = v1->mUnk_02;
                v8 = data_0215422c.mUnk_00;
                v30 = (s32) data_0213ce98;
                func_0208927c(2);
                v9 = (struct Unk0208bad4V *) (&data_02154350);
                v9->mUnk_32 = 0;
                v9->mUnk_3c = -1;
                data_02154300.mUnk_00 = a1;
                v3->mUnk_58 = -1;
                InitFile((FSFile *) (&b12));
                if (FS_OpenFile((FSFile *) (&b12), (u8 *) v30) != 0) {
                    v10 = (struct Unk02140fe8 *) (b12.mUnk_24 - b12.mUnk_20);
                    v11 = NNS_SndHeapAlloc(v8, (u32) v10, 0, 0, 0);
                    func_02087e70((FSFile *) &b12, v11, (s32) v10);
                    FS_CloseFile((FSFile *) (&b12));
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
                    v1 = (*(struct Unk0208bad4T *) data_0213cf48).mUnk_d0;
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
        a0->mUnk_00[0] = 3;
        v26 = 0;
        if (a0->mUnk_00[0] > 0) {
            v27 = &a0->mUnk_18;
            v28 = 0;
            do {
                func_02070efc((s32 *) v27);
                a0->mUnk_12[v26] = v28;
                a0->mUnk_0c[v26] = v1->mUnk_01;
                v26++;
                v27++;
            } while (v26 < a0->mUnk_00[0]);
        }
        a0->mUnk_04 = 0;
        a0->mUnk_06 = 0;
        a0->mUnk_08 = 0;
        a0->mUnk_0a = 0;
        a0->mUnk_26 = 0;
        v29 = a1 - 0x3e;
        v2->mUnk_04 = a1;
        if (v29 <= 1) {
            data_0215433c.mUnk_10 = 1;
        }
        return 1;
    }
    return 0;
}
