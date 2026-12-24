#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk02008d74C;
struct Unk02009bc0;
struct Unk02009c1c;
struct Unk02009ea8;
struct Unk02009f28;
struct Unk0200db3c;
struct Unk02027b28;
struct Unk020285d8B;
struct Unk0203b934_108;
struct Unk02067cbc;
struct Unk02067cbcB;
struct Unk0206ab00;
struct Unk02081174;
struct Unk020138fcB;
struct Unk02081b5cW;
struct Unk020ce1d4;
struct Unk020dcb40;
struct Unk020e85f4B;
struct Unk020ea1a0;
struct Unk021399dc;
struct Unk0215a054;
struct Unkov003_021747b4C;
struct Unkov005_021639d8B;

struct Unk02009bc0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk02009c1c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unk02009ea8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk02009f28 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020e85f4B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020dcb40 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk0203b934_108 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ struct Unkov005_021639d8B *mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u16 mUnk_24;
    /* 026 */ s16 mUnk_26;
    /* 028 */ s16 mUnk_28;
    /* 02a */ s16 mUnk_2a;
    /* 02c */ u16 mUnk_2c;
    /* 02e */ s16 mUnk_2e;
    /* 030 */ s16 mUnk_30;
    /* 032 */ u8 pad_32[0x2];
    /* 034 */ s32 mUnk_34;
    /* 038 */ u16 mUnk_38;
    /* 03a */ s16 mUnk_3a;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u16 mUnk_40;
    /* 042 */ s16 mUnk_42;
    /* 044 */ u16 mUnk_44;
    /* 046 */ s16 mUnk_46;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ s32 (*mUnk_4c)();
    /* 050 */ s32 mUnk_50;
    /* 054 */ u16 mUnk_54;
    /* 056 */ s16 mUnk_56;
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ s16 mUnk_5c;
    /* 05e */ u16 mUnk_5e;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s16 mUnk_64;
    /* 066 */ s16 mUnk_66;
    /* 068 */ s16 mUnk_68;
    /* 06a */ s16 mUnk_6a;
    /* 06c */ s16 mUnk_6c;
    /* 06e */ u8 pad_6e[0x2];
    /* 070 */ s32 mUnk_70;
    /* 074 */ s16 mUnk_74;
    /* 076 */ s16 mUnk_76;
    /* 078 */ u16 mUnk_78;
    /* 07a */ s16 mUnk_7a;
    /* 07c */ s16 mUnk_7c;
    /* 07e */ s16 mUnk_7e;
    /* 080 */ s16 mUnk_80;
    /* 082 */ u16 mUnk_82;
    /* 084 */ u16 mUnk_84;
    union {
        struct {
            /* 086 */ s16 mUnk_86;
            /* 088 */ s16 mUnk_88;
        };
        /* 086 */ struct Unk020e85f4B mUnk_86B[3];
    };
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ struct Unk0215a054 mUnk_9c;
    /* 0a8 */ struct Unk0215a054 mUnk_a8;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ s16 mUnk_b6;
    /* 0b8 */ u16 mUnk_b8;
    /* 0ba */ u8 pad_ba[0x2];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u16 mUnk_c4;
    /* 0c6 */ s16 mUnk_c6[3];
    /* 0cc */ s16 mUnk_cc;
    /* 0ce */ u8 pad_ce[0x2];
    /* 0d0 */ struct Unk0215a054 mUnk_d0[3];
    /* 0f4 */ struct Unk0215a054 mUnk_f4;
    /* 100 */ s16 mUnk_100;
    /* 102 */ s16 mUnk_102;
    /* 104 */ struct Unk020e85f4B mUnk_104;
    /* 108 */ s16 mUnk_108;
    /* 10a */ s16 mUnk_10a;
    /* 10c */ s16 mUnk_10c;
    /* 10e */ s16 mUnk_10e;
    /* 110 */ s16 mUnk_110;
    /* 112 */ s16 mUnk_112;
    /* 114 */ s16 mUnk_114;
    /* 116 */ s16 mUnk_116;
    /* 118 */ s16 mUnk_118;
    /* 11a */ s16 mUnk_11a;
    /* 11c */ s16 mUnk_11c;
    /* 11e */ s16 mUnk_11e;
    /* 120 */ s16 mUnk_120;
    /* 122 */ s16 mUnk_122;
    /* 124 */ s16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ struct Unk020dcb40 mUnk_128;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s16 mUnk_138;
    /* 13a */ u8 pad_13a[0x2];
    /* 13c */ struct Unk020ea1a0 *mUnk_13c;
    /* 140 */ struct Unk020ce1d4 *mUnk_140;
};

struct Unk02008d74C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02067cbc {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk02067cbcB {
    /* 00 */ struct Unk021399dc mUnk_00;
    /* 0c */ struct Unk02067cbc mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02081b5cW {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020138fcB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02081174 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02081174 *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ struct Unk02008d74C **mUnk_18;
    union {
        /* 1c */ s32 mUnk_1c;
        struct {
            /* 1c */ u32 mUnk_1c_0 : 1;
            /* 1c */ u32 mUnk_1c_1 : 31;
        };
    };
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    union {
        struct {
            /* 3c */ u16 mUnk_3c;
            /* 3e */ u16 mUnk_3e;
            /* 40 */ u16 mUnk_40;
        };
        /* 3c */ struct Unk02081b5cW mUnk_3cB;
    };
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

struct Unk020ce1d4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08[0x6];
    /* e */ s8 mUnk_0e;
    /* f */ s8 mUnk_0f;
};

struct Unk020ea1a0 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov003_021747b4C {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov005_021639d8B {
    /* 00 */ u8 pad_00[0x30];
    union {
        /* 30 */ struct Unk021399dc mUnk_30;
        /* 30 */ Vec3 mUnk_30B;
    };
    /* 3c */ struct Unkov003_021747b4C mUnk_3c;
    /* 48 */ struct Unk0200db3c mUnk_48;
    /* 54 */ u8 pad_54[0x18];
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s16 mUnk_6e;
};

extern struct Unk0203b934_108 *data_02159e94;

void func_02009688(struct Unk02027b28 *a0);
void func_02009b0c(void *a0);
s32 func_02009bc0(struct Unk02009bc0 *a0, struct Unk020285d8B *a1);
s32 func_02009c1c(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1c *a2);
s32 func_02009d24(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1c *a2);
s32 func_02009dec(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1c *a2);
s32 func_02009ea8(struct Unk02009ea8 *a0, struct Unk0206ab00 *a1);
s32 func_02009f28(struct Unk02009f28 *a0, struct Unk0206ab00 *a1);
