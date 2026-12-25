#pragma once

#include "main/code_020c9720.h"
#include "main/code_020ca670.h"

struct DogObject;

struct CollarObject {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ u16 mDogIndex;
};

struct Leads {
    /* 00 */ struct LeadObject *mFirstLead;
    /* 04 */ struct CollarObject *mFirstCollar;
    /* 08 */ struct LeadObject *mSecondLead;
    /* 0c */ struct CollarObject *mSecondCollar;
    /* 10 */ struct ModelRes *mLeadAModelRes;
    /* 14 */ struct ModelRes *mLeadBModelRes;
    /* 18 */ struct ModelRes *mCollarModelRes;
    /* 1c */ struct GroupNode mRootNode;
    /* 40 */ BOOL mTouchEnabled;
    /* 44 */ s16 mFirstDogIndex;
    /* 46 */ s16 mSecondDogIndex;
};

extern struct Leads *gLeads;

struct Leads *GetLeads(void);
struct Leads *CreateLeads(NNSFndHeapHandle heap);
struct Leads **ClearLeadsPointer(void);
void LoadLeadsAndCollars(NNSFndHeapHandle heap);
void AddLeadsToView3d(struct DogObject *view);
void SetFirstLeadDog(s32 dogIndex);
s32 SetSecondLeadDog(s32 dogIndex);
s32 HideLeadsAndCollars(void);
void ResetAndShowLeads(void);
struct LeadObject *GetDogLead(s32 dogIndex);
BOOL IsFirstLeadHeld(void);
BOOL SetLeadTouchEnabled(BOOL isEnabled);
BOOL IsLeadTouchEnabled(void);
struct DogObject *GetLeadDogObject(s32 dogIndex);
struct CollarObject *CreateCollar(NNSFndHeapHandle heap, void *modelRes);
void UpdateCollar(struct CollarObject *collar);
void EnterDogWalkPoopLeftStartB(struct DogObject *dog);
void EnterDogWalkPoopRightStartB(struct DogObject *dog);
void EnterDogWalkPoopStartA(struct DogObject *dog);
void EnterDogWalkPoopLeftB(struct DogObject *dog);
void EnterDogWalkPoopRightB(struct DogObject *dog);
