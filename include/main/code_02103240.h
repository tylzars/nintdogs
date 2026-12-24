#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk02085ce8;
struct Unk020f240cT;
struct Unk02103240W;
struct Unk02103240X;
struct Unk02103240Y;
struct Unk02103240Z;
struct Unk02103268W;
struct Unk02103268X;
struct Unk02103268Y;
struct Unk02103268Z;
struct Unk02103290Y;
struct Unk02103290Z;
struct Unk021032b0Y;
struct Unk021032b0Z;
struct Unk021032d0Y;
struct Unk021032d0Z;
struct Unk0210334cW;
struct Unk021036b8Z;
struct Unk02103718Z;
struct Unk021037dcZ;
struct Unk02103848;
struct Unk02103848X;
struct Unk02103848Y;
struct Unk02103848Z;
struct Unk02103a04Z;
struct Unk02103bc0Z;

struct Unk02103240X {
    /* 0 */ struct Unk02103240Y *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk02103240W {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ struct Unk02103240X mUnk_1df4[1];
};

struct Unk02103240Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02103240Y {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unk02103240Z mUnk_0c[1];
};

struct Unk02103268X {
    /* 0 */ struct Unk02103268Y *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk02103268W {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ struct Unk02103268X mUnk_1df4[1];
};

struct Unk02103268Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02103268Y {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unk02103268Z mUnk_0c[1];
};

struct Unk02103290Z {
    /* 0 */ struct Unk02085ce8 *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk02103290Y {
    /* 0000 */ s32 pad_00[1921];
    /* 1e04 */ struct Unk02103290Z mUnk_1e04[1];
};

struct Unk021032b0Z {
    /* 0 */ Unk02085d14 *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk021032b0Y {
    /* 0000 */ s32 pad_00[1918];
    /* 1df8 */ struct Unk021032b0Z mUnk_1df8[1];
};

struct Unk021032d0Z {
    /* 0 */ struct Unk020f240cT *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk021032d0Y {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ struct Unk021032d0Z mUnk_1df4[1];
};

struct Unk0210334cW {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk021036b8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02103718Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 pad_14[3];
    /* 20 */ s32 mUnk_20;
};

struct Unk021037dcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
};

struct Unk02103848X {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02103848Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02103848Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
};

struct Unk02103a04Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
};

struct Unk02103bc0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ void *mUnk_18;
};

extern struct Unk02103848Y data_02145a40;
extern struct Unk02103848X data_02145a50;

void func_02103240(s32 a0, s32 a1, s32 a2);
s32 func_02103268(s32 a0, s32 a1);
struct Unk02085ce8 *func_02103290(s32 a0);
Unk02085d14 *func_021032b0(s32 a0);
struct Unk020f240cT *func_021032d0(s32 a0);
s32 func_021032f0(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_0210334c(s32 a0, Unk02085d14 *a1);
void func_021034d8(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_0210350c(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_02103540(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_02103614(s32 a0);
void func_02103658(s32 a0, u8 *a1, s32 a2, s32 a3);
void func_02103688(s32 a0, u8 *a1, s32 a2, s32 a3);
void func_021036b8(struct Unk021036b8Z *a0);
void func_02103718(struct Unk02103718Z *a0);
void func_021037dc(struct Unk021037dcZ *a0);
void func_02103848(struct Unk02103848Z *a0);
void func_02103a04(struct Unk02103a04Z *a0);
void func_02103bc0(struct Unk02103bc0Z *a0);
void func_02103d4c(struct Unk02103848 *a0);
