#pragma once

#include "sound_archive_setup.h"
#include "palette_required_size.h"
#include "transfer_queue_index_checks.h"

struct SizedTextCanvas;

extern const s16 gDogEffectFrames7[8];
extern const s16 gDogEffectFrames11[12];

extern NNSGfdVramTransferTask *gVramTransferQueue;
extern const s64 gMinNormalizeLengthSquared;
extern void (*const gLoadBgCharFunctions[])(void *, s32, u32);

NNSGfdVramTransferTask **CreateVramTransferQueue(NNSFndHeapHandle heap);
NNSGfdVramTransferTask **ClearVramTransferQueuePointer(void);
BOOL QueueResTexTransfer(NNSG3dResTex *tex);
BOOL QueueResPlttTransfer(NNSG3dResTex *tex);
struct SizedTextCanvas *CreateTextCanvas(NNSFndHeapHandle heap, s32 widthTiles, s32 heightTiles, s32 colorMode);
s32 UploadTextCanvas(struct SizedTextCanvas *canvas, s32 tileX, s32 tileY);
