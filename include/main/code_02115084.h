#pragma once

#include "types.h"

struct DogObject;
struct DogAccessory;
struct BreedVec;
struct DogScaleTable;
struct Unk021153a0;
struct ItemObject;
struct Unk0215a078B;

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

extern struct Unk0215a078B *gWornAccessories;

void GetDogCollarPos(Vec3 *outPos, void *dog, s32 row);
s32 GetDogCollarId(struct DogObject *dog);
void HideWornAccessories(s32 dogIndex);
void ShowWornAccessories(s32 dogIndex);
BOOL UnloadWornAccessory(s32 dogIndex);
BOOL RequestWornAccessory(s32 dogIndex, s32 row);
void UploadDogAcceTexturesWrapper(void);
void UpdateWornAccessories(void);
void AddDogAcceDrawListWrapper(struct DogObject *view);
struct Unk0215a078B **ReleaseWornAccessories(void);
struct Unk0215a078B *InitWornAccessories(s32 *heap);
struct Unk0215a078B *GetWornAccessories(void);
void UpdateWornAccessorySlot(s32 event, s32 slot, s32 row);
void PlaceWornAccessory(struct Unk021153a0 *object);
void ClearWornAccessoryDogFlag(struct Unk021153a0 *accessory);
void SetupWornAccessory(struct Unk021153a0 *accessory, s32 row, s32 dogIndex);
void UpdateRecordItemSound(struct ItemObject *item);
