#include "ov004/code_0216c0c4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "main/code_02115084.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffde40.h"
#include "ov004/code_0216d62c.h"
#include "ov004/code_0216d79c.h"
#include "main/data_02132260.h"
#include "code_020142a4.h"

struct Unkov004_0216e3c4B *gLeads;

struct Unkov004_0216e3c4B *GetLeads(void) {
    return gLeads;
}

struct Unkov004_0216e3c4B *CreateLeads(NNSFndHeapHandle heap) {
    struct Unkov004_0216e3c4B *leads;
    struct Unkov004_0216e3c4B *newLeads;

    leads = gLeads;
    if (leads) {
        return leads;
    }
    newLeads = HeapAlloc(heap, 0x48);
    gLeads = newLeads;
    InitGroupNode(&newLeads->mUnk_1c);
    gLeads->mUnk_00 = NULL;
    gLeads->mUnk_04 = NULL;
    gLeads->mUnk_08 = NULL;
    gLeads->mUnk_0c = NULL;
    gLeads->mUnk_40 = TRUE;
    gLeads->mUnk_44 = -1;
    gLeads->mUnk_46 = -1;
    return gLeads;
}

struct Unkov004_0216e3c4B **ClearLeadsPointer(void) {
    gLeads = NULL;
    return &gLeads;
}

void LoadLeadsAndCollars(NNSFndHeapHandle heap) {
    FSArchive *archive;
    char leadPath[0x40];
    char collarPath[0x40];

    archive = LoadArchiveToHeap(heap, "EBI", "/DogAcce/Lead.narc");
    snprintf(leadPath, 0x40, "%s:lead_a.nsbmd", "EBI");
    gLeads->mUnk_10 = FindOrAddModelRes(heap, ArchiveFileGetAddress(leadPath));
    snprintf(leadPath, 0x40, "%s:lead_b.nsbmd", "EBI");
    gLeads->mUnk_14 = FindOrAddModelRes(heap, ArchiveFileGetAddress(leadPath));
    ArchiveUnload(archive);
    archive = LoadArchiveToHeap(heap, "EBI", "/DogAcce/CollerA.narc");
    snprintf(collarPath, 0x40, "%s:coller_a.nsbmd", "EBI");
    gLeads->mUnk_18 = FindOrAddModelRes(heap, ArchiveFileGetAddress(collarPath));
    ArchiveUnload(archive);
    gLeads->mUnk_00 = CreateLead(heap, gLeads->mUnk_10);
    AddChildNode(&gLeads->mUnk_1c, &gLeads->mUnk_00->mUnk_00.mNode);
    gLeads->mUnk_04 = CreateCollar(heap, gLeads->mUnk_18);
    AddChildNode(&gLeads->mUnk_1c, &gLeads->mUnk_04->mUnk_00.mNode);
    gLeads->mUnk_08 = CreateLead(heap, gLeads->mUnk_14);
    AddChildNode(&gLeads->mUnk_1c, &gLeads->mUnk_08->mUnk_00.mNode);
    gLeads->mUnk_0c = CreateCollar(heap, gLeads->mUnk_18);
    AddChildNode(&gLeads->mUnk_1c, &gLeads->mUnk_0c->mUnk_00.mNode);
}

void AddLeadsToView3d(struct DogObject *view) {
    AddView3dNode(view, &gLeads->mUnk_1c);
}

void SetFirstLeadDog(s32 dogIndex) {
    gLeads->mUnk_44 = dogIndex;
    gLeads->mUnk_00->mUnk_dc = (s64) dogIndex;
    gLeads->mUnk_04->mUnk_88 = dogIndex;
}

s32 SetSecondLeadDog(s32 dogIndex) {
    gLeads->mUnk_46 = dogIndex;
    gLeads->mUnk_08->mUnk_dc = (s64) dogIndex;
    gLeads->mUnk_0c->mUnk_88 = dogIndex;
    return dogIndex;
}

s32 HideLeadsAndCollars(void) {
    struct Unkov004_0216d678 *firstLead;
    struct Unkov004_0216c680 *firstCollar;
    struct Unkov004_0216d678 *secondLead;
    struct Unkov004_0216c680 *secondCollar;
    s32 flags;

    firstLead = gLeads->mUnk_00;
    firstLead->mUnk_00.mModelFlags |= 1;
    firstCollar = gLeads->mUnk_04;
    firstCollar->mUnk_00.mModelFlags |= 1;
    secondLead = gLeads->mUnk_08;
    secondLead->mUnk_00.mModelFlags |= 1;
    secondCollar = gLeads->mUnk_0c;
    flags = secondCollar->mUnk_00.mModelFlags | 1;
    secondCollar->mUnk_00.mModelFlags = flags;
    return flags;
}

void ResetAndShowLeads(void) {
    if (gLeads->mUnk_46 == -1) {
        gLeads->mUnk_00->mUnk_00.mModelFlags &= ~1;
        gLeads->mUnk_04->mUnk_00.mModelFlags &= ~1;
        ResetLoneDogLead(gLeads->mUnk_00);
        gLeads->mUnk_08->mUnk_00.mModelFlags |= 1;
        gLeads->mUnk_0c->mUnk_00.mModelFlags |= 1;
        ResetSecondDogLead(gLeads->mUnk_08);
    } else {
        gLeads->mUnk_00->mUnk_00.mModelFlags &= ~1;
        gLeads->mUnk_04->mUnk_00.mModelFlags &= ~1;
        ResetFirstDogLead(gLeads->mUnk_00);
        gLeads->mUnk_08->mUnk_00.mModelFlags &= ~1;
        gLeads->mUnk_0c->mUnk_00.mModelFlags &= ~1;
        ResetSecondDogLead(gLeads->mUnk_08);
    }
}

struct Unkov004_0216d678 *GetDogLead(s32 dogIndex) {
    struct Unkov004_0216e3c4B *leads;

    leads = gLeads;
    if (dogIndex == leads->mUnk_44) {
        return leads->mUnk_00;
    }
    return dogIndex == leads->mUnk_46 ? leads->mUnk_08 : NULL;
}

BOOL IsFirstLeadHeld(void) {
    struct Unkov004_0216e3c4B *leads;
    struct Unkov004_0216d678 *lead;

    leads = gLeads;
    if (leads && (lead = leads->mUnk_00)) {
        return IsLeadHeld(lead);
    }
    return FALSE;
}

BOOL SetLeadTouchEnabled(s32 isEnabled) {
    gLeads->mUnk_40 = isEnabled;
    return isEnabled;
}

BOOL IsLeadTouchEnabled(void) {
    return gLeads->mUnk_40;
}

struct DogObject *GetLeadDogObject(s32 dogIndex) {
    if (!gDogManager) {
        return NULL;
    }
    return GetDogObject(dogIndex);
}

struct Unkov004_0216c680 *CreateCollar(NNSFndHeapHandle heap, void *modelRes) {
    struct Unkov004_0216c680 *collar;

    collar = CreateModelObject(heap, 0x8c, modelRes);
    SetModelEmission(&collar->mUnk_00, 0x39ce);
    SetModelDiffuse(&collar->mUnk_00, 0x7fff);
    SetModelLightFlags(&collar->mUnk_00, 3);
    SetNodeUpdateCallback(&collar->mUnk_00.mNode, UpdateCollar);
    return collar;
}

void UpdateCollar(struct Unkov004_0216c680 *collar) {
    struct DogObject *dog;
    const struct DogAccessory *accessory;
    s32 jointIndex;
    s32 breed;
    s32 dogScale;
    s32 scaleTableIndex;
    const struct BreedVec *breedScale;
    Vec3 posAndAxes[4];

    dog = GetLeadDogObject((s16) collar->mUnk_88);
    if (dog && GetDogCollarId(dog) == -1) {
        accessory = data_02132514;
        jointIndex = accessory->mJointIndex;
        breed = GetDogBreed(dog);
        dogScale = GetDogScale(dog);
        if (jointIndex == 0xb) {
            GetDogNeckPos(dog, &posAndAxes[0]);
        }
        if (jointIndex == 0xc) {
            GetDogHeadPos(dog, &posAndAxes[0]);
        }
        GetDogJointRotation(dog, &collar->mUnk_00.mModelMtx, jointIndex);
        SetVec3_inline(&posAndAxes[1], collar->mUnk_00.mModelMtx.mRows[0].x, collar->mUnk_00.mModelMtx.mRows[0].y,
                       collar->mUnk_00.mModelMtx.mRows[0].z);
        SetVec3_inline(&posAndAxes[2], collar->mUnk_00.mModelMtx.mRows[1].x, collar->mUnk_00.mModelMtx.mRows[1].y,
                       collar->mUnk_00.mModelMtx.mRows[1].z);
        SetVec3_inline(&posAndAxes[3], collar->mUnk_00.mModelMtx.mRows[2].x, collar->mUnk_00.mModelMtx.mRows[2].y,
                       collar->mUnk_00.mModelMtx.mRows[2].z);
        scaleTableIndex = accessory->mScaleTableIndex;
        if (scaleTableIndex == 0) {
            collar->mUnk_00.mScale.x = dogScale;
            collar->mUnk_00.mScale.y = dogScale;
            collar->mUnk_00.mScale.z = dogScale;
        } else {
            breedScale = &data_02132260[scaleTableIndex].mBreedScales[breed];
            collar->mUnk_00.mScale.x = MUL_FIXED12_ROUNDED(breedScale->mX, dogScale);
            collar->mUnk_00.mScale.y = MUL_FIXED12_ROUNDED(breedScale->mY, dogScale);
            collar->mUnk_00.mScale.z = MUL_FIXED12_ROUNDED(breedScale->mZ, dogScale);
        }
        ScaleVec3_inline(&posAndAxes[1], accessory->mBreedOffsets[breed].mX);
        ScaleVec3_inline(&posAndAxes[2], accessory->mBreedOffsets[breed].mY);
        ScaleVec3_inline(&posAndAxes[3], accessory->mBreedOffsets[breed].mZ);
        collar->mUnk_00.mPos.x =
            posAndAxes[0].x + MUL_FIXED12_ROUNDED(dogScale, posAndAxes[1].x + posAndAxes[2].x + posAndAxes[3].x);
        collar->mUnk_00.mPos.y =
            posAndAxes[0].y + MUL_FIXED12_ROUNDED(dogScale, posAndAxes[1].y + posAndAxes[2].y + posAndAxes[3].y);
        collar->mUnk_00.mPos.z =
            posAndAxes[0].z + MUL_FIXED12_ROUNDED(dogScale, posAndAxes[1].z + posAndAxes[2].z + posAndAxes[3].z);
    } else {
        collar->mUnk_00.mModelFlags |= 1;
    }
    UpdateModelAnims(collar);
}

void EnterDogState1152(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12c;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1153(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12d;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1154(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x132;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1155(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x12e;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void EnterDogState1156(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x12f;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}
