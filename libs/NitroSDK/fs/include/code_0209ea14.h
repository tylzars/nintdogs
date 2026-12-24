#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk0209ea14Y;
struct Unk0209eec0Z;
struct Unk020fd6e4;
struct Unk020fd6e4B;
struct Unk020fdfd4;
struct Unk02102d24W;

struct Unk0209ea14Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209eec0Z {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk020fd6e4B {
    /* 0 */ u16 mUnk_00[32];
};

struct Unk020fd6e4 {
    /* 0 */ struct Unk020fd6e4B mUnk_00[1];
};

struct Unk020fdfd4 {
    /* 0 */ u8 pad_00[0x1];
};

extern struct Unk02145f98B data_0213de78;

struct Unk02102d24W *func_0209ea14(s32 a0, s32 a1);
void func_0209edb0(void);
void func_0209ee40(void);
void func_0209ee7c(void);
void func_0209eec0(struct Unk0209eec0Z *a0);
void func_0209ef30(void);
void func_0209ef34(void);

#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0209ef38;
struct Unk0209f2e0;
struct Unk0209f304T;
struct Unk0209f304V;
struct Unk0209f304X;
struct Unk0209f304Y;
struct Unk0209f304Z;
struct Unk0209f70cZ;
struct Unk0209f75c;
struct Unk0209f75cB;
struct Unk0209f998;
struct Unk0214cf5cB;
struct Unk02145f98B;

struct Unk0209ef38 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x1c10];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xcc];
    /* 1ce8 */ s16 mUnk_1ce8;
};

struct Unk0209f2e0 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0209f304T {
    /* 0 */ u16 mUnk_00[3];
};

struct Unk0209f304V {
    /* 00 */ s32 pad_00[34];
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ NNSG2dPaletteData *mUnk_90;
};

struct Unk0209f304X {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk0209f304Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209f304Y {
    /* 0000 */ s32 pad_00[1840];
    /* 1cc0 */ struct Unk0209f304Z mUnk_1cc0;
};

struct Unk0209f70cZ {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk0209f75cB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unk0209f75c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u8 pad_0e[0x1c0a];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct Unk0209f75cB mUnk_1cc0;
};

struct Unk0209f998 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern s16 data_0213de68[];

void func_0209ef38(struct Unk0209ef38 *a0);
void func_0209f2e0(struct Unk0209f2e0 *a0);
void func_0209f300(void);
void func_0209f304(struct Unk0209f304Y *a0);
struct Unk0209f304Y;
struct Unk0209f2e0;
struct Unk0209ef38;
void func_0209f304(struct Unk0209f304Y *a0);
void func_0209f300(void);
void func_0209f2e0(struct Unk0209f2e0 *a0);
void func_0209ef38(struct Unk0209ef38 *a0);
