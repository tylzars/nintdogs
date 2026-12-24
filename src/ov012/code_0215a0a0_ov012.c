#include "ov012/code_0215a0a0_ov012.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_020681f8.h"
#include "code_02076b9c.h"
#include "code_02080df4.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cba04.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void func_ov012_0215a790(void) {}

// non-matching: regs, order: 7 words differ (first +0x14)
struct Unk02004270Z *func_ov012_0215a6a0(struct Unk0207d42cB **a0) {
    s32 v1;
    struct Unk02005e08 b16;

    func_02005e08(&b16);
    b16.mUnk_02 = 0x17;
    b16.mUnk_08 = 0;
    b16.mUnk_0e = 4;
    b16.mUnk_06 = 1;
    b16.mUnk_0a = 1;
    b16.mUnk_16 = 3;
    b16.mUnk_18 = 0x10;
    b16.mUnk_10 = 0x60;
    b16.mUnk_1c = 0x180;
    b16.mUnk_1e = 8;
    func_020d4660(&b16);
    v1 = (s32) func_0200562c(a0, &b16);
    func_020075b8(a0);
    func_020054cc((struct Unk020054cc *) v1, 0x200010);
    func_020055fc((struct Unk020055fc *) (v1 + 0x2c), 1, 0, 0, 0, 0, 1, 0);
    func_020055a4((struct Unk020055a4 *) (v1 + 0x78), 2, 0, 0, 0, 2, 1);
    func_020d45fc(v1);
    return (struct Unk02004270Z *) v1;
}

void func_ov012_0215a570(void *a0, s32 a1) {
    struct Unkov012_0215a7c0B *v1;
    s32 v2;

    func_020c77e0(a0, a1);
    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x24);
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v2 = v1->mUnk_08;
    switch (v2) {
        case 0:
            v1->mUnk_18 = func_020eed44(2, a0);
            break;
        case 1:
            v1->mUnk_18 = func_020eed44(9, a0);
            break;
        case 2:
            v1->mUnk_18 = func_020eed44(9, a0);
            break;
        case 3:
            v1->mUnk_18 = func_020eed44(0, a0);
            break;
        case 4:
            v1->mUnk_18 = func_020eed44(0, a0);
            break;
        case 6:
            v1->mUnk_18 = func_020eed44(1, a0);
            break;
        case 5:
            v1->mUnk_18 = func_020eed44(2, a0);
            break;
    }
    v1->mUnk_1c = func_02006cb4(a0, 0x80);
    v1->mUnk_20 = func_02006cb4(a0, 0x80);
    func_020ed584(v1->mUnk_1c);
    func_020ed56c(v1->mUnk_20);
    data_ov012_0215a7c0 = v1;
}

struct Unk02159e2c *func_ov012_0215a4dc(struct Unk0207d42cB **a0) {
    struct Unk02159e2c *v1;
    struct Unkov012_0215a4dcY *v2;
    struct Unkov012_0215a4dcZ *v3;
    u8 b0[12];

    func_020c9304(a0);
    func_020c74f0(a0, 0);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) b0);
    v1 = func_020c90bc(a0, (struct Unk020c90bc *) b0);
    v2 = func_020ca604((s32) v1);
    v2->mUnk_3c = 0;
    v2->mUnk_40 = 0x400;
    v2->mUnk_44 = 0;
    v2->mUnk_30 = 0;
    v2->mUnk_34 = 0x3000;
    v2->mUnk_38 = 0x7000;
    VEC_Subtract((Vec3 *) (&v2->mUnk_3c), (Vec3 *) (&v2->mUnk_30), (Vec3 *) (&v2->mUnk_48));
    v3 = &v2->mUnk_48;
    func_02006a20(v3, v3);
    return v1;
}

void func_ov012_0215a308(void) {
    struct Unk0207d42cB **v1;
    struct Unk02004270Z *v2;
    s32 v3;
    s32 v4;
    struct Unkov012_0215a308Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4((s32 *) v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov012_0215a790);
    v2 = func_ov012_0215a6a0(v1);
    func_ov012_0215a570(v1, 2);
    if (data_ov012_0215a7c0->mUnk_08 == 0) {
        func_020cbea0(v1, 7);
    }
    func_020042d8(v2);
    data_ov012_0215a7c0->mUnk_00 = func_ov012_0215a4dc(v1);
    func_020d44f4();
    v3 = data_ov012_0215a7c0->mUnk_08;
    switch (v3) {
        case 0:
            func_020f959c();
            break;
        case 1:
            func_020f94a4(7, 1, 0);
            break;
        case 2:
            func_020f8928(0, -1);
            break;
        case 3:
            func_020f8ad8();
            break;
        case 4:
            func_020f8a40();
            break;
        case 5:
            func_020f94a4(7, 1, data_ov012_0215a7a0);
            break;
        case 6:
            func_020f95d8();
            break;
    }
    func_020058f0();
    v4 = data_ov012_0215a7c0->mUnk_08;
    switch (v4) {
        case 3:
        case 4:
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            return;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        default:
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            return;
    }
}

// non-matching: size, frame: 4 bytes smaller (0xdc vs 0xe0); 25 words differ (first +0x0)
void func_ov012_0215a228(void) {
    struct Unk02006cb4 *v1;
    struct Unk02006cb4 *v2;
    struct Unkov012_0215a7c0B **v3;
    s32 v4;
    struct Unkov012_0215a7c0B *v5;
    struct Unkov012_0215a7c0B *v6;
    struct Unk0214d624 *v7;
    s32 v8;
    struct Unkov012_0215a228Z b0;

    func_020ca618(data_ov012_0215a7c0->mUnk_00);
    v1 = data_ov012_0215a7c0->mUnk_1c;
    v1->mUnk_02 = 0;
    b0.mUnk_08 = 0xc0;
    func_0206cbf8((u32) b0.mUnk_08, (void *) v1->mUnk_04, (u32) ((struct Unk02140fe8 *) (v1->mUnk_00 << 3)));
    v2 = data_ov012_0215a7c0->mUnk_20;
    v2->mUnk_02 = 0;
    b0.mUnk_0c = 0xc0;
    func_0206cbf8((u32) b0.mUnk_0c, (void *) v2->mUnk_04, (u32) ((struct Unk02140fe8 *) (v2->mUnk_00 << 3)));
    func_020edc68();
    v3 = &data_ov012_0215a7c0;
    if ((data_0214d624.mUnk_02 & 1) != 0) {
        v4 = 1;
    }
    v5 = *v3;
    if ((data_0214d624.mUnk_02 & 1) == 0) {
        v4 = 0;
    }
    v5->mUnk_0c = v4;
    v6 = *v3;
    if (v6->mUnk_0c != 0) {
        v7 = &data_0214d624;
        v8 = v7->mUnk_01;
        v6->mUnk_10 = v7->mUnk_00;
        (*v3)->mUnk_14 = v8;
    }
    OS_GetMacAddress(&b0);
}

void func_ov012_0215a208(void) {
    func_020ed8a0();
    NNS_GfdDoVramTransfer();
    func_020ed7b8();
}

// non-matching: pool, regs, order: 37 words differ (first +0x1c)
void func_ov012_0215a0a0(void) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 b0[20];

    v1 = 1;
    func_ov012_0215a308();
    func_02003de8(0x1e);
    v2 = (void *) ((s32) b0);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov012_0215a7c0))));
        v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov012_0215a7c0) + 0x1c);
        *(u16 *) ((u8 *) v3 + 2) = 0;
        *(s32 *) ((u8 *) b0 + 8) = 0xc0;
        func_0206cbf8((u32) (*(s32 *) ((u8 *) b0 + 8)), (void *) (*(s32 *) ((u8 *) v3 + 4)),
                      (u32) ((struct Unk02140fe8 *) (*(u16 *) ((u8 *) v3) << 3)));
        v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov012_0215a7c0) + 0x20);
        *(u16 *) ((u8 *) v4 + 2) = 0;
        *(s32 *) ((u8 *) b0 + 0xc) = 0xc0;
        func_0206cbf8((u32) (*(s32 *) ((u8 *) b0 + 0xc)), (void *) (*(s32 *) ((u8 *) v4 + 4)),
                      (u32) ((struct Unk02140fe8 *) (*(u16 *) ((u8 *) v4) << 3)));
        func_020edc68();
        if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) != 0) {
            v5 = 1;
        }
        v6 = *(s32 *) ((u8 *) &data_ov012_0215a7c0);
        if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) == 0) {
            v5 = 0;
        }
        *(s32 *) ((u8 *) v6 + 0xc) = v5;
        v7 = *(s32 *) ((u8 *) &data_ov012_0215a7c0);
        if (*(s32 *) ((u8 *) v7 + 0xc) != 0) {
            v8 = *(u8 *) ((u8 *) &data_0214d624 + 1);
            *(s32 *) ((u8 *) v7 + 0x10) = *(u8 *) ((u8 *) &data_0214d624);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov012_0215a7c0) + 0x14) = v8;
        }
        OS_GetMacAddress(v2);
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_020ed8a0();
        NNS_GfdDoVramTransfer();
        func_020ed7b8();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov012_0215a228), (s32(*)())((s32) func_ov012_0215a208));
    func_020075a4();
    func_020ed790();
    func_020c92d8();
    func_020c7740();
    func_020cbd60();
    func_02004270();
    func_02006894();
    *(s32 *) ((u8 *) &data_ov012_0215a7c0) = 0;
}
