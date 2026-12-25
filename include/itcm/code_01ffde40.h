#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "code_02075030.h"
#include "code_020742bc.h"

struct Unk020c7c48W;
struct ObjectNode;

BOOL RequestDogAnim(struct Unk020c7c48W *loader, s16 layer, s32 animId);
void RunChildNodeCallbacks(struct ObjectNode *parent);
void DrawModelObject(void *node);
void UpdateModelAnims(void *node);
BOOL BlendJointAnim(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 jointIndex);
BOOL ComputeJointAnimResult(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, s32 jointIndex);
void BlendPrevJointPose(const MtxFx43 *keptMtx, NNSG3dJntAnmResult *result, NNSG3dJntAnmResult *outResult, s32 weight);
