#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0203b934_108;
struct FieldModeWork;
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

void ApplyFieldExitRequest(struct FieldModeWork *task);
void NopFieldExitTaskCallback(void);
struct FieldModeWork *CreateDogSelectTask(NNSFndHeapHandle heap, void *args);
s32 GetDogSelectMessageVariant(struct FieldModeWork *task);
void UpdateDogSelectTask(struct FieldModeWork *task);
void SetDogSelectTaskResult(struct FieldModeWork *task);
void NopDogSelectTaskCallback(void);
void UpdateDogSelectState(struct Unk0203b934_108 *field);
void UpdateDogSelectPrompt(struct Unk0203b934_108 *field);
s32 GetDogSelectRefusal(s32 dogSlot);
u16 *GetPickedDogNameInsert(s32 tag, s32 a1);
struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap);
void UpdateCompeLogoTask(struct CompeLogoTask *task);
void EmitCompeLogoEffects(void);
void NopCompeLogoTaskCallback(void);
