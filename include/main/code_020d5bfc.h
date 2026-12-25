#pragma once

#include "types.h"

void UploadFieldFrame(void);
s32 RunField(void *args);
s32 GetAgLevelSoundId(void);
void CreateColorSelectDogs(u16 breed);
BOOL IsColorSelectDogsReady(void);
void ReleaseColorSelectDogs(void);
void MoveDogToHotel(s32 dogIndex);
void MoveDogHome(s32 hotelSlot);
void SwapHotelDog(s32 dogIndex, s32 hotelSlot);
struct CompeEntrant *FindCompeEntrant(s32 place, s32 tieIndex);
void LoadHomeDogIntoField(s32 dogIndex);
void LoadHotelDogIntoField(s32 hotelSlot);
void ReleaseHotelSelectDogs(void);
s32 NopCardRemoval(void);
void UpdateFrameStart(void);
void UpdateBeforeVBlank(void);
void UpdateAfterVBlank(void);
