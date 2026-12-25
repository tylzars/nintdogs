#pragma once

#include "Graphics/model_object_setup.h"

struct ItemObject;
struct View3d;
struct DogObject;

struct WornAccessory {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mKind;
    /* 8c */ s16 mDogIndex;
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ char *mArcName;
};

struct WornAccessorySet {
    /* 0 */ s16 mStates[4];
    /* 8 */ struct WornAccessory *mAccessories[1];
};

extern struct WornAccessorySet *gWornAccessories;

void UpdateRecordItemSound(struct ItemObject *item);
void SetupWornAccessory(struct WornAccessory *accessory, s32 row, s32 dogIndex);
void ClearWornAccessoryDogFlag(struct WornAccessory *accessory);
void PlaceWornAccessory(struct WornAccessory *accessory);
void UpdateWornAccessorySlot(s32 event, s32 slot, s32 row);
struct WornAccessorySet *GetWornAccessories(void);
struct WornAccessorySet *InitWornAccessories(s32 *heap);
struct WornAccessorySet **ReleaseWornAccessories(void);
void AddDogAcceDrawListWrapper(struct View3d *view);
void UpdateWornAccessories(void);
void UploadDogAcceTexturesWrapper(void);
BOOL RequestWornAccessory(s32 dogIndex, s32 row);
BOOL UnloadWornAccessory(s32 dogIndex);
void ShowWornAccessories(s32 dogIndex);
void HideWornAccessories(s32 dogIndex);
s32 GetDogCollarId(struct DogObject *dog);
void GetDogCollarPos(Vec3 *outPos, void *dog, s32 row);
