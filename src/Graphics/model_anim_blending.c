#include "Graphics/model_anim_blending.h"
#include "Graphics/vram_upload_queue.h"
#include "Graphics/oam_cell_loading.h"
#include "matrix_4x3_translate.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "geometry_display_list_send.h"
#include "model_material_set.h"
#include "file_read_calls.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_archive_streaming.h"
#include "Graphics/model_node_commands.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Graphics/material_animation_setup.h"
#include "Graphics/model_object_setup.h"
#include "model_draw_opcodes.h"
#include "Item/item_update_and_draw.h"
#include "joint_srt_send_basic.h"

static inline s64 GetLengthSquared_inline(const Vec3 *vec) {
    s64 sum;
    s32 y;
    s32 x;
    s32 z;

    y = vec->y;
    x = vec->x;
    z = vec->z;
    sum = SQUARE_SUM3(x, y, z);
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
    result->mFlag = JOINT_RESULT_ALL_DEFAULT;
    do {
        mapData = anmObj->mMapData[jointIndex];
        if (mapData & 0x100) {
            anmObj->mFuncAnm(result, anmObj, mapData & 0xff);
            if (result->mFlag & JOINT_RESULT_NO_SCALE) {
                result->mScale.x = FIXED12_UNIT;
                result->mScale.y = FIXED12_UNIT;
                result->mScale.z = FIXED12_UNIT;
            }
            if (result->mFlag & JOINT_RESULT_NO_SCALE_EX0) {
                result->mScaleEx0.x = FIXED12_UNIT;
                result->mScaleEx0.y = FIXED12_UNIT;
                result->mScaleEx0.z = FIXED12_UNIT;
            }
            if (result->mFlag & JOINT_RESULT_NO_SCALE_EX1) {
                result->mScaleEx1.x = FIXED12_UNIT;
                result->mScaleEx1.y = FIXED12_UNIT;
                result->mScaleEx1.z = FIXED12_UNIT;
            }
            if (result->mFlag & JOINT_RESULT_NO_ROT) {
                result->mRot.mRows[0].x = FIXED12_UNIT;
                result->mRot.mRows[1].y = FIXED12_UNIT;
                result->mRot.mRows[2].z = FIXED12_UNIT;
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
    BOOL computed;
    MtxFx43 *keptMtx;
    s32 weight;

    model = gCurrentModelObject->mModel;
    joint = model->mNodes[(s16) jointIndex].mAnim;
    weight = joint->mBlendRatio;
    keptMtx = &model->mBlendMtxs[jointIndex];
    computed = ComputeJointAnimResult(result, anmObj, jointIndex);
    if (weight < FIXED12_UNIT) {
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
    BOOL blending;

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
            blending = (object->mModelFlags & MODEL_FLAG_BLEND_JOINTS) ? TRUE : FALSE;
            AdvanceAnimFrame(&nsbcaAnim->mFrameState);
            if (blending) {
                nsbcaAnim->mBlendFrames++;
                if (nsbcaAnim->mBlendFrames >= nsbcaAnim->mBlendFrameCount) {
                    nsbcaAnim->mBlendFrames = nsbcaAnim->mBlendFrameCount;
                    nsbcaAnim->mBlendRatio = FIXED12_UNIT;
                } else {
                    nsbcaAnim->mBlendRatio = TO_FIXED12(nsbcaAnim->mBlendFrames) / nsbcaAnim->mBlendFrameCount;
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
    void *resMdl;

    object = node;
    gCurrentModelObject = object;
    if (object->mModel != NULL && !(object->mModelFlags & MODEL_FLAG_HIDDEN)) {
        MI_Copy36B(&object->mModelMtx, &rotation);
        if (!(object->mModelFlags & MODEL_FLAG_SINGLE_SHAPE)) {
            NNS_G3dGlbSetBaseScale(&object->mScale);
            MI_Copy36B(&rotation, &NNS_G3dGlb.mPrmBaseRot);
            NNS_G3dGlb.mFlag &= ~0xa4;
            NNS_G3dGlbSetBaseTrans(&object->mPos);
            NNS_G3dGlbPolygonAttr(15, 0, 2, object->mPolygonId, object->mAlpha, 0);
            if (!(object->mModelFlags & MODEL_FLAG_CAMERA_WITH_BASE)) {
                WriteG3dCamera();
            } else {
                WriteG3dCameraWithBase();
            }
            NNS_G3dDraw(&object->mModel->mRenderObj);
        } else {
            resMdl = object->mModel->mRenderObj.mResMdl;
            if (NNS_G3dGlb.mFlag & 1) {
                WriteG3dCamera();
            }
            modelMtx = object->mModelMtx;
            SetMtxTranslation_inline(&modelMtx, object->mPos.x, object->mPos.y, object->mPos.z);
            NNS_G3dGeBufferOP_N(0x17, &modelMtx, 12);
            NNS_G3dGeBufferOP_N(0x1b, &object->mScale, 3);
            NNS_G3dMdlSetMdlPolygonID(resMdl, object->mMatId, object->mPolygonId);
            resMdl = object->mModel->mRenderObj.mResMdl;
            NNS_G3dDraw1Mat1Shp(resMdl, object->mMatId, object->mShpId, TRUE);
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
        if (!(child->mListFlags & 1)) {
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
        FS_ReadFileAsync(&buffer->mFile, buffer, FILE_SIZE(buffer->mFile));
        buffer->mAnmId = animId;
    }
    slot->mLoadState = ANIM_SLOT_READING;
    slot->mBuffers[slot->mBufferIndex ^ 1] = buffer;
    buffer->mUseCount++;
    return TRUE;
}
