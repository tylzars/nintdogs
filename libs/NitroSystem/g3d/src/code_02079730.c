#include "code_02079730.h"
#include "animation_object_calc.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_02075030.h"
#include "code_0207874c.h"
#include "code_02079c6c.h"
#include "code_0207a9f8.h"

void getMdlRot_(NNSG3dJntAnmResult *out) {
    NNSG3dRS *renderState;
    NNSG3dResDict *nodeInfo;
    const NNSG3dResDictEntryHeader *dictEntries;
    const s16 *rotData;
    s32 flags;
    s32 first;
    s32 second;
    s32 pivot;
    const NNSG3dResNodeData *node;
    s32 pivotValue;

    renderState = NNS_G3dRS;
    nodeInfo = renderState->mResNodeInfo;
    dictEntries = OFFSET_PTR(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
    node = OFFSET_PTR(NNSG3dResNodeData, nodeInfo, *DICT_ENTRY(u32, dictEntries, renderState->mC[1]));
    flags = node->mFlag;
    rotData = node->mTransRotData;
    if ((flags & NODE_FLAG_MOVE_OMITTED) == 0) {
        rotData += 6;
    }
    if ((flags & 2) == 0) {
        if ((flags & 8) != 0) {
            pivot = (flags & 0xf0) >> 4;
            first = rotData[0];
            second = rotData[1];
            MI_Zero36B(out->mRot.mElements);
            pivotValue = (node->mFlag & NODE_DATA_ROT_FIXED_NEGATIVE) != 0 ? -0x1000 : 0x1000;
            out->mRot.mElements[pivot] = pivotValue;
            out->mRot.mElements[gRotPivotIndices[pivot].mFirstElement] = first;
            out->mRot.mElements[gRotPivotIndices[pivot].mOtherElements[0]] = second;
            if ((node->mFlag & NODE_DATA_ROT_FLIP_SECOND) != 0) {
                second = -second;
            }
            out->mRot.mElements[gRotPivotIndices[pivot].mOtherElements[1]] = second;
            if ((node->mFlag & NODE_DATA_ROT_FLIP_FIRST) != 0) {
                first = -first;
            }
            out->mRot.mElements[gRotPivotIndices[pivot].mOtherElements[2]] = first;
        } else {
            out->mRot.mElements[0] = node->mRotFirst;
            out->mRot.mElements[1] = rotData[0];
            out->mRot.mElements[2] = rotData[1];
            out->mRot.mElements[3] = rotData[2];
            out->mRot.mElements[4] = rotData[3];
            out->mRot.mElements[5] = rotData[4];
            out->mRot.mElements[6] = rotData[5];
            out->mRot.mElements[7] = rotData[6];
            out->mRot.mElements[8] = rotData[7];
        }
    } else {
        out->mFlag |= JOINT_RESULT_NO_ROT;
    }
}

void getJntSRTAnmResult_(const NNSG3dResJntAnm *jntAnm, u32 dataIdx, s32 frame, NNSG3dJntAnmResult *out, Vec3 *scale) {
    BOOL interpolate;
    u32 flags;
    const u32 *cursor;
    s32 row1Z;
    s32 row0Y;
    s32 row0X;
    s32 row1Y;
    s32 row0Z;
    s32 row1X;
    s32 scaleX[2];
    s32 scaleY[2];
    s32 scaleZ[2];

    cursor = OFFSET_PTR(u32, jntAnm, jntAnm->mTagOffsets[dataIdx]);
    flags = *cursor;
    if ((flags & 1) != 0) {
        out->mFlag = 7;
        return;
    }
    cursor++;
    if ((frame & 0xfff) != 0 && (jntAnm->mFlag & 1) != 0) {
        interpolate = 1;
    } else {
        interpolate = 0;
    }
    out->mFlag = 0;
    if ((flags & 6) == 0) {
        if ((flags & 8) == 0) {
            if (interpolate != 0) {
                getTransDataEx_(&out->mTrans.x, frame, cursor, jntAnm);
            } else {
                getTransData_(&out->mTrans.x, frame, cursor, jntAnm);
            }
            cursor += 2;
        } else {
            out->mTrans.x = *cursor++;
        }
        if ((flags & 0x10) == 0) {
            if (interpolate != 0) {
                getTransDataEx_(&out->mTrans.y, frame, cursor, jntAnm);
            } else {
                getTransData_(&out->mTrans.y, frame, cursor, jntAnm);
            }
            cursor += 2;
        } else {
            out->mTrans.y = *cursor++;
        }
        if ((flags & 0x20) == 0) {
            if (interpolate != 0) {
                getTransDataEx_(&out->mTrans.z, frame, cursor, jntAnm);
            } else {
                getTransData_(&out->mTrans.z, frame, cursor, jntAnm);
            }
            cursor += 2;
        } else {
            out->mTrans.z = *cursor++;
        }
    } else if ((flags & 2) != 0) {
        out->mFlag |= JOINT_RESULT_NO_MOVE;
    } else {
        getMdlTrans_(out);
    }
    if ((flags & 0xc0) == 0) {
        if ((flags & 0x100) == 0) {
            if (interpolate != 0) {
                getRotDataEx_(&out->mRot, frame, cursor, jntAnm);
            } else {
                getRotData_(&out->mRot, frame, cursor, jntAnm);
            }
            cursor += 2;
        } else {
            if (getRotDataByIdx_(&out->mRot, OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot3),
                                 OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot5), *cursor) != 0) {
                row1Z = out->mRot.mRows[1].z;
                row0X = out->mRot.mRows[0].x;
                row1X = out->mRot.mRows[1].x;
                row0Z = out->mRot.mRows[0].z;
                row0Y = out->mRot.mRows[0].y;
                row1Y = out->mRot.mRows[1].y;
                out->mRot.mRows[2].x = row0Y * row1Z - row0Z * row1Y >> 0xc;
                out->mRot.mRows[2].y = row0Z * row1X - row0X * row1Z >> 0xc;
                out->mRot.mRows[2].z = row0X * row1Y - row0Y * row1X >> 0xc;
            }
            cursor += 1;
        }
    } else if ((flags & 0x40) != 0) {
        out->mFlag |= JOINT_RESULT_NO_ROT;
    } else {
        getMdlRot_(out);
    }
    if ((flags & 0x600) == 0) {
        if ((flags & 0x800) == 0) {
            if (interpolate != 0) {
                getScaleDataEx_(scaleX, frame, cursor, jntAnm);
            } else {
                getScaleData_(scaleX, frame, cursor, jntAnm);
            }
            scale[0].x = scaleX[0];
            scale[1].x = scaleX[1];
        } else {
            scale[0].x = cursor[0];
            scale[1].x = cursor[1];
        }
        if ((flags & 0x1000) == 0) {
            if (interpolate != 0) {
                getScaleDataEx_(scaleY, frame, cursor + 2, jntAnm);
            } else {
                getScaleData_(scaleY, frame, cursor + 2, jntAnm);
            }
            scale[0].y = scaleY[0];
            scale[1].y = scaleY[1];
        } else {
            scale[0].y = cursor[2];
            scale[1].y = cursor[3];
        }
        if ((flags & 0x2000) == 0) {
            if (interpolate != 0) {
                getScaleDataEx_(scaleZ, frame, cursor + 4, jntAnm);
            } else {
                getScaleData_(scaleZ, frame, cursor + 4, jntAnm);
            }
            scale[0].z = scaleZ[0];
            scale[1].z = scaleZ[1];
        } else {
            scale[0].z = cursor[4];
            scale[1].z = cursor[5];
        }
    } else if ((flags & 0x200) != 0) {
        out->mFlag |= JOINT_RESULT_NO_SCALE;
    } else {
        getMdlScale_(out);
    }
}
