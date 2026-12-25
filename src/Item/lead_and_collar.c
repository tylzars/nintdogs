#include "Item/lead_and_collar.h"
#include "Dog/Enter/dog_enter_walk_poop.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/worn_accessories.h"
#include "Dog/dog_archive_streaming.h"
#include "bounded_string_print.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "Graphics/model_anim_blending.h"
#include "Item/lead_reset.h"
#include "Item/lead_segment_joints.h"
#include "Item/dog_accessory_table.h"
#include "Item/item_update_and_draw.h"

struct Leads *gLeads;

struct Leads *GetLeads(void) {
    return gLeads;
}

struct Leads *CreateLeads(NNSFndHeapHandle heap) {
    struct Leads *leads;

    leads = gLeads;
    if (leads != NULL) {
        return leads;
    }
    leads = HeapAlloc(heap, sizeof(struct Leads));
    gLeads = leads;
    InitGroupNode(&leads->mRootNode);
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

void AddLeadsToView3d(void *view) {
    AddView3dNode(view, &gLeads->mRootNode);
}

void SetFirstLeadDog(s32 dogIndex) {
    gLeads->mFirstDogIndex = dogIndex;
    gLeads->mFirstLead->mDogIndex = (s64) dogIndex;
    gLeads->mFirstCollar->mDogIndex = dogIndex;
}

void SetSecondLeadDog(s32 dogIndex) {
    gLeads->mSecondDogIndex = dogIndex;
    gLeads->mSecondLead->mDogIndex = (s64) dogIndex;
    gLeads->mSecondCollar->mDogIndex = dogIndex;
}

void HideLeadsAndCollars(void) {
    gLeads->mFirstLead->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    gLeads->mFirstCollar->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    gLeads->mSecondLead->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    gLeads->mSecondCollar->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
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

    collar = CreateModelObject(heap, sizeof(struct CollarObject), modelRes);
    SetModelEmission(&collar->mModelObject, 0x39ce);
    SetModelDiffuse(&collar->mModelObject, COLOR15_WHITE);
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
