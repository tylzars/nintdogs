#pragma once

#include "sound_archive_setup.h"

struct CollarObject;

extern struct Leads *gLeads;

struct Leads *GetLeads(void);
struct Leads *CreateLeads(NNSFndHeapHandle heap);
struct Leads **ClearLeadsPointer(void);
void LoadLeadsAndCollars(NNSFndHeapHandle heap);
void AddLeadsToView3d(void *view);
void SetFirstLeadDog(s32 dogIndex);
void SetSecondLeadDog(s32 dogIndex);
void HideLeadsAndCollars(void);
void ResetAndShowLeads(void);
struct LeadObject *GetDogLead(s32 dogIndex);
BOOL IsFirstLeadHeld(void);
BOOL SetLeadTouchEnabled(BOOL isEnabled);
BOOL IsLeadTouchEnabled(void);
struct DogObject *GetLeadDogObject(s32 dogIndex);
struct CollarObject *CreateCollar(NNSFndHeapHandle heap, void *modelRes);
void UpdateCollar(struct CollarObject *collar);
