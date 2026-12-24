#include "ov007/code_0215ceb4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0200412c.h"
#include "code_0206b9f4.h"
#include "vram_transfer_queue.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0205eb60.h"
#include "code_02065194.h"
#include "code_020681f8.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_020bd3bc.h"
#include "code_020c0278.h"
#include "main/code_020042d8.h"
#include "main/code_020a2428.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"
#include "ov007/code_0215c1e8.h"
#include "ov007/code_0215da98.h"
#include "registers.h"

struct Unk02004270Z *func_ov007_0215d954(struct Unk0207d42cB **a0) {
    s32 v1;
    struct Unk02005e08 b16;

    func_02005e08(&b16);
    b16.mUnk_02 = 0x15;
    b16.mUnk_06 = 1;
    b16.mUnk_08 = 0;
    b16.mUnk_0a = 1;
    func_020d4660(&b16);
    b16.mUnk_04 = 0x12;
    b16.mUnk_0c = 0;
    b16.mUnk_16 = 3;
    b16.mUnk_18 = 0x10;
    b16.mUnk_0e = 4;
    b16.mUnk_10 = 0x60;
    b16.mUnk_1c = 0x180;
    b16.mUnk_1e = 8;
    v1 = (s32) func_0200562c(a0, &b16);
    func_020054dc((struct Unk020054dc *) v1, 1, 1);
    func_020055fc((struct Unk020055fc *) (v1 + 0x2c), 2, 0, 0, 1, 0, 0, 0);
    func_020055a4((struct Unk020055a4 *) (v1 + 0x2c), 2, 0, 0, 0, 5, 4);
    func_020055cc((struct Unk020055cc *) (v1 + 0x78), 2, 0, 0, 0, 5, 1, 0);
    func_020054cc((struct Unk020054cc *) v1, 0x10);
    func_020054c4((struct Unk020054c4 *) v1, 0x200010);
    func_020d45fc(v1);
    return (struct Unk02004270Z *) v1;
}

// non-matching: size, frame: 4 bytes smaller (0x1c0 vs 0x1c4); 44 words differ (first +0x4)
void func_ov007_0215d790(void) {
    void *v1;
    struct Unk02004270Z *v2;
    struct Unkov007_0215e8ccB *v3;
    void *v4;
    struct Unkov007_0215d790W *v5;
    struct Unkov007_0215d790Y *v6;
    struct Unkov007_0215d790Z *v7;
    struct Unkov007_0215d790X *v8;
    struct Unk02006cb4 *v9;
    struct Unkov007_0215d790V b0;
    u8 b8[16];

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_ov007_0215d5f8(v1);
    v2 = func_ov007_0215d954(v1);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 8);
    v3->mUnk_00 = 0;
    data_ov007_0215e8cc = v3;
    func_020042d8(v2);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020c9304(v1);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) b8);
    v4 = func_020c90bc(v1, (struct Unk020c90bc *) b8);
    v5 = func_020ca604((s32) v4);
    v6 = &v5->mUnk_3c;
    v5->mUnk_3c.mUnk_00 = 0;
    v6->mUnk_04 = 0x400;
    v6->mUnk_08 = 0;
    v5->mUnk_30.mUnk_00 = 0;
    v7 = &v5->mUnk_30;
    v7->mUnk_04 = 0x3000;
    v7->mUnk_08 = 0x7000;
    VEC_Subtract((Vec3 *) v6, (Vec3 *) v7, (Vec3 *) (&v5->mUnk_48));
    v8 = &v5->mUnk_48;
    func_02006a20(v8, v8);
    data_ov007_0215e8cc->mUnk_00 = v4;
    func_020d44f4();
    data_ov007_0215e8cc->mUnk_04 = func_02006cb4(v1, 0x80);
    v9 = data_ov007_0215e8cc->mUnk_04;
    v9->mUnk_02 = 0;
    b0.mUnk_04 = 0xc0;
    func_0206cbf8((u32) b0.mUnk_04, (void *) v9->mUnk_04, (u32) ((struct Unk02140fe8 *) (v9->mUnk_00 << 3)));
    func_020075b8(v1);
    func_ov007_0215de54(v1);
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | 0x200;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02006018();
    func_02005f74();
    func_020058f0();
}

static inline struct Unk02006cb4 *func_ov007_0215d6e8_inline(void) {
    return data_ov007_0215e8cc ? data_ov007_0215e8cc->mUnk_04 : 0;
}

void func_ov007_0215d6e8(void) {
    struct Unk02006cb4 *v1;
    u32 v2;
    volatile u32 b0;

    func_ov007_0215d790();
    func_02003de8(0x1e);
    for (;;) {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) data_ov007_0215e8cc->mUnk_00);
        func_ov007_0215d11c();
        func_ov007_0215da98();
        func_02003fa4();
        v2 = func_ov007_0215d6e8_inline()->mUnk_00 << 3;
        GXS_LoadOAM(func_ov007_0215d6e8_inline()->mUnk_04, 0, v2);
        v1 = data_ov007_0215e8cc->mUnk_04;
        v1->mUnk_02 = 0;
        b0 = 0xc0;
        func_0206cbf8(b0, v1->mUnk_04, v1->mUnk_00 << 3);
        func_02005fd4();
        func_02005f74();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    }
}

struct Unk02006cb4 *func_ov007_0215d6cc(void) {
    struct Unkov007_0215e8ccB *v1;

    v1 = data_ov007_0215e8cc;
    return v1 ? v1->mUnk_04 : 0;
}

// non-matching: frame, pool, regs, order: 39 words differ (first +0x0)
void func_ov007_0215d5f8(struct Unk0207d42cB **a0) {
    struct Unkov007_0215e8c8B *v1;
    s32 v2;
    struct Unkov007_0215e8c8B *v3;
    s16 v4;

    data_ov007_0215e8d0 = (s32) func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x74f8);
    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x74f8);
    data_ov007_0215e8c8 = v1;
    func_ov007_0215cf8c(a0, v1, 0x74f8);
    data_ov007_0215e8b8 = 0;
    func_020ce668();
    v2 = 1;
    v3 = (struct Unkov007_0215e8c8B *) data_ov007_0215e8d0;
    for (v4 = 0; v4 < 6; v4++) {
        if (v3->mUnk_74f2[v4] != 0) {
            v2 = 0;
            break;
        }
    }
    if (v2 == 0) {
        return;
    }
    MIi_CpuCopy16(func_020c79a0(a0, data_ov007_0215e688), (void *) data_ov007_0215e8d0, 0x74f8);
}

void func_ov007_0215d548(s32 a0) {
    data_ov007_0215e8bc = a0;
    switch (a0) {
        case 0:
            func_ov007_0215bd24();
            break;
        case 1:
            func_ov007_0215bda0();
            break;
        case 2:
            func_ov007_0215ce38();
            break;
        case 3:
            func_ov007_0215cf78(0);
            func_ov007_0215cf5c(data_ov007_0215e8d0, 0x74f8);
            data_ov007_0215e8c0 = 0;
            break;
        case 4:
            func_ov007_0215ce38();
            break;
    }
}

// non-matching: size: 4 bytes smaller (0x1dc vs 0x1e0); 27 words differ (first +0x1c)
void func_ov007_0215d368(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = OS_DisableInterrupts();
    v2 = func_ov007_0215cbe0();
    if (func_ov007_0215cce0() == 5 && func_ov007_0215bab4() == 0x14) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    OS_RestoreInterrupts((u32) v1);
    v4 = data_ov007_0215e8c0;
    switch (v4) {
        case 0:
            if (func_ov007_0215ceb4() != 0) {
                data_ov007_0215e8c0 = 1;
            }
            break;
        case 1:
            v5 = 0;
            if ((u16) (data_0214d5fc.mUnk_00 & 0x200) != 0) {
                v6 = data_0214d5fc.mUnk_02;
                if ((u16) (v6 & 1) != 0 && (u16) (v6 & 2) != 0 && (u16) (v6 & 0x400) != 0 && (u16) (v6 & 0x800) != 0) {
                    v5 = 1;
                }
            }
            if (v5 != 0) {
                func_020cecdc();
            }
            if (func_ov007_0215cc8c() != 0) {
                if (func_0205ebd4((void *) (data_ov007_0215e8d0 + 0x74f2), func_020c081c() + 4, 6) == 0) {
                    func_ov007_0215d548(2);
                }
                if (func_ov007_0215cc10() != 0) {
                    data_ov007_0215e8c0 = 2;
                }
            }
            break;
        case 2:
            if (v2 != 0) {
                data_ov007_0215e8c0 = 3;
            }
            break;
        case 3:
            func_ov007_0215d548(4);
            break;
    }
    if (data_ov007_0215e8c0 == 3) {
        return;
    }
    if (v3 == 0) {
        if (func_ov007_0215cce0() != 5) {
            return;
        }
        v7 = func_ov007_0215bab4();
        if (v7 != 1 && v7 != 0xb && v7 != 0xc) {
            return;
        }
        func_ov007_0215ce38();
        data_ov007_0215e8c0 = 0;
        return;
    }
    func_ov007_0215ce38();
    data_ov007_0215e8c0 = 0;
}

// non-matching: size: 12 bytes smaller (0xf8 vs 0x104); 46 words differ (first +0x10)
void func_ov007_0215d264(void) {
    s32 v1;

    if (func_ov007_0215cce0() != 1) {
        v1 = func_ov007_0215cce0() == 5 && func_ov007_0215bab4() == 0x14;
        if (v1 == 0) {
            return;
        }
        func_ov007_0215ce38();
        return;
    }
    if (func_020cece0() == 0) {
        MIi_CpuCopy16(data_ov007_0215e8c8, (void *) data_ov007_0215e8d0, 0x74f8);
        func_020ce664();
    }
    func_020ce660();
    func_020d2c64(0, 0x4b1, 0, 0, 0);
    func_020d1bc4(0, 0, 0);
    func_020d08e8();
    func_020d0c6c(0, 0, 0, 1);
    data_ov007_0215e8b8 = data_ov007_0215e8b8 + 1;
    func_ov007_0215d548(0);
}

static inline s32 func_ov007_0215d11c_inline(void) {
    if (func_ov007_0215cce0() == 5 && func_ov007_0215bab4() == 0x14) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0x144 vs 0x148); moveq and beq at +0xac vs bne and b
void func_ov007_0215d11c(void) {
    switch (data_ov007_0215e8bc) {
        case 0:
            if (func_ov007_0215cda8() != 0 && func_020d08b8() != 0) {
                func_020d2c38();
                func_ov007_0215d548(1);
            }
            break;
        case 1:
            if (func_ov007_0215cdcc() != 0) {
                func_ov007_0215d548(3);
            }
            break;
        case 3:
            func_ov007_0215d368();
            break;
        case 4:
            func_ov007_0215d264();
            break;
        case 2:
            if (func_ov007_0215cce0() == 1) {
                func_ov007_0215d548(0);
            } else {
                if (func_ov007_0215d11c_inline() != 0) {
                    func_ov007_0215ce38();
                }
            }
            break;
    }
    if (data_ov007_0215e8c4 != 0) {
        func_ov007_0215c0c0(3);
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x200) != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
        data_ov007_0215e8c4 = data_ov007_0215e8c4 == 0;
    }
    func_ov007_0215ccb0();
    func_ov007_0215cdf0();
}

void func_ov007_0215d0ec(void) {
    func_02005e68(0, 1, data_ov007_0215e684);
    func_ov007_0215c0c0(3);
}

// non-matching: size: 16 bytes larger (0x170 vs 0x160); 59 words differ (first +0xc)
void func_ov007_0215cf8c(void *a0, struct Unkov007_0215e8c8B *a1, s32 a2) {
    struct Unkov007_0215cf8cY *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    struct Unkov007_0215cf8cZ *v10;

    func_ov007_0215bf84(a0, &data_ov007_0215e380);
    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x134);
    data_ov007_0215e7fc = (struct Unkov007_0215e7fcB *) v1;
    v1->mUnk_120 = a1;
    v2 = 0;
    data_ov007_0215e7fc->mUnk_114 = a2;
    data_ov007_0215e7fc->mUnk_10a = 1;
    data_ov007_0215e7fc->mUnk_118 = v2;
    data_ov007_0215e7fc->mUnk_11c = v2;
    v3 = 0;
    do {
        *(s32 *) ((u8 *) data_ov007_0215e7fc + (v2 << 2) + 0x40) = v3;
        v4 = 0;
        *(struct Unkov007_0215cf8cY **) ((u8 *) data_ov007_0215e7fc + (v2 << 2) + 0x80) =
            func_020038a8(a0, (struct Unk02140fe8 *) 0x28);
        v5 = data_ov007_0215e7fc->mUnk_114;
        v6 = v5 + 0x1f1;
        v7 = (v6 / 0x1f2 + 0x1f) & ~3;
        if (v7 != 0) {
            v4 = v7;
        }
        if (v4 < v7) {
            v4 = v7;
        }
        v8 = v5 + 0x71;
        v9 = (v8 / 0x72 + 0x1f) & ~3;
        if (v4 < v9) {
            v4 = v9;
        }
        v10 = (struct Unkov007_0215cf8cZ *) (&data_ov007_0215e7fc->mUnk_00[v2]);
        v2++;
        *(struct Unkov007_0215cf8cY **) ((u8 *) v10 + 0xc0) = func_020038a8(a0, (struct Unk02140fe8 *) v4);
    } while (v2 < 2);
    data_ov007_0215e7fc->mUnk_3c = func_02003850(a0, 0x200, 0x20);
    func_020066f0(0xb, (s32(*)()) func_ov007_0215d0ec);
}

void func_ov007_0215cf78(struct Unkov007_0215e7fcB *a0) {
    data_ov007_0215e7fc->mUnk_00[0] = a0;
}

void func_ov007_0215cf5c(s32 a0, s32 a1) {
    data_ov007_0215e7fc->mUnk_118 = a0;
    data_ov007_0215e7fc->mUnk_11c = a1;
}

s32 func_ov007_0215ceb4(void) {
    s32 v1;
    s32 v2;

    func_0206f6c4();
    v1 = 0;
    v2 = 0;
    do {
        data_ov007_0215e808[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    data_ov007_0215e7fc->mUnk_10c = v2;
    data_ov007_0215e7fc->mUnk_110 = v2;
    data_ov007_0215e7fc->mUnk_124 = v2;
    data_ov007_0215e7fc->mUnk_128 = v2;
    func_ov007_0215b94c((s32(*)()) func_ov007_0215c818);
    func_ov007_0215b960((s32(*)()) func_ov007_0215cb40);
    func_ov007_0215b938(func_ov007_0215c7d4);
    func_ov007_0215b924((s32(*)()) func_ov007_0215c7b8);
    data_ov007_0215e7fc->mUnk_12c = 0;
    return func_ov007_0215bcb8();
}
