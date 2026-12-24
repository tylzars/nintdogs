#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "screen_data_unpack.h"

struct Unk02006cb4;
struct Unk02073888B;
struct Unk020cb9f8;
struct Unk020ecc60;
struct Unk020ecf08Z;
struct Unk020ecffc;
struct Unk020ed624Y;
struct Unk020edc34;
struct Unk020ff1b4Y;
struct Unk02101df8Z;
struct Unk0215a028;
struct Unk02145f98B;

struct Unk020ecf08Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02[1];
};

struct Unk020ecffc {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ u16 mUnk_08[4];
    /* 10 */ u16 mUnk_10[1];
};

struct Unk02101df8Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s16 mUnk_08;
    /* 000a */ s16 mUnk_0a;
    /* 000c */ s16 mUnk_0c;
    /* 000e */ u8 pad_0e[0x6];
    /* 0014 */ u8 mUnk_14[0x804];
    /* 0818 */ u8 mUnk_818[0x4004];
    /* 481c */ u8 mUnk_481c[0x4];
};

extern u8 data_021446ac[];
extern u8 data_021446c4[];
extern u8 data_021446dc[];
extern u8 data_021446ec[];
extern u8 data_021446fc[];
extern u8 data_0214471c[];
extern u8 data_02144728[];
extern u8 data_02144740[];
extern u8 data_02144748[];
extern u8 data_02144750[];
extern u8 data_02144758[];
extern u8 data_02144770[];
extern u8 data_02144784[];
extern u8 data_02144798[];
extern u8 data_021447a4[];
extern u8 data_021447ac[];
extern u8 data_021447c0[];
extern u8 data_021447c8[];
extern struct Unk02145f98B data_021447d8;
extern struct Unk02145f98B data_02144840;
extern struct Unk02145f98B data_0214480c;

void func_020ece5c(s32 a0, struct Unk020ecc60 *a1, s32 a2, s32 a3);
void func_020eced8(u16 *a0, s32 a1, s32 a2);
s32 func_020ecf08(u32 a0, struct Unk020ecf08Z *a1, s32 a2);
s32 func_020ecffc(u32 a0, struct Unk020ecffc *a1);
void *func_020ed0ac(s32 a0);
struct Unk020edc34 *func_020ed1e8(void);
void func_020ed204(void);
void func_020ed208(void);
void func_020ed23c(void);
void func_020ed240(void);
void func_020ed244(void);
void func_020ed248(void);
void func_020ed24c(void);
void func_020ed250(void);
void func_020ed254(void);
void func_020ed270(void);
void func_020ed274(void);
void func_020ed280(s32 a0, s32 a1, s32 a2);
s32 func_020ed2fc(s32 a0, u8 *a1, s32 a2);
s32 func_020ed370(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4);
s32 func_020ed458(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4);
struct Unk02006cb4 *func_020ed56c(struct Unk02006cb4 *a0);
void func_020ed584(struct Unk02006cb4 *a0);
void func_020ed59c(s32 a0, s32 a1, s32 a2);
u16 *func_020ed5e4(s32 a0, s32 a1, s32 a2, u16 *a3);
struct Unk020ed624Y *func_020ed624(s32 a0, s32 a1, s32 a2, struct Unk020ed624Y *a3);
void func_020ed688(void);
struct Unk0215a028 **func_020ed790(void);
s32 func_020ed7b8(void);
