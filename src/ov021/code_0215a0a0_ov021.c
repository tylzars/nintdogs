#include "ov021/code_0215a0a0_ov021.h"
#include "cell_data_unpack.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_02067c84.h"
#include "code_0206b9f4.h"
#include "code_020a54c0.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "screen_data_unpack.h"
#include "registers.h"

void func_ov021_0215a6ec(void) {}

// non-matching: size: 4 bytes larger (0xcc vs 0xc8); 18 words differ (first +0x38)
struct Unkov021_0215a4b4V *func_ov021_0215a624(void *a0) {
    struct Unkov021_0215a4b4V *v1;
    s32 v2;
    struct Unkov021_0215a624Z *v3;
    s32 v4;

    v1 = func_020038a8(a0, 0x4c);
    v1->mUnk_00[0].mUnk_00 = 1;
    v1->mUnk_00[0].mUnk_04 = 0;
    v1->mUnk_08 = func_02006cb4(a0, 0x80);
    v1->mUnk_0c = func_02006bd0((NNSG2dBinaryFileHeader *) func_020c7790(data_ov021_0215a700));
    v1->mUnk_10 = func_02006b9c((NNSG2dBinaryFileHeader *) func_020c7790(data_ov021_0215a70c));
    v1->mUnk_14 = func_02006b68((NNSG2dBinaryFileHeader *) func_020c7790(data_ov021_0215a718));
    v1->mUnk_18 = NNS_G2dGetCellDataByIdx(v1->mUnk_0c, 3);
    v1->mUnk_1c[0].mUnk_00 = 0x80000;
    v1->mUnk_1c[0].mUnk_04 = 0x60000;
    v2 = 0;
    do {
        v3 = &v1->mUnk_00[v2];
        v2++;
        v4 = v1->mUnk_1c[0].mUnk_04;
        *(s32 *) ((u8 *) v3 + 0x24) = v1->mUnk_1c[0].mUnk_00;
        *(s32 *) ((u8 *) v3 + 0x28) = v4;
    } while (v2 < 5);
    return v1;
}

void func_ov021_0215a4b4(void) {
    struct Unk0207d42cB **v1;
    s32 v2;
    struct Unkov021_0215a4b4Z b16;
    struct Unkov021_0215a4b4Y b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4((s32 *) v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov021_0215a6ec);
    func_020c77e0((s32 *) v1, 6);
    func_02005e08((struct Unk02005e08 *) (&b20));
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0a = 0;
    b20.mUnk_0e = 0xf;
    b20.mUnk_10 = 0x70;
    v2 = (s32) func_0200562c(v1, &b20);
    func_020054cc((struct Unk020054cc *) v2, 0x200010);
    func_020055fc((struct Unk020055fc *) (v2 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    data_ov021_0215a740 = func_ov021_0215a624(v1);
    func_020042d8((struct Unk02004270Z *) v2);
    GX_LoadOBJ(data_ov021_0215a740->mUnk_10->mUnk_14, 0, 0x4000);
    GX_LoadOBJPltt(data_ov021_0215a740->mUnk_14->mUnk_0c, 0, 0x100);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020058f0();
}

// non-matching: size, frame: 16 bytes larger (0x108 vs 0xf8); 56 words differ (first +0x0)
void func_ov021_0215a3bc(struct Unkov021_0215a3bc *a0, struct Unkov021_0215a3bcB *a1, struct Unkov021_0215a3bcC *a2,
                         s32 a3) {
    s32 v1;
    s32 v2;
    struct Unkov021_0215a3bcD *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    a0->mUnk_00 = v1;
    v2 = 0;
    a0->mUnk_04 = v1;
    if (a3 > 0) {
        do {
            if (v2 > 0) {
                v3 = &a2->mUnk_00[v2];
                v4 = *(s32 *) ((u8 *) v3 - 8) - a2->mUnk_00[v2].mUnk_00;
                v5 = *(s32 *) ((u8 *) v3 - 4) - v3->mUnk_04;
            } else {
                v4 = a1->mUnk_00 - a2->mUnk_00[0].mUnk_00;
                v5 = a1->mUnk_04 - a2->mUnk_00[0].mUnk_04;
            }
            if ((s32) (((s64) v4 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12) > 0x1000) {
                v1++;
                a0->mUnk_00 = a0->mUnk_00 + v4;
                a0->mUnk_04 = a0->mUnk_04 + v5;
            }
            v2++;
        } while (v2 < a3);
    }
    if (v1 <= 1) {
        return;
    }
    v6 = v1 << 0xc;
    a0->mUnk_00 = func_02067ca0(a0->mUnk_00, v6);
    a0->mUnk_04 = func_02067ca0(a0->mUnk_04, v6);
}

static inline void func_ov021_0215a1b0_inline(struct Unk02006c04 *a0) {
    vu32 v1;

    a0->mUnk_02 = 0;
    v1 = 0xc0;
    func_0206cbf8(v1, (void *) a0->mUnk_04, a0->mUnk_00 << 3);
}

// non-matching: size, frame: add r2, r3, #8 vs add r2, r3, ip, lsl #3 at +0x168; add r2, r2, #8 at +0x184 vs no add; 4
// bytes larger
void func_ov021_0215a1b0(void) {
    struct Unkov021_0215a3bcB b8;
    struct Unkov021_0215a3bc b16;
    s32 v1;
    struct Unkov021_0215a4b4V *v2;
    struct Unkov021_0215a624Z *v3;
    s32 v4;
    s32 v5;

    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        data_ov021_0215a740->mUnk_00[0].mUnk_04 = (data_ov021_0215a740->mUnk_00[0].mUnk_04 + 1) % 3;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 4) != 0) {
        if (data_ov021_0215a740->mUnk_00[0].mUnk_00 != 0) {
            data_ov021_0215a740->mUnk_00[0].mUnk_00 = 0;
        } else {
            data_ov021_0215a740->mUnk_00[0].mUnk_00 = 1;
        }
    }
    if ((data_0214d624.mUnk_02 & 1) != 0) {
        v4 = data_0214d624.mUnk_00 << 0xc;
        v5 = data_0214d624.mUnk_01 << 0xc;
        b8.mUnk_00 = v4;
        b8.mUnk_04 = v5;
        v2 = data_ov021_0215a740;
        switch (v2->mUnk_00[0].mUnk_04) {
            case 1:
                func_ov021_0215a3bc(&b16, &b8, (struct Unkov021_0215a3bcC *) &v2->mUnk_1c[1], 1);
                data_ov021_0215a740->mUnk_1c[0].mUnk_00 = b8.mUnk_00 + b16.mUnk_00;
                data_ov021_0215a740->mUnk_1c[0].mUnk_04 = b8.mUnk_04 + b16.mUnk_04;
                break;
            case 2:
                func_ov021_0215a3bc(&b16, &b8, (struct Unkov021_0215a3bcC *) &v2->mUnk_1c[1], 5);
                data_ov021_0215a740->mUnk_1c[0].mUnk_00 = b8.mUnk_00 + b16.mUnk_00;
                data_ov021_0215a740->mUnk_1c[0].mUnk_04 = b8.mUnk_04 + b16.mUnk_04;
                break;
            default:
                v2->mUnk_1c[0].mUnk_00 = v4;
                v2->mUnk_1c[0].mUnk_04 = v5;
                break;
        }
        v2 = data_ov021_0215a740;
        for (v1 = 1; v1 < 5; v1++) {
            v3 = &v2->mUnk_00[v1];
            *(struct Unkov021_0215a624Z *) ((u8 *) v3 + 0x24) = *(struct Unkov021_0215a624Z *) ((u8 *) v3 + 0x1c);
        }
        v2->mUnk_1c[1] = *(struct Unkov021_0215a624Z *) &b8;
    }
    func_ov021_0215a1b0_inline((struct Unk02006c04 *) data_ov021_0215a740->mUnk_08);
    func_02006c04((struct Unk02006c04 *) data_ov021_0215a740->mUnk_08, data_ov021_0215a740->mUnk_18, 0,
                  data_ov021_0215a740->mUnk_1c, 0, 0);
}

void func_ov021_0215a184(void) {
    struct Unk02006c04 *v1;

    v1 = (struct Unk02006c04 *) data_ov021_0215a740->mUnk_08;
    GX_LoadOAM((void *) v1->mUnk_04, 0, v1->mUnk_00 << 3);
}

s32 func_ov021_0215a0a0(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    func_ov021_0215a4b4();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov021_0215a1b0();
        if (func_02003a00() != 0 && (u16) (*(u16 *) (&data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v2 = *(s32 *) (*(s32 *) (&data_ov021_0215a740) + 8);
        GX_LoadOAM((void *) (*(s32 *) (v2 + 4)), 0, *(u16 *) (v2) << 3);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())(func_ov021_0215a1b0), (s32(*)())(func_ov021_0215a184));
    *(&data_ov021_0215a740) = 0;
    func_02004270();
    func_020c7740();
    func_02006894();
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    }
    return 0;
}
