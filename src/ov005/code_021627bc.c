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

struct Unkov005_02165fa4 *GetBath(void) {
    return gBath;
}

struct Unkov005_02165fa4 *InitBath(s32 *heap) {
    struct Unkov005_02165fa4 *bath;
    struct Unkov005_02165fa4 *newBath;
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
    SetNodeUpdateCallback(&gBath->mUnk_00.mNode, UpdateBath);
    gBath->mUnk_24 = -1;
    for (i = 0; i < 6; i++) {
        gBath->mUnk_60[i] = 0;
    }
    CreateBathEmitterData(heap);
    archive = LoadArchiveToHeap(heap, "EBI", "/Item/bath_steam.narc");
    snprintf(path, 0x40, "%s:bath_steam.nsbmd", "EBI");
    gBath->mUnk_7c = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:bath_steam.nsbta", "EBI");
    gBath->mUnk_80 = GetFileEntryByIndex(ArchiveFileGetAddress(path), 0);
    ArchiveUnload(archive);
    gBath->mUnk_84 = CreateModelObject(heap, 0x88, gBath->mUnk_7c);
    AddChildNode(&gBath->mUnk_00, &gBath->mUnk_84->mNode);
    SetAllMaterialPolyAttrMaskBits(gBath->mUnk_84->mModel->mRenderObj.mResMdl, 1, 0x1f0000);
    SetAllMaterialPolyAttrMaskBits(gBath->mUnk_84->mModel->mRenderObj.mResMdl, 1, 0x3f000000);
    CreateModelNsbtaAnims(gBath->mUnk_84, heap, 1);
    texAnim = gBath->mUnk_84->mNsbtaAnims;
    SetMatAnim(texAnim, gBath->mUnk_80);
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

    gBath->mUnk_24 = dogIndex;
    dog = GetDogObject(dogIndex);
    gBath->mUnk_28 = IsDogFacingLeft(dog);
    DeleteBathEmitters();
    CreateBathEmitters(dogIndex);
    gBath->mUnk_2c = GetDogStat(dog, 7);
    if (gBath->mUnk_2c > 0x2328) {
        gBath->mUnk_2c = 0x2328;
    }
    for (i = 0; i < 6; i++) {
        gBath->mUnk_30[i] = gBath->mUnk_2c * gBathPartPercents[i] / 100;
    }
    washedSum = 0;
    for (i = 0; i < 6; i++) {
        washedSum += gBath->mUnk_30[i];
    }
    gBath->mUnk_30[1] += (s16) (gBath->mUnk_2c - washedSum);
    if ((shampooItemId == 0x3c && GetDogBrushType(dog) == 0) || (shampooItemId == 0x3d && GetDogBrushType(dog) == 1)) {
        gBath->mUnk_2e = 0x251c;
    } else {
        gBath->mUnk_2e = 0x2134;
    }
    for (i = 0; i < 6; i++) {
        gBath->mUnk_3c[i] = gBath->mUnk_2e * gBathPartPercents[i] / 100;
    }
    maxSum = 0;
    for (i = 0; i < 6; i++) {
        maxSum += gBath->mUnk_3c[i];
    }
    gBath->mUnk_3c[1] += (s16) (gBath->mUnk_2e - maxSum);
    if (gBath->mUnk_2c > gBath->mUnk_2e) {
        for (i = 0; i < 6; i++) {
            gBath->mUnk_3c[i] = gBath->mUnk_30[i];
        }
    }
    for (i = 0; i < 6; i++) {
        gBath->mUnk_48[i] = gBath->mUnk_30[i] * 20 / 100;
        gBath->mUnk_30[i] -= gBath->mUnk_48[i];
        (&gBath->mUnk_48[6])[i] = gBath->mUnk_3c[i] * 20 / 100;
        gBath->mUnk_3c[i] -= (&gBath->mUnk_48[6])[i];
    }
    gBath->mUnk_88 = FALSE;
    gBath->mUnk_8c = 0;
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
    struct Unkov005_02165fa4 *bath;

    bath = gBath;
    for (i = 0; i < 6; i++) {
        if (bath->mUnk_30[i] < bath->mUnk_3c[i]) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL IsBathCompleteTimerDone(void) {
    struct Unkov005_02165fa4 *bath;

    bath = gBath;
    if (bath->mUnk_8c == 0 && bath->mUnk_88 != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsBathComplete(void) {
    return gBath->mUnk_88;
}

s32 GetBathPartsOnLine(Vec3 *lineStart, Vec3 *lineEnd) {
    s16 i;
    struct DogObject *dog;
    u16 partMask;
    s32 radiusSquared;
    s32 radius;
    Vec3 center;

    dog = GetDogObject(gBath->mUnk_24);
    partMask = 0;
    for (i = 0; i < 6; i++) {
        GetBathPartSphere(dog, GetBathPartSphereId(i, gBath->mUnk_28), &center, &radius);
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
            foam = &gBath->mUnk_60[i];
            *foam += 0xcd;
            if (*foam > 0x1000) {
                *foam = 0x1000;
                gBath->mUnk_30[i] += 4;
            } else {
                gBath->mUnk_30[i] += 0x14;
            }
            if (gBath->mUnk_30[i] > gBath->mUnk_3c[i]) {
                gBath->mUnk_30[i] = gBath->mUnk_3c[i];
            }
        }
    }
    return partMask;
}
