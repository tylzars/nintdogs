#pragma once

#include "types.h"
#include "code_02071e20.h"

struct View3d;
struct ItemObject;

struct DisplaySettings;
struct ModelObject;
struct OrbitCamera;
struct Unk020ca3a8;
struct Unkov022_0215a268X;
struct Unkov022_0215a7c0B;

struct Unkov022_0215a268X {
    /* 0 */ struct Unk020ca3a8 *mUnk_00[2];
};

struct Unkov022_0215a7c0B {
    /* 0 */ struct View3d *mUnk_00;
    /* 4 */ struct ModelObject *mUnk_04;
    /* 8 */ void *mUnk_08;
    /* c */ void *mUnk_0c;
};

extern s32 data_ov022_0215a740;
extern s32 data_ov022_0215a744;
extern struct Unkov022_0215a7c0B *data_ov022_0215a7c0;

s32 func_ov022_0215a0a0(void);
void func_ov022_0215a158(void);
void func_ov022_0215a164(void);
void func_ov022_0215a180(void);
struct View3d *func_ov022_0215a268(NNSFndHeapHandle a0);
struct DisplaySettings *func_ov022_0215a4e8(NNSFndHeapHandle a0);
void func_ov022_0215a598(struct ModelObject *a0);
void func_ov022_0215a5dc(struct ModelObject *a0);
void func_ov022_0215a5fc(void *a0);
struct OrbitCamera *func_ov022_0215a608(s32 *a0);
void func_ov022_0215a670(struct OrbitCamera *a0);
void func_ov022_0215a728(void);
