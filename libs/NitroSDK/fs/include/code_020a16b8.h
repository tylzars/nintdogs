#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020a16b8Z;
struct Unk020a18e0Y;
struct Unk020a18e0Z;
struct Unk020a19cc;
struct Unk020a1a3c;
struct Unk020a1e54;
struct Unk020a1e88Z;
struct Unk020a2428;
struct Unk02145f98B;

struct Unk020a16b8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

struct Unk020a18e0Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk020a18e0Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[1];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 pad_0c[1];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[1793];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
    /* 1c1c */ s32 pad_1c1c[54];
    /* 1cf4 */ struct Unk020a18e0Z mUnk_1cf4;
};

struct Unk020a19cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
};

struct Unk020a1a3c {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x1c04];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xd8];
    /* 1cf4 */ s32 mUnk_1cf4;
};

struct Unk020a1e54 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x1ce4];
    /* 1cf4 */ s32 mUnk_1cf4;
};

struct Unk020a1e88Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

extern struct Unk02145f98B data_0213e0fc;

void func_020a16b8(struct Unk020a16b8Z *a0);
void func_020a18e0(struct Unk020a18e0Y *a0);
void func_020a19c8(void);
void func_020a19cc(struct Unk020a19cc *a0);
void func_020a1a3c(struct Unk020a1a3c *a0);
void func_020a1e54(struct Unk020a1e54 *a0);
void func_020a1e84(void);
void func_020a1e88(void);
struct Unk020a1e54;
struct Unk020a1a3c;
struct Unk020a19cc;
struct Unk020a18e0Y;
struct Unk020a16b8Z;
void func_020a1e88(void);
void func_020a1e84(void);
void func_020a1e54(struct Unk020a1e54 *a0);
void func_020a1a3c(struct Unk020a1a3c *a0);
void func_020a19cc(struct Unk020a19cc *a0);
void func_020a19c8(void);
void func_020a18e0(struct Unk020a18e0Y *a0);
void func_020a16b8(struct Unk020a16b8Z *a0);
