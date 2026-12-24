#pragma once

#include "types.h"
#include "code_0205e340.h"
#include "thread_creation_and_scheduling.h"

struct Unk0206582cV;
struct Unk0207ffb4Z;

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

extern void (*data_0214da88)(void);
extern s32 (*data_0214da8c)();
extern s32 data_0214da90;
extern s32 data_0214da94;
extern void (*data_0214da98[])(void);
extern u32 data_0214db98[];
extern s32 data_0214dbbc[];
extern OSMutex data_0214dbe0[];
extern struct Unk0206582cV gThreadSystem;

void func_0205e3e8();
void func_0205e51c(s32 a0);
union Unk0205e340A func_0205e708(union Unk0205e340A a0, union Unk0205e340A a1, s32 a2);
float FloatTrapWordToWord(float a0, s32 a1);
double FloatTrapPairToPair(double a0, s32 a1);
float FloatTrapWordWordToWord(float a0, float a1, s32 a2);
double FloatTrapPairPairToPair(double a0, double a1, s32 a2);
float FloatTrapPairPairToWord(double a0, double a1, s32 a2);
s32 func_0205e39c(u32 a0, u32 a1);
