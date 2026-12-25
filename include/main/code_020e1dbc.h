#pragma once

#include "types.h"
#include "code_02071e20.h"

struct FieldControl;
struct FieldModeWork;
struct CompeLogoTask;
struct Unk020e2924Z;
struct DogSelectRefusalMessage;

struct CompeLogoTask {
    /* 00 */ u16 mKind;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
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
void UpdateDogSelectState(struct FieldControl *field);
void UpdateDogSelectPrompt(struct FieldControl *field);
s32 GetDogSelectRefusal(s32 dogSlot);
u16 *GetPickedDogNameInsert(s32 tag, s32 a1);
struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap);
void UpdateCompeLogoTask(struct CompeLogoTask *task);
void EmitCompeLogoEffects(void);
void NopCompeLogoTaskCallback(void);
