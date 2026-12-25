#pragma once

#include "matrix_4x3_axis_inverse.h"
#include "texture_size_and_key.h"

struct ObjectNode;
struct DogLoader;

void BlendPrevJointPose(const MtxFx43 *keptMtx, NNSG3dJntAnmResult *result, NNSG3dJntAnmResult *outResult, s32 weight);
BOOL ComputeJointAnimResult(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, s32 jointIndex);
BOOL BlendJointAnim(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 jointIndex);
void UpdateModelAnims(void *node);
void DrawModelObject(void *node);
void RunChildNodeCallbacks(struct ObjectNode *parent);
BOOL RequestDogAnim(struct DogLoader *loader, s16 layer, s32 animId);
