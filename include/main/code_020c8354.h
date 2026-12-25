#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct ModelLoader;
struct DogObject;
void AllocModelLoaderVram(struct ModelLoader *loader);
void AddModelLoaderToView(struct ModelLoader *loader, struct DogObject *view);
void UpdateModelLoader(struct ModelLoader *loader);
void ResetModelRequests(struct ModelLoader *loader);
BOOL AddItemModelRequest(struct ModelLoader *loader, u16 itemId, s32 objectCount, s32 objectSize);
void StartModelLoad(struct ModelLoader *loader);
BOOL RequestModelRelease(struct ModelLoader *loader);
s32 GetModelMountName(struct ModelLoader *loader, s32 objectIndex);
