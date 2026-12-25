#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"

struct Unk020c7c48W;
void UpdateDogLoader(struct Unk020c7c48W *loader);
NNSG3dResMdlSet *UploadDogModelTex(struct Unk020c7c48W *loader);
BOOL StartDogArcLoad(struct Unk020c7c48W *loader, s32 breed, s32 variant);
BOOL IsNextDogAnmLoaded(struct Unk020c7c48W *loader, s32 slot);
void SwapDogAnimBuffer(struct Unk020c7c48W *loader, s32 slot);
void ReleaseDogAnimBuffer(void *object, s32 slot);
void *GetNextDogAnm(void *object, s32 slot);
u32 OpenFileFastWrapper(FSFile *file, FSFileID fileId);
void *LoadFileToHeap(NNSFndHeapHandle heap, char *path);
FSArchive *LoadArchiveToHeap(void *heap, void *mountName, char *path);
