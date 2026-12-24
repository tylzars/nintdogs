#include "code_0208a664.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070b98.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_0207292c.h"
#include "code_02073034.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208cc84.h"
#include "code_0208d820.h"
#include "code_0208fda4.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "sound_heap_allocation_and_levels.h"

// non-matching: size: 4 bytes smaller (0x128 vs 0x12c); 26 words differ (first +0x1c)
void func_0208abf8(struct Unk02089ccc *a0) {
    s16 v1;
    s32 *v2;
    s32 v3;
    u16 *v4;
    u16 *v5;
    u16 *v6;
    u16 v7;
    s32 v8;

    v1 = 0;
    if (a0->mUnk_00 > 0) {
        v2 = &a0->mUnk_18;
        v3 = 0;
        v4 = &a0->mUnk_06;
        v5 = &a0->mUnk_04;
        v6 = &a0->mUnk_26;
        do {
            v7 = 1 << v1;
            if (v2) {
                func_02070f88((struct Unk02070c84B **) v2, v3);
                v8 = ~v7;
                *v4 = *v4 & v8;
                *v5 = *v5 & v8;
                *v6 = *v6 & v8;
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
    data_02154300.mUnk_10 = 0;
    data_02154300.mUnk_24 = 0;
    data_02154300.mUnk_28 = 0;
    data_02154300.mUnk_2c = 0;
    data_02154300.mUnk_06 = -1;
    func_02091138();
    func_02089ccc(a0);
}

void func_0208aa98(s32 a0) {
    struct Unk02027f7c *v8;
    s16 v7;
    s32 v6;
    s16 v5;
    struct Unk02071ae4 *v4;
    s32 v3;
    struct Unk02071e38 *v2;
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
        v4 = NNS_SndHeapAlloc((NNSSndHeap *) data_0215422c.mUnk_04, 0x13950, 0, 0, 0);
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

void func_0208aa80(struct Unk0208aa80Z *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_50[a1] = a2;
    a0->mUnk_68[a1] = -0x80000001;
    a0->mUnk_74[a1] = a3;
}

// non-matching: size: 4 bytes smaller (0x258 vs 0x25c); 10 words differ (first +0x4)
void func_0208a824(struct Unk0208a2b4 *a0, struct Unk02089c24 *a1, s32 *a2, s32 a3) {
    s32 v1;
    struct Unk0208a824B *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_0215422c.mUnk_1a;
    a0->mUnk_26 = a3;
    v2 = data_0212c9dc[(u16) a0->mUnk_50[v1]].mUnk_0c[v1];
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
                        func_0208a56c((struct Unk0208a56cZ *) a0, v2->mUnk_04[v4].mUnk_00);
                        v4++;
                    }
                    v4 = 0;
                }
                if (v4 < v2->mUnk_00) {
                    if (a2[v1] > v2->mUnk_04[v4].mUnk_04) {
                        do {
                            func_0208a56c((struct Unk0208a56cZ *) a0, v2->mUnk_04[v4].mUnk_00);
                            v4++;
                        } while (v4 <= v2->mUnk_00 - 1 && a2[v1] > v2->mUnk_04[v4].mUnk_04);
                    }
                }
            } else {
                if (a2[v1] > v3 && v4 != v2->mUnk_00 - 1) {
                    while (v4 >= 0) {
                        func_0208a56c((struct Unk0208a56cZ *) a0, v2->mUnk_04[v4].mUnk_00);
                        v4--;
                    }
                    v4 = v2->mUnk_00 - 1;
                }
                if (v4 >= 0) {
                    if (a2[v1] < v2->mUnk_04[v4].mUnk_04) {
                        do {
                            func_0208a56c((struct Unk0208a56cZ *) a0, v2->mUnk_04[v4].mUnk_00);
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
    struct Unk020070b0B *v2;

    v1 = data_0214d750;
    v2 = &v1->mUnk_2c;
    return data_021293b0[a0].mUnk_00[(
        s16) (u16) ((u32) ((v2->mUnk_08 + (v1->mUnk_2c.mUnk_00 + v2->mUnk_04)) * 0x10dcd + 1 << 0x10) >> 0x1e)];
}

// non-matching: size, frame: 32 bytes larger (0x174 vs 0x154); 74 words differ (first +0x0)
void func_0208a664(void *a0, s32 a1, struct Unk0208a664B *a2) {
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;

    *(u16 *) ((u8 *) a0 + 0x24) = a1;
    *(u16 *) ((u8 *) a0 + 0x80) = -1;
    v1 = 0;
    *(s32 *) ((u8 *) a0 + 0x84) = v1;
    *(u16 *) ((u8 *) a0 + 0x88) = v1;
    *(u16 *) ((u8 *) a0 + 0x8a) = 0x10;
    *(u16 *) ((u8 *) a0 + 0x2a) = v1;
    v2 = (*(s16 *) ((u8 *) a2 + 0x66) << 1) + (s32) data_0212938c;
    v3 = 0;
    do {
        v4 = (s32) a0 + (v1 << 2);
        *(s32 *) ((u8 *) v4 + 0x50) = v3;
        *(s32 *) ((u8 *) v4 + 0x68) = -0x80000001;
        *(s32 *) ((u8 *) v4 + 0x5c) = v3;
        v1++;
        *(s32 *) ((u8 *) v4 + 0x74) = v3;
    } while (v1 < 3);
    do {
        v5 = (s32) a0 + (v3 << 2);
        *(s32 *) ((u8 *) v5 + 0x38) = 0;
        v3++;
        *(s32 *) ((u8 *) v5 + 0x2c) = 0;
    } while (v3 < 3);
    func_0207306c(*(u8 *) ((u8 *) v2), (void *) (*(s32 *) ((u8 *) &data_0215422c)));
    func_02089348(2);
    func_02070b98(a1, *(s16 *) ((u8 *) a2 + 0x64));
    func_02070b98(a1 + 4, 0x1000 - *(s32 *) ((u8 *) a2 + 8) << 0xb >> 0x10);
    *(s32 *) ((u8 *) a0) = 3;
    v6 = 0;
    if (*(s32 *) ((u8 *) a0) > 0) {
        v7 = (s32) a0 + 0x18;
        v8 = 0;
        do {
            func_02070efc((s32 *) v7);
            *(u16 *) ((u8 *) a0 + (v6 << 1) + 0x12) = v8;
            *(u16 *) ((u8 *) a0 + (v6 << 1) + 0xc) = *(u8 *) ((u8 *) v2 + 1);
            v6++;
            v7 += 4;
        } while (v6 < *(s32 *) ((u8 *) a0));
    }
    *(u16 *) ((u8 *) a0 + 4) = 0;
    *(u16 *) ((u8 *) a0 + 6) = 0;
    *(u16 *) ((u8 *) a0 + 8) = 0;
    *(u16 *) ((u8 *) a0 + 0xa) = 0;
    *(s32 *) ((u8 *) a0 + 0x44) = 0;
    *(s32 *) ((u8 *) a0 + 0x48) = 0;
    *(s32 *) ((u8 *) a0 + 0x4c) = 0;
}
