#pragma once

#include "types.h"
#include "code_02071e20.h"

struct DogObject;
struct ItemObject;
struct Unkov004_0216d678;
struct Unkov004_0216c680;
struct Unkov004_0216e3c4B;

extern struct Unkov004_0216e3c4B *gLeads;

void EnterDogState1156(struct DogObject *dog);
void EnterDogState1155(struct DogObject *dog);
void EnterDogState1154(struct DogObject *dog);
void EnterDogState1153(struct DogObject *dog);
void EnterDogState1152(struct DogObject *dog);
void UpdateCollar(struct Unkov004_0216c680 *collar);
struct Unkov004_0216c680 *CreateCollar(NNSFndHeapHandle heap, void *modelRes);
struct DogObject *GetLeadDogObject(s32 dogIndex);
BOOL IsLeadTouchEnabled(void);
BOOL SetLeadTouchEnabled(s32 isEnabled);
BOOL IsFirstLeadHeld(void);
struct Unkov004_0216d678 *GetDogLead(s32 dogIndex);
void ResetAndShowLeads(void);
s32 HideLeadsAndCollars(void);
s32 SetSecondLeadDog(s32 dogIndex);
void SetFirstLeadDog(s32 dogIndex);
void AddLeadsToView3d(struct DogObject *view);
void LoadLeadsAndCollars(NNSFndHeapHandle heap);
struct Unkov004_0216e3c4B **ClearLeadsPointer(void);
struct Unkov004_0216e3c4B *CreateLeads(NNSFndHeapHandle heap);
struct Unkov004_0216e3c4B *GetLeads(void);
