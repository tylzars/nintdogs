#pragma once

#include "types.h"
#include "code_02070c3c.h"

struct Unk02070c84B;
struct Unk0208e664Z;
struct Unk0208ea64Z;
struct Unk0208ecc4Z;
struct Unk0208efe4Z;
struct Unk02129425;
struct Unk02154350;
struct Unk0215446c;
struct Unk0215449c;
struct Unkov005_02164100V;

struct Unk0208e664Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xe];
    /* 12 */ s16 mUnk_12[18];
    /* 36 */ u16 mUnk_36;
};

struct Unk0208ea64Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
    /* 0c */ s32 mUnk_0c[2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 *mUnk_2c;
};

struct Unk0208ecc4Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c[2];
    /* 14 */ s32 mUnk_14;
};

struct Unk0208efe4Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x5];
};

struct Unk02129425 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x5];
};

struct Unk0215446c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct Unk02154350 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02154350 *mUnk_2c;
};

struct Unk0215449c {
    /* 00 */ u16 mUnk_00[4];
    /* 08 */ u16 mUnk_08[4];
    /* 10 */ u16 mUnk_10[4];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02070c84B *mUnk_28[1];
};

extern struct Unk02129425 data_02129425[];
extern s16 data_0212ba64[];
extern u16 data_0213ceb0;
extern s32 data_0213ceb4;
extern struct Unk0215446c data_0215446c;
extern struct Unk02154350 data_02154474;
extern struct Unk0215449c data_0215449c;
extern struct Unk02070c84B *data_021544d4[];

void func_0208e408(void);
void func_0208e564(void *a0, s32 a1, s32 a2, s32 a3);
void func_0208e664(void);
void func_0208e718(s32 a0);
void func_0208e7a4(s32 a0);
s32 func_0208e824(s32 a0);
void func_0208ea64(void);
void func_0208ecc4(s32 a0);
void func_0208ed44(s32 a0, s32 a1);
void func_0208ed84(s32 a0, s32 a1);
s32 func_0208ee68(void);
void func_0208ee78(s32 a0);
void func_0208ee94(s32 a0);
void func_0208eea4(s32 a0, s32 a1);
s32 func_0208ef10(s32 a0, s32 a1);
void func_0208efcc(void);
s32 func_0208efe4(s32 a0);
s32 func_0208f034(s32 a0, struct Unkov005_02164100V *a1);
s32 func_0208f08c(s32 a0, s32 a1);
