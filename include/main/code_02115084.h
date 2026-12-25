#pragma once

#include "types.h"

struct DogObject;
struct DogAccessory;
struct Unk02115084X;
struct DogScaleTable;
struct Unk021153a0;
struct ItemObject;
struct Unk0215a078B;

struct Unk02115084X {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};

struct DogAccessory {
    /* 00 */ u8 mKind;
    /* 01 */ u8 mScaleTableIndex;
    /* 02 */ u16 mJointIndex;
    /* 04 */ struct Unk02115084X mBreedOffsets[23];
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ char *mArcNames[3];
    /* 9c */ char *mModelNames[3];
};

struct DogScaleTable {
    /* 00 */ struct Unk02115084X mBreedScales[23];
};

extern struct Unk0215a078B *data_0215a078;

void func_02115084(Vec3 *a0, void *a1, s32 a2);
s32 func_02115354(struct DogObject *a0);
void func_021153a0(s32 a0);
void func_021153e4(s32 a0);
s32 func_02115428(s32 a0);
s32 func_021154b4(s32 a0, s32 a1);
void func_02115548(void);
void func_02115554(void);
void func_02115624(struct DogObject *a0);
struct Unk0215a078B **func_02115630(void);
struct Unk0215a078B *func_02115658(s32 *a0);
struct Unk0215a078B *func_021156d0(void);
void func_021156e0(s32 a0, s32 a1, s32 a2);
void func_0211576c(struct Unk021153a0 *a0);
void func_02115b04(struct Unk021153a0 *a0);
void func_02115b38(struct Unk021153a0 *a0, s32 a1, s32 a2);
void func_02115c08(struct ItemObject *a0);
