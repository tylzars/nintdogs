#pragma once

#include "types.h"
#include "main/code_020208f4.h"
#include "code_0207353c.h"
#include "model_set_and_texture_getters.h"
#include "frame_heap_create_allocate_and_free.h"

struct DogObject;
struct DogAcceManager;
struct DogAcceRequest;
s32 GetBreedDogAcceVariant(struct DogObject *dog);
// events the dog accessory slot callback receives
#define DOG_ACCE_EVENT_LOADED 0
#define DOG_ACCE_EVENT_UNLOADED 1
struct DogAcceManager *GetDogAcce(void);
void InitDogAcce(s32 *heap);
void ReleaseDogAcce(void);
void InitDogAcceVram(void);
void AddDogAcceDrawList(struct DogObject *view);
void UpdateDogAcceLoad(void);
void UploadDogAcceTextures(void);
BOOL RequestDogAcce(struct DogAcceRequest *request);
BOOL UnloadDogAcceSlot(s32 slotIndex);
void *SetDogAcceSlotCallback(void (*callback)());
s32 GetDogAcceArcName(s32 index);
