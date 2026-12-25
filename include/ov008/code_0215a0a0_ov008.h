#pragma once

#include "types.h"

struct View3d;
struct Unk0207d42cB;
struct ModelObject;
struct Unkov008_0215a444;
struct Unkov008_0215a780B;

struct Unkov008_0215a780B {
    /* 00 */ struct View3d *mUnk_00;
    /* 04 */ struct Unkov008_0215a444 *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

extern char data_ov008_0215a760[];
extern struct Unkov008_0215a780B *data_ov008_0215a780;

s32 func_ov008_0215a0a0(void);
void func_ov008_0215a150(void);
void func_ov008_0215a154(void);
void func_ov008_0215a170(void);
struct View3d *func_ov008_0215a2bc(struct Unk0207d42cB **a0);
void func_ov008_0215a444(struct Unkov008_0215a444 *a0);
struct OrbitCamera *func_ov008_0215a65c(s32 *a0);
void func_ov008_0215a69c(struct OrbitCamera *a0);
void func_ov008_0215a754(void);
