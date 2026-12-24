#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02026b58;
struct Unk02027f7c;
struct Unk020449dcW;
struct Unk020449dcX;
struct Unk02044e78;
struct Unk02044f5c;
struct Unk020451d4;
struct Unk0204527c;
struct Unk020dc250;

struct Unk020449dcX {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unk020449dcW {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unk020449dcX mUnk_88;
};

struct Unk02044e78 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ u8 mUnk_278[0x13c];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unk02044f5c {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ u8 mUnk_278[0x13c];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unk020451d4 {
    /* 000 */ u8 pad_00[0x8a];
    /* 08a */ u8 mUnk_8a;
    /* 08b */ u8 pad_8b[0x71];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x2b6];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unk0204527c {
    /* 000 */ u8 pad_00[0x8a];
    /* 08a */ u8 mUnk_8a;
    /* 08b */ u8 pad_8b[0x71];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ u8 mUnk_26c[0x34];
    /* 2a0 */ u8 mUnk_2a0[0x4];
};

s32 func_02044898(void);
void func_020448ac(s32 a0);
void func_020448d0(s32 a0);
void func_02044904(s32 a0);
void func_02044928(s32 a0);
s32 func_02044958(void);
s32 func_0204496c(void);
struct Unk020dc250 *func_02044980();
void func_02044990(s32 a0);
void *func_020449ac(s32 a0);
s32 func_020449c4(s32 a0);
void func_020449dc(struct Unk0200cf88 *a0);
void func_02044e78(struct Unk02044e78 *a0);
void func_02044f5c(struct Unk02044f5c *a0);
void func_02045040(s32 a0);
void func_020450d8(struct Unk02026b58 *a0);
struct Unk02027f7c *func_020451d4(struct Unk020451d4 *a0);
struct Unk02027f7c *func_0204527c(struct Unk0204527c *a0);
void func_02045354(struct Unk0200cf88 *a0);
