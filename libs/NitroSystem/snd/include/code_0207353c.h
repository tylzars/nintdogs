#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020703a4.h"
#include "sound_archive_open_and_lookup.h"

struct Unk0207353cZ;
struct Unk020737fc;
struct Unk0207e154;
struct Unk0207e154B;
struct Unk0207e2b0;
struct Unk02087880;
struct Unk02087e90;
struct Unk02087f84;
struct Unk021508e8;

struct Unk0207353cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk021508e8 *mUnk_08;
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
    /* 00 */ FSFile mUnk_00;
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
    /* 05c */ FSFile mUnk_5c;
    /* 0a0 */ u8 pad_a0[0x44];
    /* 0e4 */ NNSSndFader mUnk_e4;
    /* 0f4 */ u8 pad_f4[0x18];
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ u8 pad_120[0x28];
    /* 148 */ s32 *mUnk_148;
    /* 14c */ u8 pad_14c[0x4];
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ u8 pad_158[0x4];
};

extern u8 data_021508c8[];
extern u8 data_021508d4[];

void func_0207353c(struct Unk021508e8 *a0);
void func_020735dc(struct Unk021508e8 *a0);
