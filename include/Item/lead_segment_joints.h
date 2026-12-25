#pragma once

#include "Graphics/model_object_setup.h"

struct NNSG3dRS;

struct LeadObject {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ u8 mChain[0x18];
    /* a0 */ s32 mSegmentLength;
    /* a4 */ u8 mIsHeld;
    /* a5 */ u8 pad_a5[0x3];
    /* a8 */ Vec3 mFreeEndPos;
    /* b4 */ Vec3 mSideAxis;
    /* c0 */ Vec3 mUpAxis;
    /* cc */ Vec3 mFrontAxis;
    /* d8 */ s32 mChainLength;
    /* dc */ s16 mDogIndex;
    /* de */ u8 pad_de[0x2];
    /* e0 */ BOOL mIsSecondLead;
};

extern const u8 gLeadJoint05Name[];
extern const u8 gLeadJoint04Name[];
extern const u8 gLeadJoint08Name[];
extern const u8 gLead01Name[];
extern const u8 gLeadJoint06Name[];
extern const u8 gLeadJoint02Name[];
extern const u8 gLeadJoint03Name[];
extern const u8 gLeadJoint07Name[];

void SetLead01Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadSegmentMtx(struct NNSG3dRS *unused, MtxFx43 *mtx, s32 segment);
BOOL IsLeadHeld(struct LeadObject *lead);
void SetLeadJoint02Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint03Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint04Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint05Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint06Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint07Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint08Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
struct LeadObject *CreateLead(NNSFndHeapHandle heap, void *model);
