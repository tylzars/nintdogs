#pragma once

#include "types.h"

void func_020ef114(void);
void func_020ef110(void);
struct Unk020efe44;
void func_020ef098(struct Unk020efe44 *a0);
void func_020ef060(struct Unk020efe44 *a0);
void func_020ef03c(struct Unk020efe44 *a0);
void func_020eeffc(struct Unk020efe44 *a0);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020efc00B;
struct Unk020efe44;
struct Unk021448c8;
struct SceneHandlers;

struct Unk020efc00B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk021448c8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

extern u16 data_02144874[];
extern u16 data_02144878[];
extern u16 data_0214487c[];
extern u16 data_02144880[];
extern u16 data_02144884[];
extern u16 data_02144888[];
extern struct Unk021448c8 data_021448c8[];
extern struct SceneHandlers data_02144894;

void func_020ef118(struct Unk020efe44 *a0);
void func_020ef498(void);
void func_020ef4f4(void);
void func_020ef4f8(void);
void func_020ef4fc(struct Unk020efe44 *a0);
