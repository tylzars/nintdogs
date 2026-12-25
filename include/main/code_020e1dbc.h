#pragma once

#include "code_02071e20.h"

struct FieldControl;
struct FieldModeWork;

struct CompeLogoTask {
    /* 00 */ u16 mKind;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s16 mEffectTimer;
};

struct DogSelectRefusalMessage {
    /* 0 */ u16 mMessageId;
    /* 2 */ u16 mVariant;
};

extern struct DogSelectRefusalMessage gDogSelectRefusalMessages[];

void NopCompeLogoTaskCallback(void);
void EmitCompeLogoEffects(void);
void UpdateCompeLogoTask(struct CompeLogoTask *task);
struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap);
u16 *GetPickedDogNameInsert(s32 tag, s32 variant);
s32 GetDogSelectRefusal(s32 dogSlot);
void UpdateDogSelectPrompt(struct FieldControl *control);
void UpdateDogSelectState(struct FieldControl *control);
void NopDogSelectTaskCallback(void);
void SetDogSelectTaskResult(struct FieldModeWork *task);
void UpdateDogSelectTask(struct FieldModeWork *task);
s32 GetDogSelectMessageVariant(struct FieldModeWork *task);
struct FieldModeWork *CreateDogSelectTask(NNSFndHeapHandle heap, void *args);
void NopFieldExitTaskCallback(void);
void ApplyFieldExitRequest(struct FieldModeWork *task);
