#include "main/code_02115084.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/data_02132260.h"
#define WORN_ACCE_NONE 0
#define WORN_ACCE_REQUESTED 1
#define WORN_ACCE_LOADED 2

struct WornAccessorySet *gWornAccessories;

void UpdateRecordItemSound(struct ItemObject *item) {
    UpdateItemSound(&item->mSound, NULL);
}

void SetupWornAccessory(struct WornAccessory *accessory, s32 row, s32 dogIndex) {
    void *dog;
    s32 flagRow;

    accessory->mKind = row;
    accessory->mDogIndex = dogIndex;
    SetNodeUpdateCallback(&accessory->mModelObject.mNode, PlaceWornAccessory);
    dog = GetDogObject(dogIndex);
    SetDogSubAnim3Held(dog, 0);
    flagRow = accessory->mKind - 0x23;
    switch (flagRow) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
            SetDogSubAnim3Held(dog, 1);
            break;
    }
}

void ClearWornAccessoryDogFlag(struct WornAccessory *accessory) {
    void *dog;

    dog = GetDogObject(accessory->mDogIndex);
    if (dog == NULL) {
        return;
    }
    SetDogSubAnim3Held(dog, 0);
}

static inline void SetAccessoryEmission(struct WornAccessory *accessory, struct ColorBytes *color) {
    if (accessory != NULL) {
        SetModelEmission(&accessory->mModelObject,
                         (u16) (color->mUnk_00 | (color->mUnk_01 << 5) | (color->mUnk_02 << 10)));
    }
}

void PlaceWornAccessory(struct WornAccessory *object) {
    void *dog;
    const struct DogAccessory *row;
    s32 jointIndex;
    s32 breed;
    s32 dogScale;
    s32 scaleIndex;
    const struct BreedVec *breedScale;
    Vec3 points[4];

    dog = GetDogObject(object->mDogIndex);
    if (dog == NULL) {
        return;
    }
    row = &data_02132514[object->mKind];
    jointIndex = row->mJointIndex;
    switch (row->mKind) {
        case 0:
            break;
        case 1:
            if (GetBreedDogAcceVariant(dog) == 2) {
                jointIndex = 0xb;
            }
            break;
    }
    breed = GetDogBreed(dog);
    dogScale = GetDogScale(dog);
    if (breed == 2 && (u32) GetDogVariant(dog) >= 1 && (u32) GetDogVariant(dog) <= 3) {
        breed = 0x16;
    }
    if (jointIndex == 0xb) {
        GetDogNeckPos(dog, &points[0]);
    }
    if (jointIndex == 0xc) {
        GetDogHeadPos(dog, &points[0]);
    }
    GetDogJointRotation(dog, &object->mModelObject.mModelMtx, jointIndex);
    SetVec3_inline(&points[1], object->mModelObject.mModelMtx.mRows[0].x, object->mModelObject.mModelMtx.mRows[0].y,
                   object->mModelObject.mModelMtx.mRows[0].z);
    SetVec3_inline(&points[2], object->mModelObject.mModelMtx.mRows[1].x, object->mModelObject.mModelMtx.mRows[1].y,
                   object->mModelObject.mModelMtx.mRows[1].z);
    SetVec3_inline(&points[3], object->mModelObject.mModelMtx.mRows[2].x, object->mModelObject.mModelMtx.mRows[2].y,
                   object->mModelObject.mModelMtx.mRows[2].z);
    scaleIndex = row->mScaleTableIndex;
    if (scaleIndex == 0) {
        object->mModelObject.mScale.x = dogScale;
        object->mModelObject.mScale.y = dogScale;
        object->mModelObject.mScale.z = dogScale;
    } else {
        breedScale = &data_02132260[scaleIndex].mBreedScales[breed];
        object->mModelObject.mScale.x = MUL_FIXED12_ROUNDED(breedScale->mX, dogScale);
        object->mModelObject.mScale.y = MUL_FIXED12_ROUNDED(breedScale->mY, dogScale);
        object->mModelObject.mScale.z = MUL_FIXED12_ROUNDED(breedScale->mZ, dogScale);
    }
    ScaleVec3_inline(&points[1], row->mBreedOffsets[breed].mX);
    ScaleVec3_inline(&points[2], row->mBreedOffsets[breed].mY);
    ScaleVec3_inline(&points[3], row->mBreedOffsets[breed].mZ);
    object->mModelObject.mPos.x = points[0].x + MUL_FIXED12_ROUNDED(dogScale, points[1].x + points[2].x + points[3].x);
    object->mModelObject.mPos.y = points[0].y + MUL_FIXED12_ROUNDED(dogScale, points[1].y + points[2].y + points[3].y);
    object->mModelObject.mPos.z = points[0].z + MUL_FIXED12_ROUNDED(dogScale, points[1].z + points[2].z + points[3].z);
    SetAccessoryEmission(object, &gEmissionColor);
}

void UpdateWornAccessorySlot(s32 event, s32 slot, s32 row) {
    struct WornAccessory *accessory;

    switch (event) {
        case DOG_ACCE_EVENT_LOADED:
            accessory = GetDogAcce()->mSlots[slot].mModelObject;
            SetupWornAccessory(accessory, row, slot);
            accessory->mArcName = GetDogAcceArcName(slot);
            gWornAccessories->mAccessories[slot] = accessory;
            gWornAccessories->mStates[slot] = WORN_ACCE_LOADED;
            break;
        case DOG_ACCE_EVENT_UNLOADED:
            gWornAccessories->mAccessories[slot] = NULL;
            break;
    }
}

struct WornAccessorySet *GetWornAccessories(void) {
    return gWornAccessories;
}

struct WornAccessorySet *InitWornAccessories(s32 *heap) {
    s16 i;

    gWornAccessories = HeapAlloc(heap, 0x14);
    for (i = 0; i < 3; i++) {
        gWornAccessories->mStates[i] = WORN_ACCE_NONE;
        gWornAccessories->mAccessories[i] = NULL;
    }
    InitDogAcce(heap);
    SetDogAcceSlotCallback(UpdateWornAccessorySlot);
    InitDogAcceVram();
    return gWornAccessories;
}

struct WornAccessorySet **ReleaseWornAccessories(void) {
    ReleaseDogAcce();
    gWornAccessories = NULL;
    return &gWornAccessories;
}

void AddDogAcceDrawListWrapper(struct DogObject *view) {
    AddDogAcceDrawList(view);
}

void UpdateWornAccessories(void) {
    s16 i;
    struct WornAccessory *goneNull;
    struct WornAccessory *removedNull;
    struct WornAccessory *goneAccessory;
    struct WornAccessorySet *record;
    s32 state;
    struct WornAccessory *removed;

    UpdateDogAcceLoad();
    goneNull = NULL;
    removedNull = NULL;
    for (i = 0; i < 3; i++) {
        if (GetDogObject(i) == NULL && (goneAccessory = gWornAccessories->mAccessories[i])) {
            ClearWornAccessoryDogFlag(goneAccessory);
            gWornAccessories->mAccessories[i] = goneNull;
        }
        record = gWornAccessories;
        if (!record->mAccessories[i]) {
            state = record->mStates[i];
            if (state != WORN_ACCE_NONE && state == WORN_ACCE_LOADED) {
                record->mStates[i] = 0;
                removed = gWornAccessories->mAccessories[i];
                if (removed) {
                    ClearWornAccessoryDogFlag(removed);
                    gWornAccessories->mAccessories[i] = removedNull;
                }
                UnloadDogAcceSlot(i);
            }
        }
    }
}

void UploadDogAcceTexturesWrapper(void) {
    UploadDogAcceTextures();
}

BOOL RequestWornAccessory(s32 dogIndex, s32 row) {
    void *dog;
    struct DogAcceRequest request;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return FALSE;
    }
    request.mDogIndex = dogIndex;
    request.mKind = row;
    request.mVariant = gBreedDogAcceVariants[GetDogBreed(dog)];
    request.mObjectSize = 0x94;
    if (RequestDogAcce(&request) != 0) {
        gWornAccessories->mStates[dogIndex] = WORN_ACCE_REQUESTED;
        return TRUE;
    }
    return FALSE;
}

BOOL UnloadWornAccessory(s32 dogIndex) {
    struct WornAccessorySet *record;
    s32 state;
    struct WornAccessory *accessory;

    record = gWornAccessories;
    state = record->mStates[dogIndex];
    if (state == WORN_ACCE_NONE) {
        return TRUE;
    }
    if (state == WORN_ACCE_LOADED) {
        record->mStates[dogIndex] = WORN_ACCE_NONE;
        accessory = gWornAccessories->mAccessories[dogIndex];
        if (accessory) {
            ClearWornAccessoryDogFlag(accessory);
            gWornAccessories->mAccessories[dogIndex] = NULL;
        }
        if (UnloadDogAcceSlot(dogIndex) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void ShowWornAccessories(s32 dogIndex) {
    s32 i;
    struct WornAccessory *accessory;

    for (i = 0; i < 3; i++) {
        accessory = gWornAccessories->mAccessories[i];
        if (accessory && dogIndex == accessory->mDogIndex) {
            accessory->mModelObject.mModelFlags &= ~1;
        }
    }
}

void HideWornAccessories(s32 dogIndex) {
    s32 i;
    struct WornAccessory *accessory;

    for (i = 0; i < 3; i++) {
        accessory = gWornAccessories->mAccessories[i];
        if (accessory && dogIndex == accessory->mDogIndex) {
            accessory->mModelObject.mModelFlags |= 1;
        }
    }
}

// The worn item id when it is a collar (rows CollerA to CollerT), else -1.
s32 GetDogCollarId(struct DogObject *dog) {
    s32 itemId;

    itemId = GetDogWornItemId(dog);
    if (itemId >= 0 && itemId <= 0xf) {
        return itemId;
    }
    if (itemId >= 0x34 && itemId <= 0x37) {
        return itemId;
    }
    return -1;
}

// Writes the point of a collar row on the dog, placed from the neck joint.
void GetDogCollarPos(Vec3 *outPos, void *dog, s32 row) {
    s32 breed;
    s32 dogScale;
    const struct DogAccessory *accessory;
    const struct BreedVec *breedScale;
    s32 scaleY;
    Vec3 points[4];
    Vec3 point;
    Vec3 result;
    MtxFx43 joint;

    breed = GetDogBreed(dog);
    dogScale = GetDogScale(dog);
    accessory = &data_02132514[row];
    GetDogNeckPos(dog, &points[0]);
    GetDogJointRotation(dog, &joint, 0xb);
    SetVec3_inline(&points[1], joint.mRows[0].x, joint.mRows[0].y, joint.mRows[0].z);
    SetVec3_inline(&points[2], joint.mRows[1].x, joint.mRows[1].y, joint.mRows[1].z);
    SetVec3_inline(&points[3], joint.mRows[2].x, joint.mRows[2].y, joint.mRows[2].z);
    if (accessory->mScaleTableIndex == 0) {
        scaleY = dogScale;
    } else {
        breedScale = &data_02132260[accessory->mScaleTableIndex].mBreedScales[breed];
        scaleY = MUL_FIXED12_ROUNDED(breedScale->mY, dogScale);
    }
    ScaleVec3_inline(&points[1], accessory->mBreedOffsets[breed].mX);
    ScaleVec3_inline(&points[2], accessory->mBreedOffsets[breed].mY);
    ScaleVec3_inline(&points[3], accessory->mBreedOffsets[breed].mZ);
    point.x = points[0].x + MUL_FIXED12_ROUNDED(dogScale, points[1].x + points[2].x + points[3].x);
    point.y = points[0].y + MUL_FIXED12_ROUNDED(dogScale, points[1].y + points[2].y + points[3].y);
    point.z = points[0].z + MUL_FIXED12_ROUNDED(dogScale, points[1].z + points[2].z + points[3].z);
    SetVec3_inline(&points[2], joint.mRows[1].x, joint.mRows[1].y, joint.mRows[1].z);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleY, 0x800), &points[2], &point, &result);
    *outPos = result;
}
