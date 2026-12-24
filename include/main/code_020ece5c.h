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
struct Unk020ed370W;
struct Unk020ed370X;
struct Unk020ed370Z;
struct Unk020ed458X;
struct Unk020ed5e4Y;
struct Unk020ed5e4Z;
struct Unk020ed624X;
struct Unk020ed624Y;
struct Unk020ed624Z;
struct Unk020edc34;
struct Unk020ff1b4Y;
struct Unk02101df8Z;
struct Unk02159eb4;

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

struct Unk020ed370Z {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020ed370W {
    /* 0000 */ s32 pad_00[1924];
    /* 1e10 */ struct Unk020ed370Z mUnk_1e10;
};

struct Unk020ed370X {
    /* 0 */ NNSG2dBinaryFileHeader *mUnk_00[1];
    /* 4 */ NNSG2dBinaryFileHeader *mUnk_04;
};

struct Unk020ed458X {
    /* 00 */ NNSG2dBinaryFileHeader *mUnk_00[1];
    /* 04 */ NNSG2dBinaryFileHeader *mUnk_04;
    /* 08 */ NNSG2dBinaryFileHeader *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
};

struct Unk020ed5e4Z {
    /* 0 */ struct Unk020cb9f8 *mUnk_00[165];
};

struct Unk020ed5e4Y {
    /* 0000 */ s32 pad_00[2077];
    /* 2074 */ struct Unk020ed5e4Z mUnk_2074[1];
};

struct Unk020ed624Z {
    /* 0 */ struct Unk020cb9f8 *mUnk_00[165];
};

struct Unk020ed624X {
    /* 0000 */ s32 pad_00[2077];
    /* 2074 */ struct Unk020ed624Z mUnk_2074[15];
    /* 4720 */ s32 pad_4720[106];
    /* 48c8 */ struct Unk020ed624Y mUnk_48c8;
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
s32 func_020ed2fc(struct Unk020ff1b4Y *a0, u8 *a1, s32 a2);
s32 func_020ed370(struct Unk020ff1b4Y *a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4);
s32 func_020ed458(struct Unk020ff1b4Y *a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4);
struct Unk02006cb4 *func_020ed56c(struct Unk02006cb4 *a0);
void func_020ed584(struct Unk02006cb4 *a0);
s32 func_020ed59c(s32 a0, s32 a1, s32 a2);
u16 *func_020ed5e4(s32 a0, s32 a1, s32 a2, u16 *a3);
struct Unk020ed624Y *func_020ed624(s32 a0, s32 a1, s32 a2, struct Unk020ed624Y *a3);
void func_020ed688(void);
struct Unk02159eb4 *func_020ed790(void);
s32 func_020ed7b8(void);
