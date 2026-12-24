#pragma once

#include "types.h"

struct Unk02067028B;
struct Unk02067cbc;
struct Unk02067cbcB;
struct Unk02081b5c;
struct Unk02081b5cZ;
struct Unk02081c64;
struct Unk02081e6c_112;
struct Unk02085b04;
struct Unk020828e8;
struct Unk020828e8B;
struct Unk020828e8C;
struct Unk020828e8D;
struct Unk020828e8E;
struct Unk020828e8F;
struct Unk02082b78;
struct Unk02082b78B;
struct Unk02082b78C;
struct Unk02082b78E;
struct Unk02083668;
struct Unk02083668B;
struct Unk02083668C;
struct Unk02083668D;
struct Unk02083668E;
struct Unk02083668F;
struct Unk02083954;
struct Unk02083954B;
struct Unk02083954C;
struct Unk02083954E;

struct Unk02081b5cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020828e8 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk020828e8C *mUnk_34;
    /* 38 */ void *mUnk_38;
};

struct Unk020828e8B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x2];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ u16 mUnk_40;
};

struct Unk020828e8C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020828e8D *mUnk_18;
    /* 1c */ u8 pad_1c[0x3e];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020828e8D {
    /* 00 */ struct Unk020828e8E *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct Unk020828e8F *mUnk_14;
};

struct Unk020828e8E {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x12];
    /* 44 */ s32 mUnk_44;
};

struct Unk020828e8F {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 mUnk_10;
};

struct Unk02082b78 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02082b78C *mUnk_34;
    /* 38 */ void *mUnk_38;
};

struct Unk02082b78B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x2];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ u16 mUnk_40;
};

struct Unk02082b78C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02082b78E **mUnk_18;
    /* 1c */ u8 pad_1c[0x3e];
    /* 5a */ u16 mUnk_5a;
};

struct Unk02082b78E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x12];
    /* 44 */ s32 mUnk_44;
};

struct Unk02083668 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02083668C *mUnk_34;
    /* 38 */ struct Unk02067028B *mUnk_38;
};

struct Unk02083668B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x2];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ u16 mUnk_40;
};

struct Unk02083668C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02083668D *mUnk_18;
    /* 1c */ u8 pad_1c[0x3e];
    /* 5a */ u16 mUnk_5a;
};

struct Unk02083668D {
    /* 00 */ struct Unk02083668E *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct Unk02083668F *mUnk_14;
};

struct Unk02083668E {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x12];
    /* 44 */ s32 mUnk_44;
};

struct Unk02083668F {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk02083954 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02083954C *mUnk_34;
    /* 38 */ struct Unk02067028B *mUnk_38;
};

struct Unk02083954B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x2];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ u16 mUnk_40;
};

struct Unk02083954C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02083954E **mUnk_18;
    /* 1c */ u8 pad_1c[0x3e];
    /* 5a */ u16 mUnk_5a;
};

struct Unk02083954E {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x12];
    /* 44 */ s32 mUnk_44;
};

s32 func_02081aec(s32 a0, s32 a1);
s32 func_02081b24(s32 a0, s32 a1);
void func_02081b5c(struct Unk02081b5c *a0, struct Unk02067cbc *a1, struct Unk02067cbcB *a2);
void func_02081c58(struct Unk02081e6c_112 *a0, struct Unk02085b04 *a1);
void func_02081c64(struct Unk02081c64 *a0);
void func_02081ce0(struct Unk02081c64 *a0);
void func_02081da4(struct Unk02081c64 *a0);
