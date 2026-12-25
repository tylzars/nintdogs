#include "ov005/code_021627bc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020c27d0.h"
#include "code_0205ece8.h"
#include "code_020782bc.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_0215f638.h"
#include "sound_archive_open_and_lookup.h"

void EnterDogState1129(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21c;
    dog->mLookMode = 5;
    dog->mTailMode = 1;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1085(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 5;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1086(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 7;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1087(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 9;
    dog->mLookMode = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1088(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = 1;
}

void EnterDogState1089(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1090(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1091(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mWinkKind = 3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1092(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 9;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1093(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 9;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1094(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 9;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 3;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1095(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1096(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11a;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1097(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a0;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1098(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1099(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a8;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1100(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1a9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1101(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e4;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1102(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1103(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState1104(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 5;
    dog->mTailMode = 1;
    dog->mWinkKind = 2;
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
    if (bath) {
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
    SetAllMaterialPolyAttrMaskBits(gBath->mSteamModel->mModel->mRenderObj.mResMdl, 1, 0x1f0000);
    SetAllMaterialPolyAttrMaskBits(gBath->mSteamModel->mModel->mRenderObj.mResMdl, 1, 0x3f000000);
    CreateModelNsbtaAnims(gBath->mSteamModel, heap, 1);
    texAnim = gBath->mSteamModel->mNsbtaAnims;
    SetMatAnim(texAnim, gBath->mSteamNsbta);
    texAnim->mPlayMode.mPlayMode = 0;
    texAnim->mPlayMode.mUnk_08 = 0x1000;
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
    gBath->mCleanTotal = GetDogStat(dog, 7);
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

s32 GetBathPartSphereId(s32 part, s32 facesLeft) {
    switch (part) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return facesLeft != 0 ? 3 : 4;
        case 4:
            return facesLeft != 0 ? 5 : 6;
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
    if (bath->mCompleteTimer == 0 && bath->mIsComplete != 0) {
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
