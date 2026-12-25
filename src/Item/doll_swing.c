#include "Item/doll_swing.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "vector_length_and_normalize.h"
#include "System/vector_matrix_math.h"
#include "Graphics/model_node_commands.h"
#include "Item/physics_and_doll_items.h"
#include "Item/item_object_init.h"

const BOOL gDollNodeSwings[6] = {FALSE, TRUE, TRUE, TRUE, TRUE, TRUE};

static inline BOOL IsDollVecLong(Vec3 *vec) {
    if (vec->x > 40) {
        return TRUE;
    }
    if (vec->x < -40) {
        return TRUE;
    }
    if (vec->y > 40) {
        return TRUE;
    }
    if (vec->y < -40) {
        return TRUE;
    }
    if (vec->z > 40) {
        return TRUE;
    }
    if (vec->z < -40) {
        return TRUE;
    }
    return FALSE;
}

static inline void ScaleDollVec(Vec3 *dst, Vec3 *src, s32 scale) {
    dst->x = MulFixedRounded_inline(src->x, scale);
    dst->y = MulFixedRounded_inline(src->y, scale);
    dst->z = MulFixedRounded_inline(src->z, scale);
}

static inline void ClampDollMin(s32 *value, s32 low) {
    if (*value < low) {
        *value = low;
    }
}

static inline void ClampDollMax(s32 *value, s32 high) {
    if (*value > high) {
        *value = high;
    }
}

static inline void ClampDollSide(s32 *value, s32 node, s32 limit) {
    if (node == 1 || node == 3) {
        ClampDollMin(value, -limit);
    } else {
        ClampDollMax(value, limit);
    }
}

static inline void ClampDollRange(s32 *value, s32 limit) {
    ClampDollMin(value, -limit);
    ClampDollMax(value, limit);
}

static inline void TransposeDollRotation(MtxFx43 *dst, MtxFx43 *src) {
    s32 elem1;
    s32 elem2;
    s32 elem5;

    elem1 = src->mAxes.mElements[1];
    elem2 = src->mAxes.mElements[2];
    elem5 = src->mAxes.mElements[5];
    dst->mAxes.mElements[1] = src->mAxes.mElements[3];
    dst->mAxes.mElements[2] = src->mAxes.mElements[6];
    dst->mAxes.mElements[5] = src->mAxes.mElements[7];
    dst->mAxes.mElements[3] = elem1;
    dst->mAxes.mElements[6] = elem2;
    dst->mAxes.mElements[7] = elem5;
    dst->mAxes.mElements[0] = src->mAxes.mElements[0];
    dst->mAxes.mElements[4] = src->mAxes.mElements[4];
    dst->mAxes.mElements[8] = src->mAxes.mElements[8];
    dst->mRows[3].x = 0;
    dst->mRows[3].y = 0;
    dst->mRows[3].z = 0;
}

// node callback: swinging nodes trail the movement of the item, fall (node 5 does not) and are limited
void SwingDollNode(NNSG3dRS *render, MtxFx43 *nodeMtx) {
    struct ItemObject *item;
    struct DollWork *work;
    s32 node;
    MtxFx43 *lastMtx;
    long amount;
    s32 i;
    MtxFx43 invRotation;
    Vec3 position;
    Vec3 tipAxis;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;
    Vec3 pushX;
    Vec3 pushY;
    Vec3 direction;
    Vec3 movement;

    item = (struct ItemObject *) gCurrentModelObject;
    work = item->mWork;
    for (i = 0; i < 6; i++) {
        if (render->mC[1] == work->mNodeIds[i]) {
            node = i;
        }
    }
    if (!gDollNodeSwings[node]) {
        return;
    }
    lastMtx = &work->mNodeMtxs[node];
    if (!work->mStarted[node]) {
        *lastMtx = *nodeMtx;
        work->mStarted[node] = TRUE;
        SetVec3_inline(&position, lastMtx->mRows[3].x, lastMtx->mRows[3].y, lastMtx->mRows[3].z);
        TransformPoint(&position, &item->mMotion.mRotation, &position);
        VEC_Add(&position, &item->mMotion.mPos, &work->mNodePositions[node]);
        SetVec3_inline(&tipAxis, nodeMtx->mRows[0].x, nodeMtx->mRows[0].y, nodeMtx->mRows[0].z);
        TransformPoint(&tipAxis, &item->mMotion.mRotation, &tipAxis);
        ScaleDollVec(&work->mTipOffsets[node], &tipAxis, work->mNodeLengths[node]);
        return;
    }
    SetVec3_inline(&position, nodeMtx->mRows[3].x, nodeMtx->mRows[3].y, nodeMtx->mRows[3].z);
    TransformPoint(&position, &item->mMotion.mRotation, &position);
    VEC_Add(&position, &item->mMotion.mPos, &position);
    TransposeDollRotation(&invRotation, &item->mMotion.mRotation);
    SetVec3_inline(&axisY, lastMtx->mRows[1].x, lastMtx->mRows[1].y, lastMtx->mRows[1].z);
    SetVec3_inline(&axisZ, lastMtx->mRows[2].x, lastMtx->mRows[2].y, lastMtx->mRows[2].z);
    VEC_Subtract(&work->mNodePositions[node], &position, &movement);
    VEC_Add(&movement, &work->mTipOffsets[node], &direction);
    work->mNodePositions[node] = position;
    if (node != 5) {
        direction.y -= work->mNodeLengths[node] >> 3;
    }
    if (item->mStatus.mState == ITEM_STATE_FREE && node != 5) {
        amount = position.y + direction.y;
        if (amount < 0) {
            amount = -amount;
            direction.y += amount;
            if (GetAbsValue_inline(direction.x) < 41) {
                direction.x = 41;
            } else if (direction.x > 0) {
                direction.x += amount;
            } else {
                direction.x -= amount;
            }
            if (GetAbsValue_inline(direction.z) < 41) {
                direction.z = 41;
            } else if (direction.z > 0) {
                direction.z += amount;
            } else {
                direction.z -= amount;
            }
        }
    }
    TransformPoint(&direction, &invRotation, &axisX);
    if (node >= 1 && node <= 4) {
        s32 length = work->mNodeLengths[node];
        s32 halfLength = length >> 1;

        ClampDollMax(&axisX.y, length >> 3);
        ClampDollSide(&axisX.x, node, halfLength);
        SetVec3_inline(&pushY, nodeMtx->mRows[1].x, nodeMtx->mRows[1].y, nodeMtx->mRows[1].z);
        pushY.x >>= 4;
        pushY.y >>= 4;
        pushY.z >>= 4;
        VEC_Add(&axisY, &pushY, &axisY);
    }
    if (node == 5) {
        amount = work->mNodeLengths[node];
        ClampDollMin(&axisX.y, -amount);
        ClampDollMin(&axisX.y, 0);
        ClampDollRange(&axisX.x, amount);
        ClampDollMin(&axisX.z, 0x802);
        ClampDollMin(&axisY.y, 0x802);
        SetVec3_inline(&pushX, nodeMtx->mRows[0].x, nodeMtx->mRows[0].y, nodeMtx->mRows[0].z);
        ScaleDollVec(&pushX, &pushX, work->mNodeLengths[node] >> 4);
        SetVec3_inline(&pushY, nodeMtx->mRows[1].x, nodeMtx->mRows[1].y, nodeMtx->mRows[1].z);
        ScaleDollVec(&pushY, &pushY, work->mNodeLengths[node] >> 4);
        VEC_Add(&axisX, &pushX, &axisX);
        VEC_Add(&axisY, &pushY, &axisY);
    }
    if (IsDollVecLong(&axisX)) {
        VEC_Normalize(&axisX, &axisX);
    } else {
        SetVec3_inline(&axisX, lastMtx->mRows[0].x, lastMtx->mRows[0].y, lastMtx->mRows[0].z);
    }
    VEC_CrossProduct(&axisX, &axisY, &axisZ);
    if (axisZ.x == 0 && axisZ.y == 0 && axisZ.z == 0) {
        VEC_CrossProduct(&axisX, &axisZ, &axisY);
        axisY.x = -axisY.x;
        axisY.y = -axisY.y;
        axisY.z = -axisY.z;
        if (axisY.x == 0 && axisY.y == 0 && axisY.z == 0) {
            SetVec3_inline(&axisY, lastMtx->mRows[1].x, lastMtx->mRows[1].y, lastMtx->mRows[1].z);
        } else {
            VEC_Normalize(&axisY, &axisY);
        }
        VEC_CrossProduct(&axisX, &axisY, &axisZ);
        if (axisZ.x == 0 && axisZ.y == 0 && axisZ.z == 0) {
            SetVec3_inline(&axisZ, lastMtx->mRows[2].x, lastMtx->mRows[2].y, lastMtx->mRows[2].z);
        }
    } else {
        VEC_Normalize(&axisZ, &axisZ);
        VEC_CrossProduct(&axisZ, &axisX, &axisY);
        if (axisY.x == 0 && axisY.y == 0 && axisY.z == 0) {
            SetVec3_inline(&axisY, lastMtx->mRows[1].x, lastMtx->mRows[1].y, lastMtx->mRows[1].z);
        }
    }
    nodeMtx->mRows[0].x = axisX.x;
    nodeMtx->mRows[0].y = axisX.y;
    nodeMtx->mRows[0].z = axisX.z;
    nodeMtx->mRows[1].x = axisY.x;
    nodeMtx->mRows[1].y = axisY.y;
    nodeMtx->mRows[1].z = axisY.z;
    nodeMtx->mRows[2].x = axisZ.x;
    nodeMtx->mRows[2].y = axisZ.y;
    nodeMtx->mRows[2].z = axisZ.z;
    *lastMtx = *nodeMtx;
    SetVec3_inline(&axisX, lastMtx->mRows[0].x, lastMtx->mRows[0].y, lastMtx->mRows[0].z);
    TransformPoint(&axisX, &item->mMotion.mRotation, &direction);
    ScaleDollVec(&work->mTipOffsets[node], &direction, work->mNodeLengths[node]);
}
