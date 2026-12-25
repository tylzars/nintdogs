#include "itcm/code_01ffde40.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "main/code_020208f4.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02074848.h"
#include "code_020748c0.h"
#include "code_02077618.h"
#include "code_0207782c.h"
#include "code_020780c4.h"
#include "code_02087e70.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020aa218.h"
#include "itcm/code_01ff8058.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"

static inline s64 GetLengthSquared_inline(const Vec3 *vec) {
    s64 sum;
    s32 y;
    s32 x;
    s32 z;

    y = vec->y;
    x = vec->x;
    z = vec->z;
    sum = SQUARE_SUM2(x, y);
    sum += (s64) z * z;
    return sum;
}

// Blends a kept joint matrix toward a new joint result by the weight and writes the blend into a joint result.
void BlendPrevJointPose(const MtxFx43 *keptMtx, NNSG3dJntAnmResult *result, NNSG3dJntAnmResult *outResult, s32 weight) {
    Vec3 start;
    Vec3 target;
    Vec3 delta;
    MtxFx33 rotation;
    Vec3 translation;

    SetVec3_inline(&start, keptMtx->mRows[0].x, keptMtx->mRows[0].y, keptMtx->mRows[0].z);
    SetVec3_inline(&target, result->mRot.mRows[0].x, result->mRot.mRows[0].y, result->mRot.mRows[0].z);
    VEC_Subtract(&target, &start, &delta);
    AddScaledVec3(weight, &delta, &start, &rotation.mRows[0]);
    SetVec3_inline(&start, keptMtx->mRows[1].x, keptMtx->mRows[1].y, keptMtx->mRows[1].z);
    SetVec3_inline(&target, result->mRot.mRows[1].x, result->mRot.mRows[1].y, result->mRot.mRows[1].z);
    VEC_Subtract(&target, &start, &delta);
    AddScaledVec3(weight, &delta, &start, &rotation.mRows[1]);
    VEC_CrossProduct(&rotation.mRows[0], &rotation.mRows[1], &rotation.mRows[2]);
    if (GetLengthSquared_inline(&rotation.mRows[0]) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&rotation.mRows[0], &rotation.mRows[0]);
    }
    if (GetLengthSquared_inline(&rotation.mRows[2]) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&rotation.mRows[2], &rotation.mRows[2]);
    }
    VEC_CrossProduct(&rotation.mRows[2], &rotation.mRows[0], &rotation.mRows[1]);
    start = keptMtx->mRows[3];
    target = result->mTrans;
    VEC_Subtract(&target, &start, &delta);
    AddScaledVec3(weight, &delta, &start, &translation);
    outResult->mRot.mRows[0].x = rotation.mRows[0].x;
    outResult->mRot.mRows[0].y = rotation.mRows[0].y;
    outResult->mRot.mRows[0].z = rotation.mRows[0].z;
    outResult->mRot.mRows[1].x = rotation.mRows[1].x;
    outResult->mRot.mRows[1].y = rotation.mRows[1].y;
    outResult->mRot.mRows[1].z = rotation.mRows[1].z;
    outResult->mRot.mRows[2].x = rotation.mRows[2].x;
    outResult->mRot.mRows[2].y = rotation.mRows[2].y;
    outResult->mRot.mRows[2].z = rotation.mRows[2].z;
    outResult->mTrans = translation;
}

BOOL ComputeJointAnimResult(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, s32 jointIndex) {
    vu32 zero;
    u16 mapData;

    zero = 0;
    MIi_CpuClearFast(zero, result, sizeof(NNSG3dJntAnmResult));
    result->mFlag = 0xffffffff;
    do {
        mapData = anmObj->mMapData[jointIndex];
        if (mapData & 0x100) {
            anmObj->mFuncAnm(result, anmObj, mapData & 0xff);
            if (result->mFlag & 1) {
                result->mScale.x = 0x1000;
                result->mScale.y = 0x1000;
                result->mScale.z = 0x1000;
            }
            if (result->mFlag & 8) {
                result->mScaleEx0.x = 0x1000;
                result->mScaleEx0.y = 0x1000;
                result->mScaleEx0.z = 0x1000;
            }
            if (result->mFlag & 0x10) {
                result->mScaleEx1.x = 0x1000;
                result->mScaleEx1.y = 0x1000;
                result->mScaleEx1.z = 0x1000;
            }
            if (result->mFlag & 2) {
                result->mRot.mRows[0].x = 0x1000;
                result->mRot.mRows[1].y = 0x1000;
                result->mRot.mRows[2].z = 0x1000;
            }
            return TRUE;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != NULL);
    return TRUE;
}

BOOL BlendJointAnim(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 jointIndex) {
    struct Model *model;
    struct NsbcaAnim *joint;
    s32 computed;
    MtxFx43 *keptMtx;
    s32 weight;

    model = gCurrentModelObject->mModel;
    joint = model->mNodes[(s16) jointIndex].mAnim;
    weight = joint->mBlendRatio;
    keptMtx = &model->mBlendMtxs[jointIndex];
    computed = ComputeJointAnimResult(result, anmObj, jointIndex);
    if (weight < 0x1000) {
        BlendPrevJointPose(keptMtx, result, result, weight);
    }
    MI_Copy36B(&result->mRot, keptMtx);
    keptMtx->mRows[3] = result->mTrans;
    return computed;
}

void UpdateModelAnims(void *node) {
    s16 nsbcaIndex;
    s32 nsbtpIndex;
    s32 nsbtaIndex;
    s32 nsbmaIndex;
    struct ModelObject *object;
    struct MatAnim *nsbtpAnim;
    struct MatAnim *nsbtaAnim;
    struct MatAnim *nsbmaAnim;
    struct NsbcaAnim *nsbcaAnim;
    s32 blending;

    object = node;
    gCurrentModelObject = object;
    if (object->mNsbtpAnimCount > 0) {
        for (nsbtpIndex = 0; nsbtpIndex < object->mNsbtpAnimCount; nsbtpIndex++) {
            nsbtpAnim = &object->mNsbtpAnims[nsbtpIndex];
            AdvanceAnimFrame(&nsbtpAnim->mPlayMode);
            if (nsbtpAnim->mAnmObj != NULL) {
                nsbtpAnim->mAnmObj->mFrame = nsbtpAnim->mPlayMode.mFrameIndex;
            }
        }
    }
    if (object->mNsbtaAnimCount > 0) {
        for (nsbtaIndex = 0; nsbtaIndex < object->mNsbtaAnimCount; nsbtaIndex++) {
            nsbtaAnim = &object->mNsbtaAnims[nsbtaIndex];
            AdvanceAnimFrame(&nsbtaAnim->mPlayMode);
            if (nsbtaAnim->mAnmObj != NULL) {
                nsbtaAnim->mAnmObj->mFrame = nsbtaAnim->mPlayMode.mFrameIndex;
            }
        }
    }
    if (object->mNsbmaAnimCount > 0) {
        for (nsbmaIndex = 0; nsbmaIndex < object->mNsbmaAnimCount; nsbmaIndex++) {
            nsbmaAnim = &object->mNsbmaAnims[nsbmaIndex];
            AdvanceAnimFrame(&nsbmaAnim->mPlayMode);
            if (nsbmaAnim->mAnmObj != NULL) {
                nsbmaAnim->mAnmObj->mFrame = nsbmaAnim->mPlayMode.mFrameIndex;
            }
        }
    }
    if (object->mNsbcaAnimCount > 0) {
        for (nsbcaIndex = 0; nsbcaIndex < object->mNsbcaAnimCount; nsbcaIndex++) {
            nsbcaAnim = &object->mNsbcaAnims[nsbcaIndex];
            blending = (object->mModelFlags & 2) ? TRUE : FALSE;
            AdvanceAnimFrame(&nsbcaAnim->mFrameState);
            if (blending) {
                nsbcaAnim->mBlendFrames++;
                if (nsbcaAnim->mBlendFrames >= nsbcaAnim->mBlendFrameCount) {
                    nsbcaAnim->mBlendFrames = nsbcaAnim->mBlendFrameCount;
                    nsbcaAnim->mBlendRatio = 0x1000;
                } else {
                    nsbcaAnim->mBlendRatio = (nsbcaAnim->mBlendFrames << 12) / nsbcaAnim->mBlendFrameCount;
                }
            }
            if (nsbcaAnim->mAnmObj != NULL) {
                nsbcaAnim->mAnmObj->mFrame = nsbcaAnim->mFrameState.mFrameIndex;
            }
        }
    }
    gCurrentModelObject = NULL;
}

static inline void SetMtxTranslation_inline(MtxFx43 *mtx, s32 x, s32 y, s32 z) {
    mtx->mRows[3].x = x;
    mtx->mRows[3].y = y;
    mtx->mRows[3].z = z;
}

void DrawModelObject(void *node) {
    struct ModelObject *object;
    MtxFx33 rotation;
    MtxFx43 modelMtx;
    void *scratch;

    object = node;
    gCurrentModelObject = object;
    if (object->mModel != NULL && !(object->mModelFlags & 1)) {
        MI_Copy36B(&object->mModelMtx, &rotation);
        if (!(object->mModelFlags & 8)) {
            scratch = &object->mScale;
            NNS_G3dGlbSetBaseScale(scratch);
            MI_Copy36B(&rotation, &NNS_G3dGlb.mPrmBaseRot);
            NNS_G3dGlb.mFlag &= ~0xa4;
            scratch = &object->mPos;
            NNS_G3dGlbSetBaseTrans(scratch);
            NNS_G3dGlbPolygonAttr(15, 0, 2, object->mPolygonId, object->mAlpha, 0);
            if (!(object->mModelFlags & 0x10)) {
                WriteG3dCamera();
            } else {
                WriteG3dCameraWithBase();
            }
            NNS_G3dDraw(&object->mModel->mRenderObj);
        } else {
            scratch = object->mModel->mRenderObj.mResMdl;
            if (NNS_G3dGlb.mFlag & 1) {
                WriteG3dCamera();
            }
            modelMtx = object->mModelMtx;
            SetMtxTranslation_inline(&modelMtx, object->mPos.x, object->mPos.y, object->mPos.z);
            NNS_G3dGeBufferOP_N(0x17, &modelMtx, 12);
            NNS_G3dGeBufferOP_N(0x1b, &object->mScale, 3);
            NNS_G3dMdlSetMdlPolygonID(scratch, object->mMatId, object->mPolygonId);
            scratch = object->mModel->mRenderObj.mResMdl;
            NNS_G3dDraw1Mat1Shp(scratch, object->mMatId, object->mShpId, TRUE);
        }
    }
    gCurrentModelObject = NULL;
}

// Calls the update and draw callbacks of each child node whose skip bit is clear.
void RunChildNodeCallbacks(struct ObjectNode *parent) {
    struct ObjectNode *first;
    struct ObjectNode *child;

    first = parent->mFirstChild;
    if (first == NULL) {
        return;
    }
    child = first;
    do {
        if ((child->mListFlags & 1) == NULL) {
            if (child->mUpdateCallback != NULL) {
                child->mUpdateCallback(child);
            }
            if (child->mDrawCallback != NULL) {
                child->mDrawCallback(child);
            }
        }
        child = child->mNext;
    } while (child != first);
}

BOOL RequestDogAnim(struct DogLoader *loader, s16 layer, s32 animId) {
    struct DogAnmSlot *slot;
    struct DogAnmBuffer *buffer;
    struct DogAnmBuffer *entry;
    s16 i;
    s16 j;

    slot = &loader->mAnmSlots[layer];
    buffer = NULL;
    for (i = 0; i < gDogAnmBufferPool->mBufferCount; i++) {
        entry = &gDogAnmBufferPool->mBuffers[i];
        if (entry->mAnmId == animId) {
            buffer = entry;
            break;
        }
    }
    if (buffer == NULL) {
        buffer = NULL;
        for (j = 0; j < gDogAnmBufferPool->mBufferCount; j++) {
            entry = &gDogAnmBufferPool->mBuffers[j];
            if (entry->mUseCount <= 0) {
                buffer = entry;
                break;
            }
        }
        OpenFileFastWrapper(&buffer->mFile, gDogAnmFileIds[animId]);
        FS_ReadFileAsync(&buffer->mFile, buffer, buffer->mFile.mProp.w.mUnk_08 - buffer->mFile.mProp.w.mUnk_04);
        buffer->mAnmId = animId;
    }
    slot->mLoadState = 1;
    slot->mBuffers[slot->mBufferIndex ^ 1] = buffer;
    buffer->mUseCount++;
    return TRUE;
}
