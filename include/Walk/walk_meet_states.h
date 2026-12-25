#pragma once

#include "types.h"

struct FieldControl;
struct DogSaveData;
struct ItemKey;

u16 *GetWalkMeetMessageInsert(s32 tag, s32 variant);
void UpdateWalkMeetFieldState(struct FieldControl *control);
void StoreNetPartnerData(struct DogSaveData *dogData, struct ItemKey *item);
BOOL HasNetPartnerItem(void);
