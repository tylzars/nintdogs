#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"

struct Unk01ffde40B;
struct Unk02025bfc;
struct Unk0207d42cB;
struct Unk020c7b00;
struct Unk020c7c48W;
struct Unk020c8068X;
struct Unk020c8354;
struct Unk020ca1f8Z;
struct Unk02158accB;
struct Unk02158ad4;
struct Unk02159e0c;

struct Unk01ffde40B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020ca1f8Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
    /* c */ void *mUnk_0c;
};

struct Unk02158accB {
    /* 0000 */ s16 mUnk_00;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct Unk02158accB *mUnk_04;
    /* 0008 */ u8 pad_08[0x4ff8];
    /* 5000 */ struct Unk01ffde40B mUnk_5000;
    /* 5028 */ u8 pad_5028[0x1c];
    /* 5044 */ u16 mUnk_5044;
    /* 5046 */ s16 mUnk_5046;
};

struct Unk02158ad4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern u8 data_021304b0[];
extern u8 *data_0214101c;
extern u8 data_02141024[];
extern u8 data_02141030[];
extern u8 data_0214103c[];
extern u8 data_0214104c[];
extern u8 data_02141058[];
extern s32 data_02141080[];
extern u8 data_02141090[];
extern u8 data_021410a4[];
extern struct Unk02158accB *data_02158acc;
extern s32 data_02158ad0;
extern struct Unk02158ad4 data_02158ad4[];

s32 func_020c7e18(struct Unk020c7c48W *a0);
s32 func_020c7f84(s16 *a0);
s32 func_020c7fa4(struct Unk020c7b00 *a0, s32 a1, s32 a2);
s32 func_020c8000(struct Unk020c7b00 *a0);
void func_020c8050(s32 a0, struct Unk02025bfc *a1);
struct Unk020c8068X *func_020c8068(void *a0, s32 *a1, s32 a2, s32 a3);
struct Unk02158accB **func_020c81a4(void);
void func_020c81b8(struct Unk0207d42cB **a0, s32 a1);
void func_020c829c(void);
void func_020c82a0(void);
s32 func_020c8354(struct Unk020c8354 *a0, s32 a1);
s32 func_020c8380(struct Unk02159e0c *a0);
void func_020c83a0(struct Unk02159e0c *a0);
void func_020c83b8(struct Unk02159e0c *a0, s32 a1, s32 a2, s32 a3);
void func_020c85b4(struct Unk02159e0c *a0);
void func_020c85d0(s32 a0);
void func_020c8a88(s32 a0, struct Unk02025bfc *a1);
void func_020c8aa0(struct Unk02159e0c *a0);
