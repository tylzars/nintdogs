#pragma once

#include "types.h"

struct DogObject;
struct DogAcceRequest;

// events the dog accessory slot callback receives
#define DOG_ACCE_EVENT_LOADED 0
#define DOG_ACCE_EVENT_UNLOADED 1

extern const u32 gDogAcceHeapTags[];
extern const s32 gBreedDogAcceVariants[];
extern char *gDogAcceArcNames[];
extern u8 gDogAcceNkbsdPathFormat[];
extern u8 gDogAcceNsbmdPathFormat[];
extern u8 gDogAcceNarcPathFormat[];
extern struct DogAcceManager *gDogAcce;

s32 GetBreedDogAcceVariant(struct DogObject *dog);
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
