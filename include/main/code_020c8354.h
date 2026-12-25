#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02159e0c;
struct DogObject;
void AllocModelLoaderVram(struct Unk02159e0c *loader);
void AddModelLoaderToView(struct Unk02159e0c *loader, struct DogObject *view);
void UpdateModelLoader(struct Unk02159e0c *loader);
void ResetModelRequests(struct Unk02159e0c *loader);
BOOL AddItemModelRequest(struct Unk02159e0c *loader, u16 itemId, s32 objectCount, s32 objectSize);
void StartModelLoad(struct Unk02159e0c *loader);
BOOL RequestModelRelease(struct Unk02159e0c *loader);
s32 GetModelMountName(struct Unk02159e0c *loader, s32 objectIndex);
