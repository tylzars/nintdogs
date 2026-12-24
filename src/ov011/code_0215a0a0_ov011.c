#include "ov011/code_0215a0a0_ov011.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_02043418.h"
#include "code_0206cbc4.h"
#include "code_02076b9c.h"
#include "code_0205ece8.h"
#include "code_0206a6b4.h"
#include "itcm/code_01ffb34c.h"
#include "itcm/code_01ffde40.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208a664.h"
#include "main/code_020042d8.h"
#include "main/code_0203ec80.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "ov008/code_0215a0a0_ov008.h"
#include "ov011/code_0215ad84.h"

void func_ov011_0215ad74(s32 a0, struct Unkov011_0215ad94 *a1) {
    func_ov011_0215ad94(a0, a1, 1);
}

void func_ov011_0215ad64(s32 a0, struct Unkov011_0215ad94 *a1) {
    func_ov011_0215ad94(a0, a1, 2);
}

void func_ov011_0215ac2c(struct Unkov011_0215ac2c *a0, s32 a1) {
    struct Unkov011_0215ac2cB *v1;
    struct Unk0207d42cB **v2;

    if (a1 != 0) {
        return;
    }
    v1 = a0->mUnk_94;
    v2 = a0->mUnk_6c;
    v1->mUnk_20 = v1->mUnk_20 | 4;
    func_020ca78c(v1, 0x5294);
    func_020ca750(v1, 0x4210);
    func_020ca9b8(v1, v2, 1);
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_ov011_0215aecc);
    v1->mUnk_88 = NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov011_0215b338);
    v1->mUnk_8c = NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov011_0215b328);
    v1->mUnk_90 = NNS_G3dGetResDictIdxByName((void *) (v1->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_ov011_0215b348);
    func_020ca7d8((struct Unk020aaa80 *) v1, (s16) v1->mUnk_88, (s32(*)()) func_ov011_0215ad84);
    func_020ca7d8((struct Unk020aaa80 *) v1, (s16) v1->mUnk_8c, (s32(*)()) func_ov011_0215ad74);
    func_020ca7d8((struct Unk020aaa80 *) v1, (s16) v1->mUnk_90, (s32(*)()) func_ov011_0215ad64);
    v1->mUnk_94 = 0;
    v1->mUnk_98 = 0x1000;
    v1->mUnk_9c = 0;
    v1->mUnk_a0 = 0;
}

// non-matching: size: 8 bytes smaller (0xdc vs 0xe4); 15 words differ (first +0x8)
struct Unkov011_0215ab48 *func_ov011_0215ab48(struct Unk0207d42cB **a0) {
    struct Unkov011_0215ab48 *v1;
    u16 b0;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x908);
    v1->mUnk_00 = 0;
    v1->mUnk_04 = (struct Unk020c8068 *) func_020c8068(a0, 0, 0xa4, 0);
    v1->mUnk_04->mUnk_74 = (s32(*)()) func_ov011_0215ac2c;
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_08, 0x85c);
    v1->mUnk_08.mUnk_00 = 0;
    v1->mUnk_08.mUnk_08 = 0x1000;
    v1->mUnk_08.mUnk_0c = 0x1000;
    v1->mUnk_864 = 0;
    v1->mUnk_866 = 3;
    v1->mUnk_868 = v1->mUnk_866;
    v1->mUnk_86a = 0;
    v1->mUnk_86c = v1->mUnk_86a;
    v1->mUnk_86e = 0;
    v1->mUnk_870 = 0;
    v1->mUnk_874 = 1;
    v1->mUnk_878 = 0;
    v1->mUnk_87a = 0;
    func_0208a664(v1->mUnk_87c, 0, &v1->mUnk_08);
    func_02089640(v1->mUnk_86a);
    return v1;
}

// non-matching: size: 8 bytes smaller (0xa4 vs 0xac); 9 words differ (first +0x24)
struct Unk020c9f94 *func_ov011_0215aa9c(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk020c9f94 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x30);
    func_020c9f94(v1, a1);
    if (a1 == 0) {
        v1->mUnk_28 = 0x7fff;
        v1->mUnk_2a = 0;
        v1->mUnk_2c = -0x1000;
        v1->mUnk_2e = 0;
    } else if (a1 == 1) {
        v1->mUnk_28 = 0x1ce7;
        v1->mUnk_2a = -0x1000;
        v1->mUnk_2c = 0;
        v1->mUnk_2e = 0;
    } else {
        v1->mUnk_28 = 0x1ce7;
        v1->mUnk_2a = 0;
        v1->mUnk_2c = 0x1000;
        v1->mUnk_2e = 0;
    }
    return v1;
}

void *func_ov011_0215a8cc(struct Unk0207d42cB **a0) {
    struct Unk021249c8 *v5;
    struct Unkov011_0215b3c4B *v8;
    struct Unk02089ccc *v9;
    s32 v13;
    struct Unk020ca3a8 *v1;
    struct Unkov011_0215b3c4B *v6;
    struct Unk020ca3a8 *v2;
    struct Unkov011_0215b3c4B *v14;
    s32 v11;
    struct Unk020ca4f4 *v4;
    void *v3;
    s32 v10;
    s32 v7;
    s32 v12;
    struct Unkov011_0215a8ccZ b0;

    func_020c9304(a0);
    func_020ca368(data_ov011_0215b3c4->mUnk_04->mUnk_98);
    v1 = func_020ca3a8(a0, func_020c74f0(a0, 0));
    v2 = func_020ca3a8(a0, func_020c710c(a0));
    func_020c8000(data_ov011_0215b3c4->mUnk_04);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) (&b0));
    b0.mUnk_04 = (s32(*)()) func_ov011_0215b214;
    b0.mUnk_00 = 3;
    b0.mUnk_08 = (s32(*)()) func_ov011_0215aa9c;
    v3 = func_020c90bc(a0, (struct Unk020c90bc *) (&b0));
    v4 = func_020ca5d4((s32) v3, 0);
    func_020ca4f4(v4, func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v1));
    v5 = func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v2);
    v5->mUnk_24 = 0xaaa;
    v5->mUnk_28 = 0xaaa;
    v5->mUnk_2c = 0xaaa;
    func_020ca4f4(v4, v5);
    func_020c8050((s32) data_ov011_0215b3c4->mUnk_04, v3);
    v6 = data_ov011_0215b3c4;
    func_020c7fa4(v6->mUnk_04, v6->mUnk_08.mUnk_00, 0);
    v7 = 0;
    v8 = data_ov011_0215b3c4;
    v9 = &v8->mUnk_87c;
    v10 = v8->mUnk_864;
    v11 = 0;
    do {
        v12 = v10;
        v13 = data_ov011_0215b3c4->mUnk_866;
        if (v13 < 3 && v7 != v13) {
            v12 = 0;
        }
        func_0208aa80((struct Unk0208aa80Z *) v9, v7, v12, v11);
        v7++;
    } while (v7 < 3);
    func_02089e1c(&data_ov011_0215b3c4->mUnk_87c);
    v14 = data_ov011_0215b3c4;
    func_0208a664(&v14->mUnk_87c, 0, &v14->mUnk_08);
    return v3;
}

// non-matching: size, frame: 4 bytes larger (0x164 vs 0x160); 26 words differ (first +0x38)
void func_ov011_0215a76c(void) {
    struct Unk0207d42cB **v1;
    s32 v2;
    u8 b16[4];
    u8 b20[40];

    v1 = func_02002e48(func_02002e50());
    *(u16 *) ((u8 *) b16) = 0xff;
    *(u16 *) ((u8 *) b16 + 2) = 0;
    func_020068b4((s32 *) v1, (struct Unk020068b4Z *) ((s32) b16));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)())((s32) func_02006890));
    func_020066f0(1, (s32(*)())((s32) func_020067c8));
    func_020066f0(2, (s32(*)())((s32) func_02006724));
    func_020066f0(3, (s32(*)())((s32) func_ov011_0215b324));
    func_02005e08((struct Unk02005e08 *) ((s32) b20));
    *(u16 *) ((u8 *) b20 + 2) = 1;
    *(u16 *) ((u8 *) b20 + 6) = 1;
    *(u16 *) ((u8 *) b20 + 0xa) = 1;
    *(u16 *) ((u8 *) b20 + 8) = 0;
    *(u16 *) ((u8 *) b20 + 0x16) = 7;
    *(u16 *) ((u8 *) b20 + 0x18) = 0x30;
    *(u16 *) ((u8 *) b20 + 0xe) = 8;
    *(u16 *) ((u8 *) b20 + 0x10) = 0x40;
    v2 = (s32) func_0200562c(v1, (void *) ((s32) b20));
    func_020054f8((struct Unk020054f8 *) v2, 0xfc00);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    func_020c6edc((s32 *) v1);
    func_020c81b8(v1, 1);
    *(s32 *) ((u8 *) &data_ov011_0215b3c4) = (s32) func_ov011_0215ab48(v1);
    func_020042d8((struct Unk02004270Z *) v2);
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov011_0215b3c4)) = (s32) func_ov011_0215a8cc(v1);
    func_020058f0();
    func_02006338(0xf03, 0x1e, 2);
}

static inline void func_ov011_0215a184_inline(s32 a0) {
    struct Unk02089ccc *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = data_ov011_0215b3c4->mUnk_864;
    v1 = &data_ov011_0215b3c4->mUnk_87c;
    for (v3 = 0; v3 < 3; v3++) {
        v4 = v2;
        if (data_ov011_0215b3c4->mUnk_866 < 3 && v3 != data_ov011_0215b3c4->mUnk_866) {
            v4 = 0;
        }
        func_0208aa80((struct Unk0208aa80Z *) v1, v3, v4, a0);
    }
}

void func_ov011_0215a184(void) {
    struct Unk020c7b00 *v1;
    u16 v2;
    u16 v3;
    s16 *v4;
    struct Unk0212c9dc *v5;
    struct Unk020c4238 *v6;
    struct Unk020c4abc *v7;
    s32 v8;
    struct Unk02130384 *v9;
    struct Unk020c4abc *v10;
    s16 v11;
    char b0[0x40];
    s32 b1[3];

    v1 = data_ov011_0215b3c4->mUnk_04;
    v2 = data_ov011_0215b3c4->mUnk_864;
    if (data_ov011_0215b3c4->mUnk_874 != 0 && (u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
        if (v1->mUnk_94 != 0) {
            func_020c7f84(&v1->mUnk_00);
        } else {
            v3 = data_ov011_0215b3c4->mUnk_08.mUnk_00;
            v9 = &data_02130384[v3];
            if (data_ov011_0215b3c4->mUnk_08.mUnk_02 < v9->mUnk_08 - 1) {
                data_ov011_0215b3c4->mUnk_08.mUnk_02 = data_ov011_0215b3c4->mUnk_08.mUnk_02 + 1;
            } else {
                data_ov011_0215b3c4->mUnk_08.mUnk_00 = v3 + 1;
                if (data_ov011_0215b3c4->mUnk_08.mUnk_00 > 0x15u) {
                    data_ov011_0215b3c4->mUnk_08.mUnk_00 = 0;
                }
                data_ov011_0215b3c4->mUnk_08.mUnk_02 = 0;
            }
            func_020c7b00(v1, data_ov011_0215b3c4->mUnk_08.mUnk_00, data_ov011_0215b3c4->mUnk_08.mUnk_02);
            func_02089e1c(&data_ov011_0215b3c4->mUnk_87c);
            func_0208a664(&data_ov011_0215b3c4->mUnk_87c, 0, &data_ov011_0215b3c4->mUnk_08);
            func_ov011_0215a184_inline(0);
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x2000) != 0) {
        data_ov011_0215b3c4->mUnk_874 ^= 1;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 4) != 0 && data_ov011_0215b3c4->mUnk_874 != 0) {
        data_ov011_0215b3c4->mUnk_870 ^= 1;
    }
    if (data_ov011_0215b3c4->mUnk_86c != data_ov011_0215b3c4->mUnk_86a) {
        func_02089640(data_ov011_0215b3c4->mUnk_86a);
        data_ov011_0215b3c4->mUnk_86c = data_ov011_0215b3c4->mUnk_86a;
    }
    if (data_ov011_0215b3c4->mUnk_874 == 0) {
        if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
            data_ov011_0215b3c4->mUnk_878++;
            if (data_ov011_0215b3c4->mUnk_878 >= 3) {
                data_ov011_0215b3c4->mUnk_878 = 0;
            }
        }
        if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
            data_ov011_0215b3c4->mUnk_878--;
            if (data_ov011_0215b3c4->mUnk_878 < 0) {
                data_ov011_0215b3c4->mUnk_878 = 2;
            }
        }
        if ((u16) (data_0214d5fc.mUnk_00 & 0x10) != 0) {
            data_ov011_0215b3c4->mUnk_87a++;
            if (data_ov011_0215b3c4->mUnk_87a > 2) {
                data_ov011_0215b3c4->mUnk_87a = 0;
            }
        }
        if ((u16) (data_0214d5fc.mUnk_00 & 0x20) != 0) {
            data_ov011_0215b3c4->mUnk_87a--;
            if (data_ov011_0215b3c4->mUnk_87a < 0) {
                data_ov011_0215b3c4->mUnk_87a = 2;
            }
        }
        v11 = (u16) data_ov011_0215b3c4->mUnk_04->mUnk_7a;
        v4 = &((struct Unk01ffb34cD *) data_0213aa1c)[v11]
                  .mUnk_16[data_ov011_0215b3c4->mUnk_878][data_ov011_0215b3c4->mUnk_87a];
        if ((u16) (data_0214d5fc.mUnk_06 & 1) != 0) {
            (*v4)++;
        } else if ((u16) (data_0214d5fc.mUnk_06 & 2) != 0) {
            (*v4)--;
        }
        if ((u16) (data_0214d5fc.mUnk_06 & 0x400) != 0) {
            *v4 += 0x100;
        } else if ((u16) (data_0214d5fc.mUnk_06 & 0x800) != 0) {
            *v4 -= 0x100;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_06 & 0x100) != 0) {
        data_ov011_0215b3c4->mUnk_864++;
        if (data_ov011_0215b3c4->mUnk_864 >= 0x267u) {
            data_ov011_0215b3c4->mUnk_864 = 0;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_06 & 0x200) != 0) {
        if (data_ov011_0215b3c4->mUnk_864 != 0) {
            data_ov011_0215b3c4->mUnk_864--;
        } else {
            data_ov011_0215b3c4->mUnk_864 = 0x266;
        }
    }
    if (v1->mUnk_94 != 0 && v2 != data_ov011_0215b3c4->mUnk_864) {
        v5 = &data_0212c9dc[data_ov011_0215b3c4->mUnk_864];
        if (v5->mUnk_06 == 0) {
            func_01ffde40(data_ov011_0215b3c4->mUnk_04, 0, data_ov011_0215b3c4->mUnk_864);
        } else {
            v6 = data_ov011_0215b3c4->mUnk_04->mUnk_94;
            v7 = v6->mUnk_74;
            func_0205ece8(b0, 0x40, data_ov011_0215b3a0, v5->mUnk_00);
            func_020ca7c8(v6, func_020c6ea0((u8 *) b0));
            func_ov011_0215a184_inline(0);
            v7->mUnk_14.mUnk_00 = 0;
        }
    }
    func_020c7c48((struct Unk020c7c48W *) v1);
    G3X_SetToonTable(data_ov011_0215b358);
    func_020ca618(data_ov011_0215b3c4->mUnk_00);
    if (v1->mUnk_94 != 0) {
        v10 = v1->mUnk_94->mUnk_74;
        for (v8 = 0; v8 < 3; v8++) {
            b1[v8] = v10->mUnk_20;
        }
        func_0208a824((struct Unk0208a2b4 *) &data_ov011_0215b3c4->mUnk_87c, 0, b1, data_ov011_0215b3c4->mUnk_86e);
    }
}

void func_ov011_0215a168(void) {
    func_020c7bb0(data_ov011_0215b3c4->mUnk_04);
}

s32 func_ov011_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov011_0215a76c();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov011_0215a184();
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_020c7bb0((struct Unk020c7b00 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov011_0215b3c4) + 4)));
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov011_0215a184), (s32(*)())((s32) func_ov011_0215a168));
    func_020c92d8();
    func_020c6e68();
    func_020c81a4();
    func_02004270();
    func_02006894();
    *(s32 *) ((u8 *) &data_ov011_0215b3c4) = 0;
    func_02006338(0, 0, 0);
    return 0;
}
