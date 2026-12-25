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

struct Unk0215a078B *gWornAccessories;

void UpdateRecordItemSound(struct ItemObject *item) {
    UpdateItemSound(&item->mSound, NULL);
}

void SetupWornAccessory(struct Unk021153a0 *accessory, s32 row, s32 dogIndex) {
    void *dog;
    s32 flagRow;

    accessory->mUnk_88 = row;
    accessory->mUnk_8c = dogIndex;
    SetNodeUpdateCallback(&accessory->mUnk_00.mNode, PlaceWornAccessory);
    dog = GetDogObject(dogIndex);
    func_020276a4(dog, 0);
    flagRow = accessory->mUnk_88 - 0x23;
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
            func_020276a4(dog, 1);
            break;
    }
}

void ClearWornAccessoryDogFlag(struct Unk021153a0 *accessory) {
    void *dog;

    dog = GetDogObject(accessory->mUnk_8c);
    if (dog == NULL) {
        return;
    }
    func_020276a4(dog, 0);
}

static inline void SetAccessoryEmission(struct Unk021153a0 *accessory, struct ColorBytes *color) {
    if (accessory != NULL) {
        SetModelEmission(&accessory->mUnk_00, (u16) (color->mUnk_00 | (color->mUnk_01 << 5) | (color->mUnk_02 << 10)));
    }
}

void PlaceWornAccessory(struct Unk021153a0 *object) {
    void *dog;
    const struct DogAccessory *row;
    s32 jointIndex;
    s32 breed;
    s32 dogScale;
    s32 scaleIndex;
    const struct BreedVec *breedScale;
    Vec3 points[4];

    dog = GetDogObject(object->mUnk_8c);
    if (dog == NULL) {
        return;
    }
    row = &data_02132514[object->mUnk_88];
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
    GetDogJointRotation(dog, &object->mUnk_00.mModelMtx, jointIndex);
    SetVec3_inline(&points[1], object->mUnk_00.mModelMtx.mRows[0].x, object->mUnk_00.mModelMtx.mRows[0].y,
                   object->mUnk_00.mModelMtx.mRows[0].z);
    SetVec3_inline(&points[2], object->mUnk_00.mModelMtx.mRows[1].x, object->mUnk_00.mModelMtx.mRows[1].y,
                   object->mUnk_00.mModelMtx.mRows[1].z);
    SetVec3_inline(&points[3], object->mUnk_00.mModelMtx.mRows[2].x, object->mUnk_00.mModelMtx.mRows[2].y,
                   object->mUnk_00.mModelMtx.mRows[2].z);
    scaleIndex = row->mScaleTableIndex;
    if (scaleIndex == 0) {
        object->mUnk_00.mScale.x = dogScale;
        object->mUnk_00.mScale.y = dogScale;
        object->mUnk_00.mScale.z = dogScale;
    } else {
        breedScale = &data_02132260[scaleIndex].mBreedScales[breed];
        object->mUnk_00.mScale.x = MUL_FIXED12_ROUNDED(breedScale->mX, dogScale);
        object->mUnk_00.mScale.y = MUL_FIXED12_ROUNDED(breedScale->mY, dogScale);
        object->mUnk_00.mScale.z = MUL_FIXED12_ROUNDED(breedScale->mZ, dogScale);
    }
    ScaleVec3_inline(&points[1], row->mBreedOffsets[breed].mX);
    ScaleVec3_inline(&points[2], row->mBreedOffsets[breed].mY);
    ScaleVec3_inline(&points[3], row->mBreedOffsets[breed].mZ);
    object->mUnk_00.mPos.x = points[0].x + MUL_FIXED12_ROUNDED(dogScale, points[1].x + points[2].x + points[3].x);
    object->mUnk_00.mPos.y = points[0].y + MUL_FIXED12_ROUNDED(dogScale, points[1].y + points[2].y + points[3].y);
    object->mUnk_00.mPos.z = points[0].z + MUL_FIXED12_ROUNDED(dogScale, points[1].z + points[2].z + points[3].z);
    SetAccessoryEmission(object, &gEmissionColor);
}

void UpdateWornAccessorySlot(s32 event, s32 slot, s32 row) {
    struct Unk021153a0 *accessory;

    switch (event) {
        case DOG_ACCE_EVENT_LOADED:
            accessory = GetDogAcce()->mSlots[slot].mModelObject;
            SetupWornAccessory(accessory, row, slot);
            accessory->mUnk_90 = GetDogAcceArcName(slot);
            gWornAccessories->mUnk_08[slot] = accessory;
            gWornAccessories->mUnk_00[slot] = WORN_ACCE_LOADED;
            break;
        case DOG_ACCE_EVENT_UNLOADED:
            gWornAccessories->mUnk_08[slot] = NULL;
            break;
    }
}

struct Unk0215a078B *GetWornAccessories(void) {
    return gWornAccessories;
}

struct Unk0215a078B *InitWornAccessories(s32 *heap) {
    s16 i;

    gWornAccessories = HeapAlloc(heap, 0x14);
    for (i = 0; i < 3; i++) {
        gWornAccessories->mUnk_00[i] = WORN_ACCE_NONE;
        gWornAccessories->mUnk_08[i] = NULL;
    }
    InitDogAcce(heap);
    SetDogAcceSlotCallback(UpdateWornAccessorySlot);
    InitDogAcceVram();
    return gWornAccessories;
}

struct Unk0215a078B **ReleaseWornAccessories(void) {
    ReleaseDogAcce();
    gWornAccessories = NULL;
    return &gWornAccessories;
}

void AddDogAcceDrawListWrapper(struct DogObject *view) {
    AddDogAcceDrawList(view);
}

void UpdateWornAccessories(void) {
    s16 i;
    struct Unk021153a0 *goneNull;
    struct Unk021153a0 *removedNull;
    struct Unk021153a0 *goneAccessory;
    struct Unk0215a078B *record;
    s32 state;
    struct Unk021153a0 *removed;

    UpdateDogAcceLoad();
    goneNull = NULL;
    removedNull = NULL;
    for (i = 0; i < 3; i++) {
        if (GetDogObject(i) == NULL && (goneAccessory = gWornAccessories->mUnk_08[i])) {
            ClearWornAccessoryDogFlag(goneAccessory);
            gWornAccessories->mUnk_08[i] = goneNull;
        }
        record = gWornAccessories;
        if (!record->mUnk_08[i]) {
            state = record->mUnk_00[i];
            if (state != WORN_ACCE_NONE && state == WORN_ACCE_LOADED) {
                record->mUnk_00[i] = 0;
                removed = gWornAccessories->mUnk_08[i];
                if (removed) {
                    ClearWornAccessoryDogFlag(removed);
                    gWornAccessories->mUnk_08[i] = removedNull;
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
        gWornAccessories->mUnk_00[dogIndex] = WORN_ACCE_REQUESTED;
        return TRUE;
    }
    return FALSE;
}

BOOL UnloadWornAccessory(s32 dogIndex) {
    struct Unk0215a078B *record;
    s32 state;
    struct Unk021153a0 *accessory;

    record = gWornAccessories;
    state = record->mUnk_00[dogIndex];
    if (state == WORN_ACCE_NONE) {
        return TRUE;
    }
    if (state == WORN_ACCE_LOADED) {
        record->mUnk_00[dogIndex] = WORN_ACCE_NONE;
        accessory = gWornAccessories->mUnk_08[dogIndex];
        if (accessory) {
            ClearWornAccessoryDogFlag(accessory);
            gWornAccessories->mUnk_08[dogIndex] = NULL;
        }
        if (UnloadDogAcceSlot(dogIndex) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void ShowWornAccessories(s32 dogIndex) {
    s32 i;
    struct Unk021153a0 *accessory;

    for (i = 0; i < 3; i++) {
        accessory = gWornAccessories->mUnk_08[i];
        if (accessory && dogIndex == accessory->mUnk_8c) {
            accessory->mUnk_00.mModelFlags &= ~1;
        }
    }
}

void HideWornAccessories(s32 dogIndex) {
    s32 i;
    struct Unk021153a0 *accessory;

    for (i = 0; i < 3; i++) {
        accessory = gWornAccessories->mUnk_08[i];
        if (accessory && dogIndex == accessory->mUnk_8c) {
            accessory->mUnk_00.mModelFlags |= 1;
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
