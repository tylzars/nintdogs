#pragma once

#include "types.h"
#include "code_02071e20.h"

struct DogObject;
struct ItemObject;
struct LeadObject;
struct CollarObject;
struct Leads;

extern struct Leads *gLeads;

void EnterDogState1156(struct DogObject *dog);
void EnterDogState1155(struct DogObject *dog);
void EnterDogState1154(struct DogObject *dog);
void EnterDogState1153(struct DogObject *dog);
void EnterDogState1152(struct DogObject *dog);
void UpdateCollar(struct CollarObject *collar);
struct CollarObject *CreateCollar(NNSFndHeapHandle heap, void *modelRes);
struct DogObject *GetLeadDogObject(s32 dogIndex);
BOOL IsLeadTouchEnabled(void);
BOOL SetLeadTouchEnabled(s32 isEnabled);
BOOL IsFirstLeadHeld(void);
struct LeadObject *GetDogLead(s32 dogIndex);
void ResetAndShowLeads(void);
s32 HideLeadsAndCollars(void);
s32 SetSecondLeadDog(s32 dogIndex);
void SetFirstLeadDog(s32 dogIndex);
void AddLeadsToView3d(struct DogObject *view);
void LoadLeadsAndCollars(NNSFndHeapHandle heap);
struct Leads **ClearLeadsPointer(void);
struct Leads *CreateLeads(NNSFndHeapHandle heap);
struct Leads *GetLeads(void);
