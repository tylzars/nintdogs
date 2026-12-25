#pragma once

#include "types.h"

struct View3d;

#define ITEM_MODEL_BUBBLE 0x1d
#define ITEM_MODEL_BUBBLE_COPY 0x1e
#define ITEM_MODEL_BOWL_A 0x2c
#define ITEM_MODEL_BOWL_D 0x2d
#define ITEM_MODEL_BOWL_E 0x2e
#define ITEM_MODEL_FOOD_A 0x2f
#define ITEM_MODEL_FOOD_B 0x30
#define ITEM_MODEL_FOOD_C 0x31
#define ITEM_MODEL_WATER 0x32
#define ITEM_MODEL_MILK 0x33
#define ITEM_MODEL_SHADOW 0x5e

struct ModelLoader;
struct DogObject;

extern char *gItemArcMountNames[];

void AllocModelLoaderVram(struct ModelLoader *loader);
void AddModelLoaderToView(struct ModelLoader *loader, struct View3d *view);
void UpdateModelLoader(struct ModelLoader *loader);
void ResetModelRequests(struct ModelLoader *loader);
BOOL AddItemModelRequest(struct ModelLoader *loader, u16 itemId, s32 objectCount, s32 objectSize);
void StartModelLoad(struct ModelLoader *loader);
BOOL RequestModelRelease(struct ModelLoader *loader);
s32 GetModelMountName(struct ModelLoader *loader, s32 objectIndex);
