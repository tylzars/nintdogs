#pragma once

#include "types.h"
#include "vector_by_matrix_multiply.h"

struct Unk020748c0W;
struct Unk020748c0Y;
struct Unk020748c0Z;
struct Unk020748e8W;
struct Unk020748e8Y;
struct Unk020748e8Z;
struct Unk02074910Y;
struct Unk02150e58;
struct Unk02150ea4;
struct Unk02150ea4B;

struct Unk020748c0Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020748c0W {
    /* 0 */ struct Unk020748c0Z mUnk_00;
};

struct Unk020748c0Y {
    /* 0 */ struct Unk020748c0Z mUnk_00;
};

struct Unk020748e8Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020748e8W {
    /* 0 */ struct Unk020748e8Z mUnk_00;
};

struct Unk020748e8Y {
    /* 0 */ struct Unk020748e8Z mUnk_00;
};

struct Unk02074910Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u8 mUnk_04[0x4];
};

struct Unk02150ea4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0xc];
};

struct Unk02150ea4 {
    /* 0 */ struct Unk02150ea4B mUnk_00;
};

extern u8 data_02150e5c[];
extern struct Unk02150ea4 data_02150ea4;
extern struct Unk02074910Y data_02150ed4;
extern MtxFx33 data_02150f14[];
extern struct Unk020748e8W data_02150f38;
extern struct Unk020748c0W data_02150f44;
extern u8 data_02150f50[];

struct Unk02150e58 *func_020748c0(struct Unk020748c0Y *a0);
struct Unk02150e58 *func_020748e8(struct Unk020748e8Y *a0);
void func_02074910(void);
void func_020749f8(void);
