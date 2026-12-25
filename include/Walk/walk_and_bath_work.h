#pragma once

#include "sound_archive_setup.h"

struct WalkModeWork;
struct BathOrBrushingModeWork;

void UpdateWalkModeWork(struct WalkModeWork *work);
struct FieldModeWork *CreateWalkModeWork(NNSFndHeapHandle heap);
void NopBathOrBrushingModeWork(void);
void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work);
void UpdateBathOrBrushingModeWork(struct BathOrBrushingModeWork *work);
struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(NNSFndHeapHandle heap, void *args);
