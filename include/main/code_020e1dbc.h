#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e1d68;
struct CompeLogoTask;
struct Unk020e2924Z;
struct DogSelectRefusalMessage;

struct CompeLogoTask {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s16 mEffectTimer;
};

struct Unk020e2924Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct DogSelectRefusalMessage {
    /* 0 */ u16 mMessageId;
    /* 2 */ u16 mVariant;
};

extern struct DogSelectRefusalMessage gDogSelectRefusalMessages[];

void ApplyFieldExitRequest(struct Unk020e1d68 *task);
void NopFieldExitTaskCallback(void);
struct Unk020dc008 *CreateDogSelectTask(struct Unk0207d42cB **heap, void *args);
s32 GetDogSelectMessageVariant(struct Unk020dc008 *task);
void UpdateDogSelectTask(struct Unk020dc008 *task);
void SetDogSelectTaskResult(struct Unk020dc008 *task);
void NopDogSelectTaskCallback(void);
void UpdateDogSelectState(struct Unk0203b934_108 *field);
void UpdateDogSelectPrompt(struct Unk0203b934_108 *field);
s32 GetDogSelectRefusal(s32 dogSlot);
u16 *GetPickedDogNameInsert(s32 tag, s32 a1);
struct CompeLogoTask *CreateCompeLogoTask(struct Unk0207d42cB **heap);
void UpdateCompeLogoTask(struct CompeLogoTask *task);
void EmitCompeLogoEffects(void);
void NopCompeLogoTaskCallback(void);
