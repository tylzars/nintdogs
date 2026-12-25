#include "ov004/code_0216c0c4.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "main/code_02115084.h"
#include "main/code_020c78f4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "itcm/code_01ffde40.h"
#include "ov004/code_0216d62c.h"
#include "ov004/code_0216d79c.h"
#include "main/data_02132260.h"
#include "code_020a6ff8.h"
#include "code_02006fd8.h"

struct Leads *gLeads;

struct Leads *GetLeads(void) {
    return gLeads;
}

struct Leads *CreateLeads(NNSFndHeapHandle heap) {
    struct Leads *leads;
    struct Leads *newLeads;

    leads = gLeads;
    if (leads != NULL) {
        return leads;
    }
    newLeads = HeapAlloc(heap, 0x48);
    gLeads = newLeads;
    InitGroupNode(&newLeads->mRootNode);
    gLeads->mFirstLead = NULL;
    gLeads->mFirstCollar = NULL;
    gLeads->mSecondLead = NULL;
    gLeads->mSecondCollar = NULL;
    gLeads->mTouchEnabled = TRUE;
    gLeads->mFirstDogIndex = -1;
    gLeads->mSecondDogIndex = -1;
    return gLeads;
}

struct Leads **ClearLeadsPointer(void) {
    gLeads = NULL;
    return &gLeads;
}

void LoadLeadsAndCollars(NNSFndHeapHandle heap) {
    FSArchive *archive;
    char leadPath[0x40];
    char collarPath[0x40];

    archive = LoadArchiveToHeap(heap, "EBI", "/DogAcce/Lead.narc");
    snprintf(leadPath, 0x40, "%s:lead_a.nsbmd", "EBI");
    gLeads->mLeadAModelRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(leadPath));
    snprintf(leadPath, 0x40, "%s:lead_b.nsbmd", "EBI");
    gLeads->mLeadBModelRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(leadPath));
    ArchiveUnload(archive);
    archive = LoadArchiveToHeap(heap, "EBI", "/DogAcce/CollerA.narc");
    snprintf(collarPath, 0x40, "%s:coller_a.nsbmd", "EBI");
    gLeads->mCollarModelRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(collarPath));
    ArchiveUnload(archive);
    gLeads->mFirstLead = CreateLead(heap, gLeads->mLeadAModelRes);
    AddChildNode(&gLeads->mRootNode, &gLeads->mFirstLead->mModelObject.mNode);
    gLeads->mFirstCollar = CreateCollar(heap, gLeads->mCollarModelRes);
    AddChildNode(&gLeads->mRootNode, &gLeads->mFirstCollar->mModelObject.mNode);
    gLeads->mSecondLead = CreateLead(heap, gLeads->mLeadBModelRes);
    AddChildNode(&gLeads->mRootNode, &gLeads->mSecondLead->mModelObject.mNode);
    gLeads->mSecondCollar = CreateCollar(heap, gLeads->mCollarModelRes);
    AddChildNode(&gLeads->mRootNode, &gLeads->mSecondCollar->mModelObject.mNode);
}

void AddLeadsToView3d(struct DogObject *view) {
    AddView3dNode(view, &gLeads->mRootNode);
}

void SetFirstLeadDog(s32 dogIndex) {
    gLeads->mFirstDogIndex = dogIndex;
    gLeads->mFirstLead->mDogIndex = (s64) dogIndex;
    gLeads->mFirstCollar->mDogIndex = dogIndex;
}

s32 SetSecondLeadDog(s32 dogIndex) {
    gLeads->mSecondDogIndex = dogIndex;
    gLeads->mSecondLead->mDogIndex = (s64) dogIndex;
    gLeads->mSecondCollar->mDogIndex = dogIndex;
    return dogIndex;
}

s32 HideLeadsAndCollars(void) {
    struct LeadObject *firstLead;
    struct CollarObject *firstCollar;
    struct LeadObject *secondLead;
    struct CollarObject *secondCollar;
    s32 flags;

    firstLead = gLeads->mFirstLead;
    firstLead->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    firstCollar = gLeads->mFirstCollar;
    firstCollar->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    secondLead = gLeads->mSecondLead;
    secondLead->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    secondCollar = gLeads->mSecondCollar;
    flags = secondCollar->mModelObject.mModelFlags | MODEL_FLAG_HIDDEN;
    secondCollar->mModelObject.mModelFlags = flags;
    return flags;
}

void ResetAndShowLeads(void) {
    if (gLeads->mSecondDogIndex == -1) {
        gLeads->mFirstLead->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        gLeads->mFirstCollar->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        ResetLoneDogLead(gLeads->mFirstLead);
        gLeads->mSecondLead->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
        gLeads->mSecondCollar->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
        ResetSecondDogLead(gLeads->mSecondLead);
    } else {
        gLeads->mFirstLead->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        gLeads->mFirstCollar->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        ResetFirstDogLead(gLeads->mFirstLead);
        gLeads->mSecondLead->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        gLeads->mSecondCollar->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        ResetSecondDogLead(gLeads->mSecondLead);
    }
}

struct LeadObject *GetDogLead(s32 dogIndex) {
    struct Leads *leads;

    leads = gLeads;
    if (dogIndex == leads->mFirstDogIndex) {
        return leads->mFirstLead;
    }
    return dogIndex == leads->mSecondDogIndex ? leads->mSecondLead : NULL;
}

BOOL IsFirstLeadHeld(void) {
    struct Leads *leads;
    struct LeadObject *lead;

    leads = gLeads;
    if (leads != NULL && (lead = leads->mFirstLead) != NULL) {
        return IsLeadHeld(lead);
    }
    return FALSE;
}

BOOL SetLeadTouchEnabled(BOOL isEnabled) {
    gLeads->mTouchEnabled = isEnabled;
    return isEnabled;
}

BOOL IsLeadTouchEnabled(void) {
    return gLeads->mTouchEnabled;
}

struct DogObject *GetLeadDogObject(s32 dogIndex) {
    if (gDogManager == NULL) {
        return NULL;
    }
    return GetDogObject(dogIndex);
}

struct CollarObject *CreateCollar(NNSFndHeapHandle heap, void *modelRes) {
    struct CollarObject *collar;

    collar = CreateModelObject(heap, 0x8c, modelRes);
    SetModelEmission(&collar->mModelObject, 0x39ce);
    SetModelDiffuse(&collar->mModelObject, 0x7fff);
    SetModelLightFlags(&collar->mModelObject, 3);
    SetNodeUpdateCallback(&collar->mModelObject.mNode, UpdateCollar);
    return collar;
}

void UpdateCollar(struct CollarObject *collar) {
    struct DogObject *dog;
    const struct DogAccessory *accessory;
    s32 jointIndex;
    s32 breed;
    s32 dogScale;
    s32 scaleTableIndex;
    const struct BreedVec *breedScale;
    Vec3 posAndAxes[4];

    dog = GetLeadDogObject((s16) collar->mDogIndex);
    if (dog != NULL && GetDogCollarId(dog) == -1) {
        accessory = gDogAccessories;
        jointIndex = accessory->mJointIndex;
        breed = GetDogBreed(dog);
        dogScale = GetDogScale(dog);
        if (jointIndex == 0xb) {
            GetDogNeckPos(dog, &posAndAxes[0]);
        }
        if (jointIndex == 0xc) {
            GetDogHeadPos(dog, &posAndAxes[0]);
        }
        GetDogJointRotation(dog, &collar->mModelObject.mModelMtx, jointIndex);
        SetVec3_inline(&posAndAxes[1], collar->mModelObject.mModelMtx.mRows[0].x,
                       collar->mModelObject.mModelMtx.mRows[0].y, collar->mModelObject.mModelMtx.mRows[0].z);
        SetVec3_inline(&posAndAxes[2], collar->mModelObject.mModelMtx.mRows[1].x,
                       collar->mModelObject.mModelMtx.mRows[1].y, collar->mModelObject.mModelMtx.mRows[1].z);
        SetVec3_inline(&posAndAxes[3], collar->mModelObject.mModelMtx.mRows[2].x,
                       collar->mModelObject.mModelMtx.mRows[2].y, collar->mModelObject.mModelMtx.mRows[2].z);
        scaleTableIndex = accessory->mScaleTableIndex;
        if (scaleTableIndex == 0) {
            collar->mModelObject.mScale.x = dogScale;
            collar->mModelObject.mScale.y = dogScale;
            collar->mModelObject.mScale.z = dogScale;
        } else {
            breedScale = &gDogScaleTables[scaleTableIndex].mBreedScales[breed];
            collar->mModelObject.mScale.x = MUL_FIXED12_ROUNDED(breedScale->mX, dogScale);
            collar->mModelObject.mScale.y = MUL_FIXED12_ROUNDED(breedScale->mY, dogScale);
            collar->mModelObject.mScale.z = MUL_FIXED12_ROUNDED(breedScale->mZ, dogScale);
        }
        ScaleVec3_inline(&posAndAxes[1], accessory->mBreedOffsets[breed].mX);
        ScaleVec3_inline(&posAndAxes[2], accessory->mBreedOffsets[breed].mY);
        ScaleVec3_inline(&posAndAxes[3], accessory->mBreedOffsets[breed].mZ);
        collar->mModelObject.mPos.x =
            posAndAxes[0].x + MUL_FIXED12_ROUNDED(dogScale, posAndAxes[1].x + posAndAxes[2].x + posAndAxes[3].x);
        collar->mModelObject.mPos.y =
            posAndAxes[0].y + MUL_FIXED12_ROUNDED(dogScale, posAndAxes[1].y + posAndAxes[2].y + posAndAxes[3].y);
        collar->mModelObject.mPos.z =
            posAndAxes[0].z + MUL_FIXED12_ROUNDED(dogScale, posAndAxes[1].z + posAndAxes[2].z + posAndAxes[3].z);
    } else {
        collar->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    }
    UpdateModelAnims(collar);
}

void EnterDogWalkPoopLeftStartB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHL_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopRightStartB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHR_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopStartA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_ST_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopLeftB(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_POOHL_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void EnterDogWalkPoopRightB(struct DogObject *dog) {

    dog->mNextAnimIds[0] = DOG_ANIM_POOHR_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}
