#pragma once

#include "types.h"
#include "code_02001fb8.h"

struct Unk021549e4;
struct Unk02154a30;
struct Unk02158ac4;

struct Unk021549e4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02154a30 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06[1];
};

extern u32 data_0213d174;
extern u8 data_0213d1a0;
extern s32 data_0213d1a4;
extern s16 data_021545f0;
extern s32 data_02154628;
extern s16 *data_0215462c;
extern s32 data_02154630;
extern s32 data_02154634;
extern s32 data_02154660;
extern s16 *data_021549d4;
extern s32 data_021549d8;
extern s16 *data_021549dc;
extern s32 data_021549e0;
extern struct Unk021549e4 data_021549e4;
extern u8 data_021549f0[];
extern u8 data_02154a00;
extern s16 *data_02154a04;
extern s32 data_02154a08;
extern s32 data_02154a0c;
extern s32 data_02154a10;
extern MICAutoParam data_02154a14;
extern struct Unk02154a30 data_02154a30;
extern s16 data_02154a36[];

void func_02096a2c(void);
void func_02096a6c(void);
void func_02096b1c(s32 a0);
void func_02096c3c(void);
void func_02096cf8(void);
void func_02096d50(void);
void func_02096dd0(void);
void func_02096e4c(s32 a0);
void func_02096eac(struct Unk02158ac4 *a0, s32 a1, s32 a2);
s32 func_02096ff4(struct Unk021549e4 *a0);
s32 func_02096ffc(struct Unk021549e4 *a0);
void func_02097004(s16 *a0, s32 a1, struct Unk021549e4 *a2);
struct Unk021549e4 *func_02097278(void);
s32 func_020972d4(void);
void func_020972e4(s32 a0);
struct Unk02154a30 *func_02097328(void);
struct Unk02154a30 *func_02097334(void);
void func_02097508(void);
void func_0209752c(void);
void func_02097550(void);
void func_020975ac(void);
s32 func_02097624(u32 a0);
MICAutoParam *func_02097654(s16 *a0, s32 a1);
