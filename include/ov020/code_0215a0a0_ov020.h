#pragma once

#include "types.h"

struct View3d;
struct ModelObject;
struct Unkov008_0215a444;

struct Unk0207d42cB;
struct Unkov020_0215a170Z;

struct Unkov020_0215a170Z {
    /* 00 */ struct View3d *mUnk_00;
    /* 04 */ struct Unkov008_0215a444 *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

extern char data_ov020_0215a5e0[];
extern struct Unkov020_0215a170Z *data_ov020_0215a600;

s32 func_ov020_0215a0a0(void);
void func_ov020_0215a150(void);
void func_ov020_0215a154(void);
void func_ov020_0215a170(void);
struct View3d *func_ov020_0215a2bc(struct Unk0207d42cB **a0);
void func_ov020_0215a45c(void *a0);
struct OrbitCamera *func_ov020_0215a468(s32 *a0);
void func_ov020_0215a4a8(struct OrbitCamera *a0);
void func_ov020_0215a5bc(void);
