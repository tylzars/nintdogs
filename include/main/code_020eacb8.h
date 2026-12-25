#pragma once

#include "sound_archive_setup.h"

struct DogHotelModeWork;

void NopDogHotelModeWork(void);
void UpdateDogHotelModeWork(struct DogHotelModeWork *work);
struct DogHotelModeWork *CreateDogHotelModeWork(NNSFndHeapHandle heap);
s32 RunKennel(BOOL withIntro);
