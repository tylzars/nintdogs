#pragma once

#include "types.h"
#include "code_02070c3c.h"
#include "data_02129424.h"
#include "data_0212941c.h"

struct NNSSndSeqPlayer;
struct Unk02154350;
struct Unk0215446c;
struct Unk0215449c;

struct Unk0215446c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct NNSSndSeqPlayer *mUnk_08;
    /* 0c */ struct NNSSndSeqPlayer *mUnk_0c[2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct NNSSndSeqPlayer **mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct NNSSndSeqPlayer **mUnk_2c;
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
    /* 28 */ struct NNSSndSeqPlayer *mUnk_28[4];
    /* 38 */ struct NNSSndSeqPlayer *mUnk_38;
};

extern const s16 data_0212ba64[];
extern u16 data_0213ceb0;
extern s32 data_0213ceb4;
extern struct Unk0215446c data_0215446c;
extern struct Unk0215449c data_0215449c;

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
s32 func_0208f034(s32 a0, Vec3 *a1);
s32 func_0208f08c(s32 a0, s32 a1);

struct Unk020e2924Z;
struct Unk0215433c;

extern u16 data_02154460;

s32 func_0208f0e4(s32 a0, void *a1);
s32 func_0208f1fc(s32 a0, s32 a1, s32 a2);
void func_0208f250(s32 a0, s32 a1);
s32 func_0208f2a4(s32 a0);
s32 func_0208f2fc(s32 a0, s32 a1, s32 a2);
s32 func_0208f350(s32 a0);
s32 func_0208f588(s32 a0, s32 a1, Vec3 *a2);
s32 func_0208f6b0(void *a0, s32 a1, s32 a2, s32 a3, Vec3 *a4);
s32 func_0208f828(s32 a0, s32 a1, s32 a2, void *a3);
s32 func_0208f8d0(s32 a0, s32 a1, s32 a2);
s32 func_0208fb70(void *a0, s32 a1, s32 a2, Vec3 *a3);
s32 func_0208fc74(s32 a0, s32 a1, void *a2);
void func_0208fd08(s32 a0);
void func_0208fd18(s32 a0, s32 a1);

struct NNSSndSeqPlayer;
struct Unk0215433c;
struct Unk02154350;

extern struct NNSSndSeqPlayer *data_02154464;
extern struct NNSSndSeqPlayer *data_02154468[];

s32 func_0208fda4(s32 a0);
s32 func_0208fe1c(void);
s32 func_0208fe68(void);
s32 func_0208feac(void);
void func_0208ff28(s32 a0, s32 a1);
s32 func_0208ff8c(s32 a0);
void func_0209026c(s32 a0);
void func_020902d0(s32 a0);
s32 func_0209032c(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_020903bc(s32 a0);
void func_02090454(s32 a0, s32 a1, s32 a2);
s32 func_02090460(s32 a0, s32 a1);
s32 func_02090578(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_020906e8(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_020907d0(s32 a0, s32 a1);
