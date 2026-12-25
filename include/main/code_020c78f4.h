#pragma once

#include "sound_archive_setup.h"
#include "model_set_and_texture_getters.h"

struct DogLoader;

void UpdateDogLoader(struct DogLoader *loader);
NNSG3dResMdlSet *UploadDogModelTex(struct DogLoader *loader);
BOOL StartDogArcLoad(struct DogLoader *loader, s32 breed, s32 variant);
BOOL IsNextDogAnmLoaded(struct DogLoader *loader, s32 slot);
void SwapDogAnimBuffer(struct DogLoader *loader, s32 slot);
void ReleaseDogAnimBuffer(struct DogLoader *loader, s32 slot);
void *GetNextDogAnm(struct DogLoader *loader, s32 slot);
u32 OpenFileFastWrapper(FSFile *file, FSFileID fileId);
void *LoadFileToHeap(NNSFndHeapHandle heap, char *path);
FSArchive *LoadArchiveToHeap(void *heap, void *mountName, char *path);
