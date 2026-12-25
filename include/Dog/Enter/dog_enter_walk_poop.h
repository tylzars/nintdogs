#pragma once

#include "Graphics/scene_node_objects.h"
#include "Graphics/model_object_setup.h"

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

void EnterDogWalkPoopLeftStartB(struct DogObject *dog);
void EnterDogWalkPoopRightStartB(struct DogObject *dog);
void EnterDogWalkPoopStartA(struct DogObject *dog);
void EnterDogWalkPoopLeftB(struct DogObject *dog);
void EnterDogWalkPoopRightB(struct DogObject *dog);
