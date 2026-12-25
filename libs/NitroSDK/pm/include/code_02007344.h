#pragma once

#include "code_02071e20.h"
#include "render_object_resources_2.h"
#include "code_0207cf7c.h"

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
