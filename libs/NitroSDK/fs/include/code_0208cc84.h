#pragma once

#include "types.h"

s32 func_0208cc84(void);
void func_0208cdac(s32 a0, s32 a1);
void func_0208cf44(s32 a0);
s32 func_0208cf5c(s32 a0, s32 a1);
s32 func_0208cfcc(s32 a0, s32 a1);
void func_0208d030(s32 a0);
void func_0208d0b4(Vec3 *a0);
s32 func_0208d26c(s32 a0);
s32 func_0208d310(s32 a0);
s32 func_0208d438(s32 a0, s32 a1);
void func_0208d540(void);

#include "data_02129424.h"
#include "data_0212941c.h"

struct Unk0215433c;

void func_0208d820(void);
void func_0208d984(void);
s32 func_0208dae8(s16 a0);
s32 func_0208dd94(s32 a0, s32 a1);
s32 func_0208de24(s32 a0);
s32 func_0208deb4(s32 a0, s32 a1);
s32 func_0208df28(s32 a0);
s32 func_0208df98(s32 a0);
s32 func_0208e00c(void);
s32 func_0208e084(s32 a0, s32 a1, s32 a2);
s32 func_0208e398(s32 a0);

#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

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

struct Unk020e2924Z;
struct Unk0215433c;

extern u16 data_02154460;

struct NNSSndSeqPlayer;
struct Unk0215433c;
struct Unk02154350;

extern struct NNSSndSeqPlayer *data_02154464;
extern struct NNSSndSeqPlayer *data_02154468[];

extern const struct Unk0208bad4D data_0212aec4;
extern const struct Unk0208bad4D data_0212aecc;
extern const struct Unk0208bad4D data_0212aed4;
extern const struct Unk0208bad4D data_0212aedc;
extern const struct Unk0208bad4D data_0212aee4;
extern const struct Unk0208bad4D data_0212aeec;
extern const struct Unk0208bad4D data_0212aef4;
extern const struct Unk0208bad4D data_0212aefc;
extern const struct Unk0208bad4D data_0212af04;
extern const struct Unk0208bad4D data_0212af0c;
extern const struct Unk0208bad4D data_0212af14;
extern const struct Unk0208bad4D data_0212af1c;
extern const struct Unk0208bad4D data_0212af24;
extern const struct Unk0208bad4D data_0212af2c;
extern const struct Unk0208bad4D data_0212af34;
extern const struct Unk0208bad4D data_0212af3c;
extern const struct Unk0208bad4D data_0212af44;
extern const struct Unk0208bad4D data_0212af4c;
extern const struct Unk0208bad4D data_0212af54;
extern const struct Unk0208bad4D data_0212af64;
extern const struct Unk0208bad4D data_0212af74;
extern const struct Unk0208bad4D data_0212af94;
extern const struct Unk0208bad4D data_0212afb4;
extern const struct Unk0208bad4D data_0212afd4;
extern const struct Unk0208bad4D data_0212affc;
extern const struct Unk0208bad4D data_0212b02c;
extern const struct Unk0208bad4D data_0212b05c;
extern const struct Unk0208bad4D data_0212b08c;
extern const struct Unk0208bad4D data_0212b0bc;
extern const struct Unk0208bad4D data_0212b0ec;
extern const struct Unk0208bad4D data_0212b11c;
extern const struct Unk0208bad4D data_0212b14c;
extern const struct Unk0208bad4D data_0212b17c;
extern const struct Unk0208bad4D data_0212b1ac;
extern const struct Unk0208bad4D data_0212b1dc;
extern const struct Unk0208bad4D data_0212b20c;
extern const struct Unk0208bad4D data_0212b23c;
extern const struct Unk0208bad4D data_0212b26c;
extern const struct Unk0208bad4D data_0212b29c;
extern const struct Unk0208bad4D data_0212b2cc;
extern const struct Unk0208bad4D data_0212b2fc;
extern const struct Unk0208bad4D data_0212b32c;
extern const struct Unk0208bad4D data_0212b35c;
extern const struct Unk0208bad4D data_0212b38c;
extern const struct Unk0208bad4D data_0212b3bc;
extern const struct Unk0208bad4D data_0212b3ec;
extern const struct Unk0208bad4D data_0212b41c;
extern const struct Unk0208bad4D data_0212b44c;
extern const struct Unk0208bad4D data_0212b47c;
extern const struct Unk0208bad4D data_0212b4ac;
extern const struct Unk0208bad4D data_0212b4dc;
extern const struct Unk0208bad4D data_0212b50c;
extern const struct Unk0208bad4D data_0212b53c;
extern const struct Unk0208bad4D data_0212b56c;
extern const struct Unk0208bad4D data_0212b59c;
extern const struct Unk0208bad4D data_0212b5cc;
extern const struct Unk0208bad4D data_0212b5fc;
extern const struct Unk0208bad4D data_0212b62c;
extern const struct Unk0208bad4D data_0212b65c;
extern const struct Unk0208bad4D data_0212b68c;
extern const struct Unk0208bad4D data_0212b6bc;
extern const struct Unk0208bad4D data_0212b6fc;
extern const struct Unk0208bad4D data_0212b73c;
extern const struct Unk0208bad4D data_0212b77c;
extern const struct Unk0208bad4D data_0212b7bc;
extern const struct Unk0208bad4D data_0212b804;
extern const struct Unk0208bad4D data_0212b84c;
extern const struct Unk0208bad4D data_0212b894;
extern const struct Unk0208bad4D data_0212b8dc;
extern const struct Unk0208bad4D data_0212b92c;
extern const struct Unk0208bad4D data_0212b994;
extern const struct Unk0208bad4D data_0212b9fc;
