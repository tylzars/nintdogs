#pragma once

#include "types.h"
#include "code_0200c0d8.h"
#include "code_02041bfc.h"
#include "sound_archive_open_and_lookup.h"

struct Unk020734f4;
struct Unk0207353cZ;
struct Unk020737fc;
struct Unk0207e154;
struct Unk0207e154B;
struct Unk0207e2b0;
struct Unk02087880;
struct Unk02087e90;
struct Unk02087f84;
struct Unk021508e8;
struct Unk021541a8;

struct Unk020734f4 {
    /* 000 */ u8 pad_00[0x44];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x10];
    /* 05c */ struct Unk02087f84 mUnk_5c;
    /* 0a8 */ u8 pad_a8[0x64];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u8 pad_110[0xc];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ u8 pad_120[0x28];
    /* 148 */ s32 *mUnk_148;
};

struct Unk0207353cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk020734f4 *mUnk_08;
};

struct Unk0207e154B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207e154 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0207e154B mUnk_08;
    /* 9 */ u8 pad_09[0x3];
    /* c */ u8 mUnk_0c[0x4];
};

struct Unk0207e2b0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e;
};

struct Unk02087880 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02087e90 {
    /* 00 */ struct Unk02087e90 *mUnk_00;
    /* 04 */ struct Unk02087e90 *mUnk_04;
    /* 08 */ struct Unk021541a8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0xc];
    /* 44 */ u8 *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ FSArchive *mUnk_4c;
    /* 50 */ s32 *mUnk_50;
};

struct Unk021508e8 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x14];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[16];
    /* 05c */ struct Unk02087e90 mUnk_5c;
    /* 0b0 */ u8 pad_b0[0x34];
    /* 0e4 */ struct Unk020737fc mUnk_e4;
    /* 0f4 */ u8 pad_f4[0x18];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x38];
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ u8 pad_158[0x4];
};

struct Unk021541a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk021541a8 *mUnk_04;
    /* 08 */ struct Unk021541a8 *mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk02087880 mUnk_14;
    /* 15 */ u8 pad_15[0x3];
    /* 18 */ struct Unk02087e90 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 (*mUnk_40)();
    /* 44 */ s32 (*mUnk_44)();
    /* 48 */ s32 (*mUnk_48)();
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0207e2b0 *mUnk_50;
    /* 54 */ struct Unk0207e154 *mUnk_54;
    /* 58 */ struct Unk0207e154B *mUnk_58;
};

extern u8 data_021508c8[];
extern u8 data_021508d4[];

void func_0207353c(struct Unk020734f4 *a0);
void func_020735dc(struct Unk021508e8 *a0);
