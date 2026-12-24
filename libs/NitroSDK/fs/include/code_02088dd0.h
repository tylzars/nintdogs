#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "main/code_020208f4.h"

struct Unk020992dcB;
struct Unk020ca3a8;
struct Unk02154228;
struct NNSSndSeqPlayer;
struct Unk0215422c;

struct Unk020992dcB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
};

struct Unk02154228 {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ struct Unk020992dcB mUnk_0c;
    /* 0010 */ s32 pad_10[5000];
    /* 4e30 */ s16 mUnk_4e30;
    /* 4e32 */ u8 pad_4e32[0x6];
};

struct Unk02154234 {
    /* 0 */ s16 mUnk_00[5];
    /* a */ u16 mUnk_0a;
};

struct Unk0215422c {
    /* 00 */ NNSSndHeap *mUnk_00;
    /* 04 */ NNSSndHeap *mUnk_04;
    /* 08 */ struct Unk02154234 mUnk_08;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct NNSSndSeqPlayer *mUnk_20;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
};

extern struct Unk02154228 *data_02154224;
extern struct Unk02154228 *data_02154228;
extern struct Unk0215422c data_0215422c;

s32 func_02088dd0(void);
void func_02088df0(void);
s32 func_02088e24(void);
s32 func_02088e78(void);
s32 func_02088ecc(void);

#include "code_02070c3c.h"
#include "data_02129424.h"
#include "data_0212941c.h"

struct Unk02097a2c;
struct Unk02154300;
struct Unk0215433c;
struct Unk02154350;

struct Unk02097a2c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ s8 mUnk_0c[5];
};

struct Unk02154300 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ struct NNSSndSeqPlayer *mUnk_08;
    /* 0c */ struct NNSSndSeqPlayer *mUnk_0c;
    /* 10 */ struct Unk02097a2c *mUnk_10;
    /* 14 */ Vec3 mUnk_14;
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
};

extern struct Unk02097a2c *data_021542fc;
extern struct Unk02154300 data_02154300;

void func_02088ee4(void);
void func_02088f38(void);
s32 func_02088f64(void);
struct Unk0215422c *func_02088f90(void);
struct Unk02154228 *func_02088fa4(void);
void func_02088fdc(s32 a0);
s32 func_02089050(void);
s32 func_02089098(void);
void func_020890f8(void);
void func_02089150(s32 a0);
void func_0208920c(s32 a0);
s32 func_02089240(void);
void func_02089248(void);
s32 func_0208927c(s32 a0);
s32 func_02089348(s32 a0);
void func_02089388(void);
void func_020893f8(s32 a0);
void func_02089640(s32 a0);
void func_02089a24(s32 a0, void *a1);

#include "code_02071e20.h"

struct Unk0207d42cB;
struct Unk02089ccc;
struct DogSoundEmitter;
struct SoundEmitter;
struct Unk021544dc;

struct Unk021544dc {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ struct Unk0204474c mUnk_04[16];
    /* 44 */ struct Unk0204474c mUnk_44[16];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s16 mUnk_88;
    /* 8a */ s16 mUnk_8a;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
};

extern const s16 data_02129378[];
extern u16 data_0213ce90;
extern NNSSndArc data_02154270;

void func_02089a4c(struct Unk0207d42cB **a0);

struct Unk020cf098;
struct Unk0208a824B;
struct Unk0208a824C;
struct Unk021293b0;
struct Unk0212c9dc;

struct Unk0208a824C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0208a824B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0208a824C mUnk_04[];
};

struct Unk021293b0 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk0212c9dc {
    /* 0 */ char *mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07;
    /* 8 */ u8 mUnk_08[4];
    /* c */ const struct Unk0208a824B *mUnk_0c[3];
};

extern const u8 data_0212938c[];
extern const struct Unk021293b0 data_021293b0[];

#include "data_02129424.h"
#include "data_0212941c.h"
#include "code_02070c3c.h"

extern u16 data_0213ce94;

struct Unk0208bad4D;
struct Unk0208c298;

struct Unk0208c298 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0208bad4D {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0208c298 mUnk_08[];
};

struct Unk02091784;
struct Unk02091784B;

struct Unk02091784B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

struct Unk02091784 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02091784B mUnk_04[1];
};

extern const s32 data_02129374;
extern u8 data_0213ce98[];

extern struct Unk0215433c data_0215433c;
extern struct Unk02154350 data_02154350;

#include "code_02070ddc.h"

static inline void func_0208cab8_inline(struct NNSSndSeqPlayer **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume(a0, a1, a2);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = a2 << 0xc;
        }
    }
}

static inline s32 func_0208cc84_inline(void) {
    if (data_02154350.mUnk_04 != 0 || data_02154350.mUnk_2c != 0) {
        return 1;
    }
    return 0;
}
