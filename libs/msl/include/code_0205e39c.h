#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

struct Unk0205e708Y;
struct Unk0205e708Z;
struct Unk0206582cV;
struct Unk0207ffb4Z;

struct Unk0205e708Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0205e708Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0206582cV {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ OSThread *mUnk_08;
    /* 0c */ s32 pad_0c;
    /* 10 */ s32 (*mUnk_10)();
};

struct Unk0207ffb4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ OSThread *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern u8 data_0214da88[];
extern s32 (*data_0214da8c)();
extern u8 data_0214da90[];
extern s32 data_0214da94;
extern u8 data_0214da98[];
extern u8 data_0214db98[];
extern u8 data_0214dbbc[];
extern u8 data_0214dbe0[];
extern struct Unk0206582cV gThreadSystem;

void func_0205e3e8();
void func_0205e51c(s32 a0);
void func_0205e708();
