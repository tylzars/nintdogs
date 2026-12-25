#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "matrix_4x3_basic_2.h"

struct NNSG3dRS;
struct Unkov004_0216d678;

extern const u8 gLeadJoint05Name[];
extern const u8 gLeadJoint04Name[];
extern const u8 gLeadJoint08Name[];
extern const u8 gLead01Name[];
extern const u8 gLeadJoint06Name[];
extern const u8 gLeadJoint02Name[];
extern const u8 gLeadJoint03Name[];
extern const u8 gLeadJoint07Name[];

struct Unkov004_0216d678 *CreateLead(NNSFndHeapHandle heap, void *model);
void SetLeadJoint08Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint07Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint06Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint05Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint04Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint03Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
void SetLeadJoint02Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
BOOL IsLeadHeld(struct Unkov004_0216d678 *lead);
void SetLeadSegmentMtx(struct NNSG3dRS *unused, MtxFx43 *mtx, s32 segment);
void SetLead01Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx);
