#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unkov006_02163830;
struct Unkov006_02163830B;
struct Unkov006_02163830Z;
struct Unkov006_021638d8;
struct Unkov006_021638d8B;
struct Unkov006_021638d8Z;
struct Unkov006_02163980;
struct Unkov006_02163980B;
struct Unkov006_02163980Z;

struct Unkov006_02163830B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02163830 {
    /* 000 */ u8 pad_00[0xab];
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x4];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0xa1];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x118];
    /* 26c */ struct Unkov006_02163830B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unkov006_02163830Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unkov006_02163830B mUnk_08;
};

struct Unkov006_021638d8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021638d8 {
    /* 000 */ u8 pad_00[0xab];
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x4];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0xa1];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x118];
    /* 26c */ struct Unkov006_021638d8B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unkov006_021638d8Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unkov006_021638d8B mUnk_08;
};

struct Unkov006_02163980B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02163980 {
    /* 000 */ u8 pad_00[0xab];
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x4];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0xa1];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x118];
    /* 26c */ struct Unkov006_02163980B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unkov006_02163980Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unkov006_02163980B mUnk_08;
};

void func_ov006_02163830(struct Unkov006_02163830 *a0);
void func_ov006_021638d8(struct Unkov006_021638d8 *a0);
void func_ov006_02163980(struct Unkov006_02163980 *a0);
void func_ov006_02163a28(struct Unk0200cf88 *a0);
void func_ov006_02163a5c(struct Unk0200cf88 *a0);
void func_ov006_02163a90(struct Unk0200cf88 *a0);
void func_ov006_02163ac4(struct Unk0200cf88 *a0);
void func_ov006_02163af8(struct Unk0200cf88 *a0);
void func_ov006_02163b2c(struct Unk0200cf88 *a0);
void func_ov006_02163b60(struct Unk0200cf88 *a0);
void func_ov006_02163b94(struct Unk0200cf88 *a0);
void func_ov006_02163bbc(struct Unk0200cf88 *a0);
void func_ov006_02163be4(struct Unk0200cf88 *a0);
void func_ov006_02163c0c(struct Unk0200cf88 *a0);
void func_ov006_02163c34(struct Unk0200cf88 *a0);
void func_ov006_02163c6c(struct Unk0200cf88 *a0);
void func_ov006_02163ca0(struct Unk0200cf88 *a0);
void func_ov006_02163cd4(struct Unk0200cf88 *a0);
void func_ov006_02163d08(struct Unk0200cf88 *a0);
void func_ov006_02163d34(struct Unk0200cf88 *a0);
