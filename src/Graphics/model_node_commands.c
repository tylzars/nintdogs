#include "Graphics/model_node_commands.h"
#include "model_rest_translation.h"
#include "model_draw_opcodes.h"
#include "geometry_display_list_send.h"
#include "geometry_buffer_flush.h"
#include "clip_vector_matrix_readback.h"
#include "registers.h"
#include "Graphics/scene_node_objects.h"
#include "Graphics/model_object_setup.h"
#include "Item/item_update_and_draw.h"
#include "joint_srt_send_basic.h"

#define NODE_COMMAND_STORE_MTX 0x20
#define NODE_COMMAND_RESTORE_MTX 0x40
#define NODE_COMMAND_STORE_RESTORE_MTX 0x60

const u8 gPivotElementIndices[9][4] = {{4, 5, 7, 8}, {3, 5, 6, 8}, {3, 4, 6, 7}, {1, 2, 7, 8}, {0, 2, 6, 8},
                                       {0, 1, 6, 7}, {1, 2, 4, 5}, {0, 2, 3, 5}, {0, 1, 3, 4}};

static inline struct ModelNode *GetJointEntry_inline(struct ModelNode *entries, s32 index) {
    return &entries[(s16) index];
}

static inline s32 GetDictEntryValue_inline(NNSG3dResDictEntryHeader *entry, u32 index) {
    return *DICT_ENTRY(s32, entry, index);
}

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin
void ProcessNodeDescCommand(NNSG3dRS *renderState, u32 option) {
    s32 flags;
    s32 length;
    NNSG3dJntAnmResult *jointResult;
    NNSG3dJntAnmResult *recorded;
    s32 nodeIndex;
    BOOL cached;
    NNSG3dRenderObj *renderObj;
    NNSG3dAnmObj *anmObj;
    u8 *dictBytes;
    s32 entriesOffset;
    u8 *nodeBytes;
    Vec3 *translation;
    u8 *nodeInfo;
    s32 infoEntries;
    s32 dataOffset;
    s16 *cursor;
    s32 transZ;
    s32 nodeFlags;
    s32 pivot;
    s32 first;
    s32 second;
    s32 pivotValue;
    s32 lastElement;
    struct ModelNode *joint;
    MtxFx43 *clipMtx;
    NNSG3dResNodeData *nodeData;
    s32 skipArg;
    s32 preArg;
    s32 postArg;
    MtxFx44 clipMtx44;
    NNSG3dJntAnmResult localResult;

    flags = renderState->mFlag;
    length = 4;
    if (flags & 0x400) {
        if (option == NODE_COMMAND_RESTORE_MTX || option == NODE_COMMAND_STORE_RESTORE_MTX) {
            length++;
        }
        if (option == NODE_COMMAND_STORE_MTX || option == NODE_COMMAND_STORE_RESTORE_MTX) {
            length++;
            if ((flags & RENDER_STATE_NO_GE_COMMANDS) == 0) {
                skipArg = renderState->mC[4];
                NNS_G3dGeBufferOP_N(0x14, &skipArg, 1);
            }
        }
        renderState->mC += length;
        return;
    }
    if (option == NODE_COMMAND_RESTORE_MTX || option == NODE_COMMAND_STORE_RESTORE_MTX) {
        length++;
        if (option == NODE_COMMAND_RESTORE_MTX) {
            preArg = renderState->mC[4];
        } else {
            preArg = renderState->mC[5];
        }
        if ((renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) == 0) {
            NNS_G3dGeBufferOP_N(0x14, &preArg, 1);
        }
    }
    jointResult = &localResult;
    renderState->mJntAnmResult = jointResult;
    nodeIndex = renderState->mC[1];
    recorded = renderState->mRenderObj->mRecJntAnm;
    if (recorded != NULL) {
        jointResult = &recorded[nodeIndex];
        cached = (renderState->mFlag & RENDER_STATE_RECORD) == 0;
    } else {
        cached = FALSE;
    }
    if (!cached) {
        jointResult->mFlag = 0;
        renderObj = renderState->mRenderObj;
        anmObj = renderObj->mAnmJnt;
        if (anmObj != NULL && renderObj->mFuncBlendJnt(jointResult, anmObj, nodeIndex)) {
            dictBytes = (u8 *) renderState->mResNodeInfo;
            entriesOffset = renderState->mResNodeInfo->mOfsEntry;
            nodeBytes = dictBytes +
                        GetDictEntryValue_inline((NNSG3dResDictEntryHeader *) (dictBytes + entriesOffset), nodeIndex);
            translation = (Vec3 *) (nodeBytes + 4);
            if (nodeIndex != 0 && (gCurrentModelObject->mModelFlags & MODEL_FLAG_NODE_DATA_TRANS) != 0) {
                if ((((NNSG3dResNodeData *) nodeBytes)->mFlag & NODE_DATA_MOVE_OMITTED) != 0) {
                    jointResult->mFlag |= JOINT_RESULT_NO_MOVE;
                } else {
                    jointResult->mTrans.x = translation->x;
                    jointResult->mTrans.y = translation->y;
                    jointResult->mTrans.z = translation->z;
                }
            }
        } else {
            nodeInfo = (u8 *) renderState->mResNodeInfo;
            infoEntries = renderState->mResNodeInfo->mOfsEntry;
            dataOffset = GetDictEntryValue_inline((NNSG3dResDictEntryHeader *) (nodeInfo + infoEntries), nodeIndex);
            nodeData = (NNSG3dResNodeData *) (nodeInfo + dataOffset);
            cursor = nodeData->mTransRotData;
            if ((nodeData->mFlag & NODE_DATA_MOVE_OMITTED) != 0) {
                jointResult->mFlag |= JOINT_RESULT_NO_MOVE;
            } else {
                jointResult->mTrans.x = *(s32 *) cursor;
                jointResult->mTrans.y = *(s32 *) (cursor + 2);
                transZ = *(s32 *) (cursor + 4);
                cursor += 6;
                jointResult->mTrans.z = transZ;
            }
            nodeFlags = nodeData->mFlag;
            if ((nodeFlags & 2) != 0) {
                jointResult->mFlag |= JOINT_RESULT_NO_ROT;
            } else if ((nodeFlags & 8) != 0) {
                pivot = (nodeFlags & 0xf0) >> 4;
                first = *cursor;
                second = cursor[1];
                MI_Zero36B(jointResult->mRot.mElements);
                cursor += 2;
                pivotValue = (nodeData->mFlag & NODE_DATA_ROT_FIXED_NEGATIVE) != 0 ? -0x1000 : 0x1000;
                jointResult->mRot.mElements[pivot] = pivotValue;
                jointResult->mRot.mElements[gPivotElementIndices[pivot][0]] = first;
                jointResult->mRot.mElements[gPivotElementIndices[pivot][1]] = second;
                if ((nodeData->mFlag & NODE_DATA_ROT_FLIP_SECOND) != 0) {
                    second = -second;
                }
                jointResult->mRot.mElements[gPivotElementIndices[pivot][2]] = second;
                if ((nodeData->mFlag & NODE_DATA_ROT_FLIP_FIRST) != 0) {
                    first = -first;
                }
                jointResult->mRot.mElements[gPivotElementIndices[pivot][3]] = first;
            } else {
                jointResult->mRot.mElements[0] = nodeData->mRotFirst;
                jointResult->mRot.mElements[1] = cursor[0];
                jointResult->mRot.mElements[2] = cursor[1];
                jointResult->mRot.mElements[3] = cursor[2];
                jointResult->mRot.mElements[4] = cursor[3];
                jointResult->mRot.mElements[5] = cursor[4];
                jointResult->mRot.mElements[6] = cursor[5];
                jointResult->mRot.mElements[7] = cursor[6];
                lastElement = cursor[7];
                cursor += 8;
                jointResult->mRot.mElements[8] = lastElement;
            }
            renderState->mFuncJntScale(jointResult, cursor, renderState->mC, nodeData->mFlag);
        }
    }
    renderState->mJntAnmResult = jointResult;
    if ((renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) == 0) {
        renderState->mFuncJntMtx(renderState->mJntAnmResult);
    }
    renderState->mJntAnmResult = NULL;
    joint = GetJointEntry_inline(gCurrentModelObject->mModel->mNodes, renderState->mC[1]);
    if (joint->mNodeCallback != NULL) {
        clipMtx = &gJointMtxPacket[0].mMtx;
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&clipMtx44) != 0) {
        }
        MTX_Copy44To43_(&clipMtx44, clipMtx);
        joint->mNodeCallback(renderState, clipMtx);
        MIi_CpuSend32(gJointMtxPacket, &reg_G3X_GXFIFO, sizeof(gJointMtxPacket[0]));
    }
    if (option == NODE_COMMAND_STORE_MTX || option == NODE_COMMAND_STORE_RESTORE_MTX) {
        length++;
        if ((renderState->mFlag & RENDER_STATE_NO_GE_COMMANDS) == 0) {
            postArg = renderState->mC[4];
            NNS_G3dGeBufferOP_N(0x13, &postArg, 1);
        }
    }
    renderState->mC += length;
}
#pragma section ITCM end

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
struct ModelObject *gCurrentModelObject = NULL;
struct JointMtxPacket gJointMtxPacket[1] = {
    {0x1b171012, 1, 2, {0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0x1000, 0, 0, 0}, {0x1000, 0x1000, 0x1000}},
};
#pragma section DTCM end
