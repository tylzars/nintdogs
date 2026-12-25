#pragma once

#include "types.h"
#include "main/code_020e8bd4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020e8bd4.h"

u16 *func_0210a4f4(s32 a0, s32 a1);

struct DogObject;
struct Unk0210a860;
struct Unk0210a860B;
struct Unk0210ac00;
struct Unk0210b1a4;
struct Unk0210b284;
struct Unk0210b39c;
struct SceneHandlers;
struct PanelHandlers;

struct Unk0210a860 {
    /* 0 */ struct Unk0210ac00 mUnk_00;
    /* 4 */ struct DogObject *mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk0210a860B {
    /* 0 */ s16 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

struct Unk0210b1a4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0210b284 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0210b39c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

extern struct SceneHandlers data_02147964;
extern s32 data_0214795c;
extern s32 data_0215a030;
extern s32 data_0215a034;
extern struct PanelHandlers data_02147998;

u16 *func_0210a7a4(void);
void func_0210a860(struct Unk0210a860 *a0);
void func_0210aa68(struct Unk0210a860 *a0);
void func_0210aad0(struct Unk0210a860 *a0);
void func_0210ab30(struct Unk0210a860 *a0);
void func_0210ab98(struct Unk0210a860 *a0);
void func_0210ac00(struct Unk0210ac00 *a0, s32 a1, struct DogObject *a2);
s32 func_0210aee4(void);
void func_0210af18(struct Unk0210b1a4 *a0);
void func_0210af48(struct Unk0210b1a4 *a0);
void func_0210af54(struct Unk0210b1a4 *a0);
void func_0210af8c(void);
void func_0210af90(void);
void func_0210af94(void);
void func_0210af98(struct Unk0210b1a4 *a0);
void func_0210b19c(void);
void func_0210b1a0(void);
void func_0210b1a4(struct Unk0210b1a4 *a0);
