#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"
#include "cell_data_unpack.h"

struct Unk02006cb4;
struct Unk0214cf5cB;
struct Unkov021_0215a4b4V;
struct Unkov021_0215a624Z;

struct Unkov021_0215a624Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov021_0215a4b4V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02006cb4 *mUnk_08;
    /* 0c */ NNSG2dCellDataBank *mUnk_0c;
    /* 10 */ struct Unk0214cf5cB *mUnk_10;
    /* 14 */ NNSG2dPaletteData *mUnk_14;
    /* 18 */ NNSG2dCellDataWithBR *mUnk_18;
    /* 1c */ struct Unkov021_0215a624Z mUnk_1c[6];
};

extern char data_ov021_0215a700[];
extern char data_ov021_0215a70c[];
extern char data_ov021_0215a718[];
extern struct Unkov021_0215a4b4V *data_ov021_0215a740;

s32 func_ov021_0215a0a0(void);
void func_ov021_0215a184(void);
void func_ov021_0215a1b0(void);
void func_ov021_0215a3bc(struct Unkov021_0215a624Z *a0, struct Unkov021_0215a624Z *a1, struct Unkov021_0215a624Z *a2,
                         s32 a3);
void func_ov021_0215a4b4(void);
struct Unkov021_0215a4b4V *func_ov021_0215a624(void *a0);
void func_ov021_0215a6ec(void);
