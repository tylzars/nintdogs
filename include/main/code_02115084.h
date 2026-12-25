#pragma once

#include "types.h"

struct ItemObject;
struct WornAccessory;
struct DogObject;

struct BreedVec {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};

struct DogAccessory {
    /* 00 */ u8 mKind;
    /* 01 */ u8 mScaleTableIndex;
    /* 02 */ u16 mJointIndex;
    /* 04 */ struct BreedVec mBreedOffsets[23];
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ char *mArcNames[3];
    /* 9c */ char *mModelNames[3];
};

struct DogScaleTable {
    /* 00 */ struct BreedVec mBreedScales[23];
};

extern struct WornAccessorySet *gWornAccessories;

void UpdateRecordItemSound(struct ItemObject *item);
void SetupWornAccessory(struct WornAccessory *accessory, s32 row, s32 dogIndex);
void ClearWornAccessoryDogFlag(struct WornAccessory *accessory);
void PlaceWornAccessory(struct WornAccessory *object);
void UpdateWornAccessorySlot(s32 event, s32 slot, s32 row);
struct WornAccessorySet *GetWornAccessories(void);
struct WornAccessorySet *InitWornAccessories(s32 *heap);
struct WornAccessorySet **ReleaseWornAccessories(void);
void AddDogAcceDrawListWrapper(struct DogObject *view);
void UpdateWornAccessories(void);
void UploadDogAcceTexturesWrapper(void);
BOOL RequestWornAccessory(s32 dogIndex, s32 row);
BOOL UnloadWornAccessory(s32 dogIndex);
void ShowWornAccessories(s32 dogIndex);
void HideWornAccessories(s32 dogIndex);
s32 GetDogCollarId(struct DogObject *dog);
void GetDogCollarPos(Vec3 *outPos, void *dog, s32 row);
