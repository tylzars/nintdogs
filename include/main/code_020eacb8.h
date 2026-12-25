#pragma once

#include "code_02071e20.h"

struct DogHotelModeWork;

void NopDogHotelModeWork(void);
void UpdateDogHotelModeWork(struct DogHotelModeWork *work);
struct DogHotelModeWork *CreateDogHotelModeWork(NNSFndHeapHandle heap);
s32 RunKennel(BOOL withIntro);
