#include "main/code_020f0cb4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099940.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "main/code_0209e17c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, r5 vs no frame pointer; 12 bytes larger
void func_020f1758(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = a4;
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = a5;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, (u16 *) a6, v1->mUnk_06, -1, -1, 0);
}

// non-matching: size, frame: push with fp, mov fp, sp and mov sp, r5 vs no frame pointer; 12 bytes larger
void func_020f15d0(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02085ce8B *v1;
    struct Unk020f240cX b32;
    struct Unk020f240cX b34;
    struct Unk020f1e64 *v2;

    v1 = func_02085ce8(a1, a3);
    b32.mUnk_00 = a5;
    v2 = &data_02159eb8->mUnk_04;
    b32.mUnk_00_c = v1->mUnk_00_c;
    b32.mUnk_00_e = v1->mUnk_00_e;
    b34.mUnk_00 = a6;
    b34.mUnk_00_c = v1->mUnk_02_c;
    b34.mUnk_00_e = v1->mUnk_02_e;
    func_020f2254(a0, func_020f21e4(a0, a2), v1->mUnk_06_8);
    func_020f2a18(a0, v2, a2, b32, b34, v1->mUnk_04, v1->mUnk_05, (u16 *) a7, v1->mUnk_06, -1, a4, 0);
}

// non-matching: size, frame: 24 bytes larger (0x2dc vs 0x2c4); 134 words differ (first +0x4)
void func_020f130c(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, u16 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02085ce8B *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02085e88 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    void *v13;
    s32 v14;
    s32 v15;
    void *v16;
    s32 v17;
    s32 v18;
    void *v19;
    s32 v20;
    s32 v21;
    void *v22;
    s32 v23;
    u8 b28[2];
    u8 b30[2];
    u8 b32[20];
    u8 x1[64];

    v1 = a2 * 0x1b8 + (*(s32 *) ((u8 *) &data_02159eb8) + 4);
    v2 = v1 + 0x18;
    v3 = v2 + 0xc;
    v4 = func_02085ce8(a1, a3);
    v5 = *(s8 *) ((u8 *) v4 + 4);
    v6 = *(s8 *) ((u8 *) v4 + 5);
    v7 = *(u8 *) ((u8 *) v4 + 6);
    v8 = *(s16 *) ((u8 *) b30);
    *(u16 *) ((u8 *) b28) = *(s16 *) ((u8 *) b28) & ~0xfff;
    *(u16 *) ((u8 *) b28) &= ~0x3000;
    v9 = (struct Unk02085e88 *) (*(s32 *) ((u8 *) &data_02159e5c));
    v10 = *(u16 *) ((u8 *) v4);
    v11 = *(u16 *) ((u8 *) b28);
    *(u16 *) ((u8 *) b30) = v8 & ~0xfff;
    *(u16 *) ((u8 *) b30) &= ~0x3000;
    *(u16 *) ((u8 *) b28) = (v11 & ~0xc000) | ((u32) (v10 << 0x10) >> 0x1e & 3) << 0xe;
    *(u16 *) ((u8 *) b30) = (*(u16 *) ((u8 *) b30) & ~0xc000) | ((u32) (*(u16 *) ((u8 *) v4 + 2) << 0x10) >> 0x1e & 3)
                                                                    << 0xe;
    v12 = (u32) (*(u16 *) ((u8 *) v4) << 0x12) >> 0x1e;
    switch (v12) {
        case 1:
            v13 = b28;
            v14 = *(s16 *) ((u8 *) v13);
            v15 = (*(u16 *) ((u8 *) v1 + 0xc) << 3) - func_020cb244(v9, a4, v5, func_020f1300) + 1;
            *(u16 *) ((u8 *) v13) = (v14 & ~0xfff) | (0xfff & (s16) ((v14 << 0x14 >> 0x14) + v15 / 2));
            break;
        case 2:
            v16 = b28;
            v17 = *(s16 *) ((u8 *) v16);
            *(u16 *) ((u8 *) v16) =
                (v17 & ~0xfff) | (0xfff & (s16) ((*(u16 *) ((u8 *) v1 + 0xc) << 3) -
                                                 func_020cb244(v9, a4, v5, func_020f1300) + (v17 << 0x14 >> 0x14)));
            break;
    }
    v18 = (u32) (*(u16 *) ((u8 *) v4 + 2) << 0x12) >> 0x1e;
    switch (v18) {
        case 1:
            v19 = b30;
            v20 = *(s16 *) ((u8 *) v19);
            v21 = (*(u16 *) ((u8 *) v1 + 0xe) << 3) - func_02085ecc(v9, a4, v6) + 1;
            *(u16 *) ((u8 *) v19) = (v20 & ~0xfff) | (0xfff & (s16) ((v20 << 0x14 >> 0x14) + v21 / 2));
            break;
        case 2:
            v22 = b30;
            v23 = *(s16 *) ((u8 *) v22);
            *(u16 *) ((u8 *) v22) =
                (v23 & ~0xfff) |
                (0xfff & (s16) ((*(u16 *) ((u8 *) v1 + 0xe) << 3) - func_02085ecc(v9, a4, v6) + (v23 << 0x14 >> 0x14)));
            break;
    }
    *(s32 *) ((u8 *) x1 + 4) = *(u16 *) ((u8 *) b30);
    *(s32 *) ((u8 *) x1 + 8) = v5;
    *(s32 *) ((u8 *) x1 + 0xc) = v6;
    *(u16 **) ((u8 *) x1 + 0x10) = a4;
    *(s32 *) ((u8 *) x1 + 0x14) = v7;
    *(s32(**)())((u8 *) x1 + 0x18) = (s32(*)()) func_020f1300;
    *(u16 *) ((u8 *) x1) = *(u16 *) ((u8 *) b28);
    func_020cacf0(b32, v9, v3, x1);
    *(s32 *) ((u8 *) v2 + 0x20) = 1;
}

void func_020f1300(s32 a0, s32 a1) {
    func_020f6d34(a0, a1);
}

void func_020f1294(void) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;

    v1 = func_020ff0dc(0, data_02144c60);
    v2 = func_020ff0dc(0, data_02144c74);
    v3 = func_020ff0dc(0, data_02144c88);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
}

void func_020f1290(void) {}

void func_020f128c(void) {}

void func_020f1214(void) {
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    if (func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01) != 0) {
        return;
    }
    func_020f8a40();
}

void func_020f1210(void) {}

void func_020f120c(void) {}

void func_020f1208(void) {}

void func_020f11fc(void) {
    func_020edc34();
}

void func_020f11f8(void) {}

void func_020f11f4(void) {}

// non-matching: size: 4 bytes smaller (0x174 vs 0x178); 37 words differ (first +0x8)
void func_020f107c(s32 a0, s32 a1) {
    struct Unk020f107cY *v1;
    u16 v2;
    u16 v3;
    u16 v4;
    struct Unk020f107cZ *v5;
    s32 v6;
    struct Unk020f107cX *v7;
    struct Unk020ed624Y *v8;
    s32 v9;
    struct Unk020f107cX b8;

    v1 = &data_02159eb4->mUnk_c4;
    v2 = a0 + 0xf;
    v3 = a0;
    v4 = a0 + 6;
    if (a1 < 0 || a1 >= 0x46) {
        a1 = 0;
    }
    v5 = &v1->mUnk_6c[a1];
    v6 = v5->mUnk_0c;
    v7 = &b8;
    v7->mUnk_00 = 0;
    v7->mUnk_02 = 0;
    v7->mUnk_04 = 0;
    v7->mUnk_06 = 0;
    v8 = func_020ed624(2, 0, v5->mUnk_06, 0);
    func_020f1d00(0, v3);
    func_020f1ba4(0, data_02159eb4->mUnk_232c, v3, v4, v8);
    b8.mUnk_00 = 0x78;
    v9 = v6 / 0xa;
    b8.mUnk_02 = v9 % 0xa + 0x30;
    b8.mUnk_04 = v6 % 0xa + 0x30;
    b8.mUnk_06 = 0;
    func_020f1a44(0, data_02159eb4->mUnk_232c, v3, v3, &b8, 7);
    func_020ff75c(v1->mUnk_00, (u16 *) 2, v2, v5->mUnk_08, a0 + 8);
}

// non-matching: regs, order: 36 words differ (first +0x1c)
void func_020f0cb4(struct Unk020f0cb4X *a0) {
    struct Unk020f0cb4Z *v1;
    struct Unk020f0cb4Y *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk020f0cb4V *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk020f0cb4U b20;
    struct Unk020f0cb4V b28;

    v1 = &a0->mUnk_1c28;
    v2 = &a0->mUnk_1c6c;
    a0->mUnk_00 = func_020ff8a0(a0->mUnk_1c28.mUnk_00);
    func_020ff1b4(a0->mUnk_00);
    func_020ff1b4((struct Unk020ff1b4Y *) 0xb);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0xb, data_02144b7c);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0xb, data_02144b8c);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0xb, data_02144b9c);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0xb, data_02144bac);
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0xb, data_02144bc0);
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_021034d8(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v7);
    func_020ed59c(2, 0, 3);
    func_020ed458((struct Unk020ff1b4Y *) 0xb, data_02144bd0, data_02144be4, data_02144bf8, data_02144c10);
    data_02159eb4->mUnk_c838 = 7;
    data_02159eb4->mUnk_c83c = 1;
    a0->mUnk_940 = 0;
    a0->mUnk_948 = 0;
    func_020f2774();
    func_020f2314(0, v6, v4, 6, 0);
    func_020f1d00(0, 6);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_020f2314(v9, v6, v4, v8, v9);
        func_020f1d00(v10, v8);
        v8++;
    } while (v8 < 6);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 6, 1);
    func_02102dd4(2, 0x27, 1);
    func_02102dd4(2, 0x28, 1);
    v11 = v1->mUnk_04;
    if (v11 == 0) {
        a0->mUnk_938 = func_020ff42c(v1->mUnk_00, a0->mUnk_6c, 0x46);
    } else if (v11 == 2) {
        a0->mUnk_938 = func_0209a64c((struct Unk0209a558 *) a0->mUnk_6c, 0x46, v1->mUnk_00);
    } else if (v11 == 1) {
        a0->mUnk_938 = func_0209a868((struct Unk0209a558 *) a0->mUnk_6c, 0x46, v1->mUnk_00);
    }
    v12 = v1->mUnk_08;
    if (v12 != -1 && (v13 = func_0209a558(a0->mUnk_6c, a0->mUnk_938, v12)) >= 0) {
        v2->mUnk_04[v1->mUnk_00] = v13;
    }
    v14 = &b28;
    v15 = data_02144b04.mUnk_00;
    v16 = data_02144b04.mUnk_02;
    v17 = data_02144b04.mUnk_04;
    v18 = data_02144b04.mUnk_06;
    v14->mUnk_00 = data_02144b0c.mUnk_00;
    b20.mUnk_00 = v15;
    b20.mUnk_02 = v16;
    b20.mUnk_04 = v17;
    b20.mUnk_06 = v18;
    func_0209ff1c((struct Unk0209ff1cX *) a0->mUnk_04, (s32(*)()) func_020f107c, (struct Unk0209ff1cW *) v14,
                  (u16 *) (&b20), 4, 6, 0x24, a0->mUnk_938, (s16) v2->mUnk_04[v1->mUnk_00]);
    func_02102c14(2, 0xd, 0);
    func_02102c14(2, 0xe, 0);
    func_02102c14(2, 0x1b, 0);
    func_02102c14(2, 0x1c, 0);
    func_02102c14(2, 0x1d, 0);
    func_02102df4(2, 6, -0xff, 0);
    func_02102df4(2, 0x27, -0xff, 0);
    func_02102df4(2, 0x28, -0xff, 0);
    func_020f9614(0);
}
