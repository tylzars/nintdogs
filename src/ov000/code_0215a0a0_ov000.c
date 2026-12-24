#include "ov000/code_0215a0a0_ov000.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_020681f8.h"
#include "code_0206b9f4.h"
#include "code_02070c3c.h"
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cba04.h"
#include "main/code_020cfe78.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_02111e28.h"
#include "main/code_0211a140.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void func_ov000_0215a608(void) {}

struct Unk02004270Z *func_ov000_0215a538(struct Unk0207d42cB **a0) {
    s32 v1;
    struct Unkov000_0215a538Z b16;

    func_02005e08((struct Unk02005e08 *) (&b16));
    b16.mUnk_02 = 0x11;
    b16.mUnk_06 = 1;
    b16.mUnk_08 = 0;
    b16.mUnk_0a = 1;
    func_020d4660((struct Unk02005e08 *) (&b16));
    b16.mUnk_16 = 3;
    b16.mUnk_18 = 0x10;
    b16.mUnk_0e = 4;
    b16.mUnk_10 = 0x60;
    b16.mUnk_1c = 0x180;
    b16.mUnk_1e = 8;
    v1 = (s32) func_0200562c(a0, &b16);
    func_020054dc((struct Unk020054dc *) v1, 1, 1);
    func_020055fc((struct Unk020055fc *) (v1 + 0x2c), 2, 0, 0, 1, 5, 1, 0);
    func_020d45fc(v1);
    func_020075b8(a0);
    return (struct Unk02004270Z *) v1;
}

void func_ov000_0215a328(s32 a0) {
    void *v1;
    struct Unk02159e2c *v2;
    struct Unkov000_0215a328W *v3;
    struct Unkov000_0215a328Y *v4;
    struct Unkov000_0215a328Z *v5;
    struct Unkov000_0215a328X *v6;
    struct Unk02159e2c *v7;
    struct Unkov000_0215a328V *v8;
    struct Unkov000_0215a328U b0;
    struct Unk020c90bc b4;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov000_0215a608);
    func_020042d8(func_ov000_0215a538(v1));
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020d44f4();
    func_020c9304(v1);
    func_020c9154(&b4);
    func_02112170(2);
    b4.mUnk_00 = 3;
    b4.mUnk_08 = (s32(*)()) func_02112180;
    v2 = func_020c90bc(v1, &b4);
    data_ov000_0215a620 = v2;
    v3 = func_020ca604((s32) v2);
    v4 = &v3->mUnk_3c;
    v3->mUnk_3c.mUnk_00 = 0;
    v4->mUnk_04 = 0;
    v4->mUnk_08 = 0;
    v3->mUnk_30.mUnk_00 = 0;
    v5 = &v3->mUnk_30;
    v5->mUnk_04 = 0;
    v5->mUnk_08 = 0x7000;
    VEC_Subtract((Vec3 *) v4, (Vec3 *) v5, (Vec3 *) (&v3->mUnk_48));
    v6 = &v3->mUnk_48;
    func_02006a20(v6, v6);
    v7 = data_ov000_0215a620;
    data_ov000_0215a620 = v7;
    func_0211ac68(v1, v7);
    func_0211ac18();
    func_0211abf8();
    func_020cbea0(v1, 3);
    func_020cbea0(v1, 8);
    v8 = func_020038a8(v1, (struct Unk02140fe8 *) 8);
    v8->mUnk_00 = func_02006cb4(v1, 0x80);
    v8->mUnk_04 = func_02006cb4(v1, 0x80);
    data_ov000_0215a624 = v8;
    func_020eed44(9, v1);
    func_020ed584(data_ov000_0215a624->mUnk_00);
    func_020ed56c(data_ov000_0215a624->mUnk_04);
    switch (a0) {
        case 0:
        case 3:
            func_020f858c(a0);
            break;
        case 1:
            func_020f84f0();
            break;
        case 2:
            func_020f84bc();
            break;
    }
    func_020893f8(3);
    func_020058f0();
}

// non-matching: size, frame: 16 bytes smaller (0x7c vs 0x8c); 13 words differ (first +0x4)
void func_ov000_0215a29c(void) {
    struct Unkov000_0215a0a0 *v1;
    s32 v2;
    struct Unkov000_0215a0a0B *v3;
    s32 v4;

    if (func_0211ad00() != 0) {
        func_0211aaf8();
    }
    v1 = data_ov000_0215a624->mUnk_00;
    v1->mUnk_02 = 0;
    v2 = 0xc0;
    func_0206cbf8((u32) v2, (void *) v1->mUnk_04, (u32) ((struct Unk02140fe8 *) (v1->mUnk_00 << 3)));
    v3 = data_ov000_0215a624->mUnk_04;
    v3->mUnk_02 = 0;
    v4 = 0xc0;
    func_0206cbf8((u32) v4, (void *) v3->mUnk_04, (u32) ((struct Unk02140fe8 *) (v3->mUnk_00 << 3)));
    func_020edc68();
}

void func_ov000_0215a220(void) {
    struct Unkov000_0215a0a0 *v1;
    struct Unkov000_0215a0a0B *v2;
    s32 (*v3)();

    v1 = data_ov000_0215a624->mUnk_00;
    GX_LoadOAM(v1->mUnk_04, 0, v1->mUnk_00 << 3);
    v2 = data_ov000_0215a624->mUnk_04;
    GXS_LoadOAM(v2->mUnk_04, 0, v2->mUnk_00 << 3);
    func_020ed8a0();
    v3 = data_0214d758.mUnk_14;
    if (v3 != 0) {
        v3(&data_0214d758);
    }
    NNS_GfdDoVramTransfer();
    func_020ed7b8();
}

// non-matching: size: 16 bytes smaller (0x170 vs 0x180); 45 words differ (first +0x4)
s32 func_ov000_0215a0a0(s32 a0) {
    s32 v1;
    struct Unkov000_0215a0a0Z *v2;
    s32 v3;
    struct Unkov000_0215a0a0Y *v4;
    s32 v5;
    struct Unkov000_0215a0a0Z *v6;
    struct Unkov000_0215a0a0Y *v7;
    s32 (*v8)();

    v1 = 1;
    func_ov000_0215a328(a0);
    func_02003de8(0x1e);
    do {
        func_0200412c();
        if (func_0211ad00() != 0) {
            func_0211aaf8();
        }
        v2 = data_ov000_0215a624->mUnk_00;
        v2->mUnk_02 = 0;
        v3 = 0xc0;
        func_0206cbf8((u32) v3, (void *) v2->mUnk_04, (u32) ((struct Unk02140fe8 *) (v2->mUnk_00 << 3)));
        v4 = data_ov000_0215a624->mUnk_04;
        v4->mUnk_02 = 0;
        v5 = 0xc0;
        func_0206cbf8((u32) v5, (void *) v4->mUnk_04, (u32) ((struct Unk02140fe8 *) (v4->mUnk_00 << 3)));
        func_020edc68();
        func_020ca618(data_ov000_0215a620);
        if (data_02159eb4->mUnk_1d9c != 0) {
            v1 = 0;
        }
        func_02003fa4();
        v6 = data_ov000_0215a624->mUnk_00;
        GX_LoadOAM(v6->mUnk_04, 0, v6->mUnk_00 << 3);
        v7 = data_ov000_0215a624->mUnk_04;
        GXS_LoadOAM(v7->mUnk_04, 0, v7->mUnk_00 << 3);
        func_020ed8a0();
        v8 = data_0214d758.mUnk_14;
        if (v8 != 0) {
            v8(&data_0214d758);
        }
        NNS_GfdDoVramTransfer();
        func_020ed7b8();
        func_02003eec();
    } while (v1 != 0);
    func_02003c90(0x1e);
    func_02003aa0((s32(*)()) func_ov000_0215a29c, (s32(*)()) func_ov000_0215a220);
    func_0211ac34();
    func_020075a4();
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    func_020cbd60();
    func_020d08ac();
    func_020f9a28();
    func_020ed790();
    data_ov000_0215a620 = 0;
    return 0;
}
