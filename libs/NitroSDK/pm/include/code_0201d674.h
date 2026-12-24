#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"
#include "model_set_and_texture_getters.h"

struct Unk0201d674;
struct Unk0201da3c;
struct Unk0201db2c;
struct Unk02025bfc;
struct Unk020c8b58;
struct Unk020c8b58B;
struct Unk020c8b58C;
struct Unk021249c8;
struct Unk021555f8B;
struct Unk02159e0c;
struct Unk020ca23cZ;

struct Unk0201d674 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x4];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0xb9];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x118];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
};

struct Unk0201da3c {
    /* 000 */ u8 pad_00[0x97];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 pad_98[0xb];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x2];
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x4b];
    /* 0f2 */ s16 mUnk_f2;
    /* 0f4 */ u8 pad_f4[0x5e];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0xc4];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
};

struct Unk0201db2c {
    /* 000 */ u8 pad_00[0x97];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 pad_98[0xb];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x2];
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x4b];
    /* 0f2 */ s16 mUnk_f2;
    /* 0f4 */ u8 pad_f4[0x5e];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0xc4];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
};

struct Unk020c8b58 {
    /* 00 */ FSFile mUnk_00;
    /* 44 */ s32 mUnk_44;
    /* 48 */ FSArchive *mUnk_48;
};

struct Unk020c8b58B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
    /* c */ struct Unk020ca23cZ *mUnk_0c;
};

struct Unk020c8b58C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk021249c8 *mUnk_08;
};

struct Unk021555f8B {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ struct Unk021249c8 *mUnk_04[7];
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02159e0c *mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 (*mUnk_30)();
    /* 34 */ s32 (*mUnk_34)();
};

struct Unk02159e0c {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u8 mUnk_04[0x24];
    /* 028 */ s32 *mUnk_28;
    /* 02c */ s32 (*mUnk_2c)();
    /* 030 */ u8 pad_30[0x2];
    /* 032 */ s16 mUnk_32;
    /* 034 */ s16 mUnk_34;
    /* 036 */ s16 mUnk_36;
    /* 038 */ struct Unk020c8b58 mUnk_38[4];
    /* 168 */ struct Unk020c8b58B mUnk_168[4];
    /* 1a8 */ struct Unk020c8b58C mUnk_1a8[16];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
};

extern struct Unk021555f8B *data_021555f8;

void func_0201d674(struct Unk0201d674 *a0);
void func_0201d788(struct Unk02025bfc *a0);
void func_0201d7d8(struct Unk02025bfc *a0);
void func_0201d808(struct Unk02025bfc *a0);
void func_0201d838(struct Unk02025bfc *a0);
void func_0201d870(struct Unk02025bfc *a0);
void func_0201d8a8(struct Unk02025bfc *a0);
void func_0201d8d0(struct Unk02025bfc *a0);
void func_0201d908(struct Unk02025bfc *a0);
void func_0201d940(struct Unk02025bfc *a0);
void func_0201d974(struct Unk02025bfc *a0);
void func_0201d9a8(struct Unk02025bfc *a0);
void func_0201d9dc(struct Unk02025bfc *a0);
void func_0201da04(struct Unk02025bfc *a0);
void func_0201da3c(struct Unk0201da3c *a0);
void func_0201db2c(struct Unk0201db2c *a0);
void func_0201dc18(struct Unk02025bfc *a0);
void func_0201dca4(struct Unk02025bfc *a0);
void func_0201dd30(struct Unk02025bfc *a0);
void func_0201ddbc(struct Unk02025bfc *a0);
void func_0201de48(struct Unk02025bfc *a0);
void func_0201de94(struct Unk02025bfc *a0);
void func_0201df54(struct Unk02025bfc *a0);
void func_0201df7c(struct Unk02025bfc *a0);
void func_0201dfa4(struct Unk02025bfc *a0);
void func_0201dfcc(struct Unk02025bfc *a0);
void func_0201dff4(struct Unk02025bfc *a0);
void func_0201e01c(struct Unk02025bfc *a0);
void func_0201e044(struct Unk02025bfc *a0);
void func_0201e070(struct Unk02025bfc *a0);
void func_0201e09c(struct Unk02025bfc *a0);
void func_0201e0e4(struct Unk02025bfc *a0);
void func_0201e128(struct Unk02025bfc *a0);
void func_0201e170(struct Unk02025bfc *a0);
void func_0201e20c(struct Unk02025bfc *a0);
void func_0201e244(struct Unk02025bfc *a0);
void func_0201e27c(struct Unk02025bfc *a0);
void func_0201e2b0(struct Unk02025bfc *a0);
void func_0201e2e8(struct Unk02025bfc *a0);
void func_0201e320(struct Unk02025bfc *a0);
