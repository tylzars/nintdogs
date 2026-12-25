#include "ov005/code_021627bc.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020c27d0.h"
#include "code_0205ece8.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9180.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_0215f638.h"
#include "code_02006fd8.h"
#include "code_02077618.h"
#include "code_020780c4.h"

void EnterDogBrushTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mTailMode = TRUE;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_PULL_BACK;
}

void EnterDogBathTouchHead(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathTouchChest(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathTouchWaist(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerChest(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerWaist(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitAHeadShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerYawnA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AKUB_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitRightPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitLeftFoot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALL;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitRightFoot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARL;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitAra(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA_OTHER_SOUND;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathEarDragLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathEarDragRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathTouchTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RES_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mTailMode = TRUE;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

struct Bath *GetBath(void) {
    return gBath;
}

struct Bath *InitBath(s32 *heap) {
    struct Bath *bath;
    struct Bath *newBath;
    s16 i;
    FSArchive *archive;
    struct MatAnim *texAnim;
    char path[68];

    bath = gBath;
    if (bath != NULL) {
        return bath;
    }
    newBath = HeapAlloc(heap, 0x90);
    gBath = newBath;
    InitGroupNode(newBath);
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
    gBath->mSteamModel = CreateModelObject(heap, 0x88, gBath->mSteamModelRes);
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
        (&gBath->mRinsed[6])[i] = gBath->mWashedMax[i] * 20 / 100;
        gBath->mWashedMax[i] -= (&gBath->mRinsed[6])[i];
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
