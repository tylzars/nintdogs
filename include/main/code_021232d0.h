#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk02085ce8;
struct Unk020edc34;
struct Unk02107b64;
struct Unk021229f8;
struct Unk021235a0;
struct Unk0212375c;
struct Unk0212375cY;
struct Unk0212375cZ;

struct Unk021235a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x30];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0212375c {
    /* 00 */ u8 mUnk_00[0xc];
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x1a];
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40[3];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk02107b64 mUnk_50;
    /* 8c */ u16 *mUnk_8c[10];
    /* b4 */ struct Unk02085ce8 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

struct Unk0212375cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0212375cY {
    /* 00 */ struct Unk0212375cZ mUnk_00[1];
    /* 08 */ s32 pad_08[1];
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x1a];
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40[3];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x68];
    /* b8 */ s32 mUnk_b8;
};

extern u8 data_02131a58[];
extern u8 data_02131a60[];
extern u8 data_02131a68[];
extern u8 data_02131a80;
extern u8 data_02131a84;
extern s32 data_02131aac[];

s32 func_021232d0(struct Unk021229f8 *a0);
struct Unk020edc34 *func_0212356c(void);
void func_02123588(void);
void func_0212358c(void);
void func_02123598(void);
void func_0212359c(void);
void func_021235a0(struct Unk021235a0 *a0);
void func_0212375c(struct Unk0212375cY *a0);
void func_02123cf4(void);
void func_02123cf8(void);
