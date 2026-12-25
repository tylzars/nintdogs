#pragma once

#include "types.h"

struct HotelSelectScene;

void SetupHotelSelectSceneEnter(struct HotelSelectScene *scene);
void NopHotelSelectSceneAfterTransfer(void);
void NopHotelSelectSceneBeforeTransfer(void);
