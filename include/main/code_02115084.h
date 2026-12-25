#pragma once

#include "types.h"

struct DogObject;
struct DogAccessory;
struct BreedVec;
struct DogScaleTable;
struct WornAccessory;
struct ItemObject;
struct WornAccessorySet;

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

void GetDogCollarPos(Vec3 *outPos, void *dog, s32 row);
s32 GetDogCollarId(struct DogObject *dog);
void HideWornAccessories(s32 dogIndex);
void ShowWornAccessories(s32 dogIndex);
BOOL UnloadWornAccessory(s32 dogIndex);
BOOL RequestWornAccessory(s32 dogIndex, s32 row);
void UploadDogAcceTexturesWrapper(void);
void UpdateWornAccessories(void);
void AddDogAcceDrawListWrapper(struct DogObject *view);
struct WornAccessorySet **ReleaseWornAccessories(void);
struct WornAccessorySet *InitWornAccessories(s32 *heap);
struct WornAccessorySet *GetWornAccessories(void);
void UpdateWornAccessorySlot(s32 event, s32 slot, s32 row);
void PlaceWornAccessory(struct WornAccessory *object);
void ClearWornAccessoryDogFlag(struct WornAccessory *accessory);
void SetupWornAccessory(struct WornAccessory *accessory, s32 row, s32 dogIndex);
void UpdateRecordItemSound(struct ItemObject *item);
