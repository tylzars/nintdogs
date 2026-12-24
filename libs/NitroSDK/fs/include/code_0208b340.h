#pragma once

#include "types.h"

struct NNSSndSeqPlayer;
struct Unk0208ad24;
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

extern const struct Unk0208bad4D *data_0213cf48[];
extern struct NNSSndSeqPlayer *data_02154308;
extern struct NNSSndSeqPlayer *data_0215430c;
extern struct NNSSndSeqPlayer *data_02154354[];

s32 func_0208b340(struct Unk0208ad24 *a0);
s32 func_0208b39c(struct Unk0208ad24 *a0);
s32 func_0208b3dc(struct Unk0208ad24 *a0, s32 a1, s32 a2);
s32 func_0208b5c4(struct Unk0208ad24 *a0, s32 a1);
s32 func_0208b7b0(struct Unk0208ad24 *a0, s16 a1, s32 a2);
s32 func_0208b81c(struct Unk0208ad24 *a0, s16 a1, void *a2);
s32 func_0208b8ac(struct Unk0208ad24 *a0, s32 a1, s32 a2, void *a3);
s32 func_0208b908(struct Unk0208ad24 *a0, s32 a1, void *a2);
