#include "House/bath_body_washing.h"
#include "System/game_heap_helpers.h"
#include "System/debug_monitor.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Camera/show_and_meet_cameras.h"
#include "bounded_string_print.h"
#include "material_poly_attr_mask.h"
#include "texture_pattern_anim_names.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "Dog/dog_archive_streaming.h"
#include "Graphics/material_animation_setup.h"
#include "House/bath_wash_and_rinse.h"
#include "House/bath_emitter_setup.h"
#include "model_draw_single_shape.h"
#include "model_material_set.h"

struct Bath *GetBath(void) {
    return gBath;
}

struct Bath *InitBath(s32 *heap) {
    struct Bath *bath;
    s16 i;
    FSArchive *archive;
    struct MatAnim *texAnim;
    char path[68];

    bath = gBath;
    if (bath != NULL) {
        return bath;
    }
    bath = HeapAlloc(heap, sizeof(struct Bath));
    gBath = bath;
    InitGroupNode(bath);
    SetNodeUpdateCallback(&gBath->mRootNode.mNode, UpdateBath);
    gBath->mDogIndex = -1;
    for (i = 0; i < 6; i++) {
        gBath->mFoam[i] = 0;
    }
    CreateBathEmitterData(heap);
    archive = LoadArchiveToHeap(heap, "EBI", "/Item/bath_steam.narc");
    snprintf(path, 0x40, "%s:bath_steam.nsbmd", "EBI");
    gBath->mSteamModelRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:bath_steam.nsbta", "EBI");
    gBath->mSteamNsbta = GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
    ArchiveUnload(archive);
    gBath->mSteamModel = CreateModelObject(heap, sizeof(struct ModelObject), gBath->mSteamModelRes);
    AddChildNode(&gBath->mRootNode, &gBath->mSteamModel->mNode);
    SetAllMaterialPolyAttrMaskBits(gBath->mSteamModel->mModel->mRenderObj.mResMdl, TRUE, MATERIAL_POLY_ALPHA_MASK);
    SetAllMaterialPolyAttrMaskBits(gBath->mSteamModel->mModel->mRenderObj.mResMdl, TRUE, MATERIAL_POLY_ID_MASK);
    CreateModelNsbtaAnims(gBath->mSteamModel, heap, 1);
    texAnim = gBath->mSteamModel->mNsbtaAnims;
    SetMatAnim(texAnim, gBath->mSteamNsbta);
    texAnim->mPlayMode.mPlayMode = 0;
    texAnim->mPlayMode.mSpeed = 0x1000;
    SetDebugMonitorCallback(0xb, (void (*)()) GetBathRootNode);
    return gBath;
}

void ClearBathPointer(void) {
    gBath = NULL;
}

void AddBathView3dNode(void *view) {
    AddView3dNode(view, gBath);
}

void SetupBathForDog(s32 dogIndex, s32 shampooItemId) {
    void *dog;
    s16 i;
    s16 washedSum;
    s16 maxSum;

    gBath->mDogIndex = dogIndex;
    dog = GetDogObject(dogIndex);
    gBath->mFacesLeft = IsDogFacingLeft(dog);
    DeleteBathEmitters();
    CreateBathEmitters(dogIndex);
    gBath->mCleanTotal = GetDogStat(dog, DOG_STAT_CLEANLINESS);
    if (gBath->mCleanTotal > 0x2328) {
        gBath->mCleanTotal = 0x2328;
    }
    for (i = 0; i < 6; i++) {
        gBath->mWashed[i] = gBath->mCleanTotal * gBathPartPercents[i] / 100;
    }
    washedSum = 0;
    for (i = 0; i < 6; i++) {
        washedSum += gBath->mWashed[i];
    }
    gBath->mWashed[1] += (s16) (gBath->mCleanTotal - washedSum);
    if ((shampooItemId == 0x3c && GetDogBrushType(dog) == 0) || (shampooItemId == 0x3d && GetDogBrushType(dog) == 1)) {
        gBath->mCleanMax = 0x251c;
    } else {
        gBath->mCleanMax = 0x2134;
    }
    for (i = 0; i < 6; i++) {
        gBath->mWashedMax[i] = gBath->mCleanMax * gBathPartPercents[i] / 100;
    }
    maxSum = 0;
    for (i = 0; i < 6; i++) {
        maxSum += gBath->mWashedMax[i];
    }
    gBath->mWashedMax[1] += (s16) (gBath->mCleanMax - maxSum);
    if (gBath->mCleanTotal > gBath->mCleanMax) {
        for (i = 0; i < 6; i++) {
            gBath->mWashedMax[i] = gBath->mWashed[i];
        }
    }
    for (i = 0; i < 6; i++) {
        gBath->mRinsed[i] = gBath->mWashed[i] * 20 / 100;
        gBath->mWashed[i] -= gBath->mRinsed[i];
        gBath->mRinsedMax[i] = gBath->mWashedMax[i] * 20 / 100;
        gBath->mWashedMax[i] -= gBath->mRinsedMax[i];
    }
    gBath->mIsComplete = FALSE;
    gBath->mCompleteTimer = 0;
}

s32 GetBathPartSphereId(s32 part, BOOL facesLeft) {
    switch (part) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return facesLeft ? 3 : 4;
        case 4:
            return facesLeft ? 5 : 6;
        case 5:
            return 7;
    }
    return part;
}

BOOL AreAllBathPartsWashed(void) {
    s16 i;
    struct Bath *bath;

    bath = gBath;
    for (i = 0; i < 6; i++) {
        if (bath->mWashed[i] < bath->mWashedMax[i]) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL IsBathCompleteTimerDone(void) {
    struct Bath *bath;

    bath = gBath;
    if (bath->mCompleteTimer == 0 && bath->mIsComplete) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsBathComplete(void) {
    return gBath->mIsComplete;
}

s32 GetBathPartsOnLine(Vec3 *lineStart, Vec3 *lineEnd) {
    s16 i;
    struct DogObject *dog;
    u16 partMask;
    s32 radiusSquared;
    s32 radius;
    Vec3 center;

    dog = GetDogObject(gBath->mDogIndex);
    partMask = 0;
    for (i = 0; i < 6; i++) {
        GetBathPartSphere(dog, GetBathPartSphereId(i, gBath->mFacesLeft), &center, &radius);
        radiusSquared = MUL_FIXED12_ROUNDED(radius, radius);
        if (MeasureSquaredDistanceToLine(&center, lineStart, lineEnd) < radiusSquared) {
            partMask |= 1 << i;
        }
    }
    return partMask;
}

s32 WashBathParts(s32 partMask) {
    s16 i;
    s32 *foam;

    if (partMask == 0) {
        return partMask;
    }
    for (i = 0; i < 6; i++) {
        if ((partMask & (1 << i)) != 0) {
            foam = &gBath->mFoam[i];
            *foam += 0xcd;
            if (*foam > 0x1000) {
                *foam = 0x1000;
                gBath->mWashed[i] += 4;
            } else {
                gBath->mWashed[i] += 0x14;
            }
            if (gBath->mWashed[i] > gBath->mWashedMax[i]) {
                gBath->mWashed[i] = gBath->mWashedMax[i];
            }
        }
    }
    return partMask;
}
