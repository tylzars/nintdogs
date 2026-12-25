#pragma once

#include "code_02071e20.h"

struct DogObject;
struct CollarObject;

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
BOOL SetLeadTouchEnabled(s32 isEnabled);
BOOL IsLeadTouchEnabled(void);
struct DogObject *GetLeadDogObject(s32 dogIndex);
struct CollarObject *CreateCollar(NNSFndHeapHandle heap, void *modelRes);
void UpdateCollar(struct CollarObject *collar);
void EnterDogState1152(struct DogObject *dog);
void EnterDogState1153(struct DogObject *dog);
void EnterDogState1154(struct DogObject *dog);
void EnterDogState1155(struct DogObject *dog);
void EnterDogState1156(struct DogObject *dog);
