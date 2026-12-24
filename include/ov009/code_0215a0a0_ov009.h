#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0206ab00;
struct Unk0214cf5cB;
struct Unkov009_0215a14cX;
struct Unkov009_0215a360;
struct Unkov009_0215a47cU;
struct Unkov009_0215a47cY;

struct Unkov009_0215a360 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0206ab00 mUnk_14;
    /* 5c */ u8 pad_5c[0xc];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s16 mUnk_6e;
    /* 70 */ s16 mUnk_70;
};

struct Unkov009_0215a47cU {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov009_0215a360 mUnk_08;
    /* 7c */ u8 mUnk_7c[0x54];
    /* d0 */ NNSG3dAnmObj *mUnk_d0[3];
    /* dc */ void *mUnk_dc[3];
    /* e8 */ NNSG3dAnmObj *mUnk_e8;
    /* ec */ void *mUnk_ec;
    /* f0 */ u16 mUnk_f0;
    /* f2 */ u16 mUnk_f2;
    /* f4 */ struct Unk0214cf5cB *mUnk_f4;
    /* f8 */ NNSG2dPaletteData *mUnk_f8;
    /* fc */ void *mUnk_fc;
};

struct Unkov009_0215a14cX {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unkov009_0215a47cY {
    /* 0 */ u8 pad_00[0xe];
    /* e */ u16 mUnk_0e;
};

extern struct Unkov009_0215a47cU *data_ov009_0215ad80;

s32 func_ov009_0215a0a0(void);
void func_ov009_0215a148(void);
void func_ov009_0215a14c(void);
void func_ov009_0215a360(struct Unkov009_0215a360 *a0);
s32 func_ov009_0215a47c(void);
void func_ov009_0215a930(NNSG3dResMdl *a0, s32 a1, s32 a2);
void *func_ov009_0215aaf4(NNSG3dResMdl *a0);
struct Unkov009_0215a47cU *func_ov009_0215ab00(s32 *a0);
void func_ov009_0215abc0(struct Unkov009_0215a360 *a0);
void func_ov009_0215ace4(void);
void func_ov009_0215ad10(void);
