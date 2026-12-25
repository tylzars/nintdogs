#pragma once

#include "code_02071e20.h"

struct FieldControl;
struct FieldModeWork;
struct DogSaveData;
struct ItemKey;

struct Unkov004_0216e3c0D {
    /* 0 */ s32 pad_00[3];
    /* c */ u16 mData[1];
};

void UpdateNewItemStep(struct FieldControl *control);
void UpdateNewItemFieldState(struct FieldControl *control);
u16 *GetVoiceMessageInsert(s32 tag, s32 a1);
void UpdateVoiceMessageFieldState(struct FieldControl *control);
void NopKennelModeWork(void);
void UpdateKennelModeWork(struct FieldModeWork *work);
struct FieldModeWork *CreateKennelModeWork(NNSFndHeapHandle heap);
u16 *GetWalkMeetMessageInsert(s32 tag, s32 variant);
void UpdateWalkMeetFieldState(struct FieldControl *control);
void StoreNetPartnerData(struct DogSaveData *dogData, struct ItemKey *item);
BOOL HasNetPartnerItem(void);
