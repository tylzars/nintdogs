#include "Item/toy_dog_swing.h"
#include "vector_length_and_normalize.h"
#include "vector_add_subtract_dot.h"
#include "vector_cross_product.h"
#include "Item/item_object_init.h"
#include "System/vector_matrix_math.h"
#include "Graphics/model_node_commands.h"
#include "Item/toy_dog_item.h"

const BOOL gTdogNodeSwings[7] = {FALSE, TRUE, TRUE, TRUE, TRUE, TRUE, FALSE};
const s32 gTdogNodeLengths[7] = {0, 0x1000, 0x1000, 0x1000, 0x1000, 0x2000, 0};

static inline BOOL IsTdogVecLong(Vec3 *vec) {
    if (vec->x > 0x28) {
        return TRUE;
    }
    if (vec->x < -0x28) {
        return TRUE;
    }
    if (vec->y > 0x28) {
        return TRUE;
    }
    if (vec->y < -0x28) {
        return TRUE;
    }
    if (vec->z > 0x28) {
        return TRUE;
    }
    if (vec->z < -0x28) {
        return TRUE;
    }
    return FALSE;
}

static inline void TransposeTdogRotation(const MtxFx43 *src, MtxFx43 *dst) {
    s32 row0y;
    s32 row0z;
    s32 row1z;

    row0y = src->mRows[0].y;
    row0z = src->mRows[0].z;
    row1z = src->mRows[1].z;
    dst->mRows[0].y = src->mRows[1].x;
    dst->mRows[0].z = src->mRows[2].x;
    dst->mRows[1].z = src->mRows[2].y;
    dst->mRows[1].x = row0y;
    dst->mRows[2].x = row0z;
    dst->mRows[2].y = row1z;
    dst->mRows[0].x = src->mRows[0].x;
    dst->mRows[1].y = src->mRows[1].y;
    dst->mRows[2].z = src->mRows[2].z;
    dst->mRows[3].x = 0;
    dst->mRows[3].y = 0;
    dst->mRows[3].z = 0;
}

// node callback: swinging nodes trail the movement of the item, fall (node 5 does not) and are limited
void SwingTdogNode(NNSG3dRS *render, MtxFx43 *nodeMtx) {
    struct ItemObject *item;
    struct TdogWork *work;
    s32 node;
    MtxFx43 *lastMtx;
    s32 index;
    s32 depth;
    s32 length;
    s32 halfWidth;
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
    for (index = 0; index < 7; index++) {
        if (render->mC[1] == work->mNodeIds[index]) {
            node = index;
        }
    }
    if (!gTdogNodeSwings[node]) {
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
        work->mTipOffsets[node].x = ROUND12((fx64) tipAxis.x * gTdogNodeLengths[node]);
        work->mTipOffsets[node].y = ROUND12((fx64) tipAxis.y * gTdogNodeLengths[node]);
        work->mTipOffsets[node].z = ROUND12((fx64) tipAxis.z * gTdogNodeLengths[node]);
        return;
    }
    SetVec3_inline(&position, nodeMtx->mRows[3].x, nodeMtx->mRows[3].y, nodeMtx->mRows[3].z);
    TransformPoint(&position, &item->mMotion.mRotation, &position);
    VEC_Add(&position, &item->mMotion.mPos, &position);
    TransposeTdogRotation(&item->mMotion.mRotation, &invRotation);
    SetVec3_inline(&axisY, lastMtx->mRows[1].x, lastMtx->mRows[1].y, lastMtx->mRows[1].z);
    SetVec3_inline(&axisZ, lastMtx->mRows[2].x, lastMtx->mRows[2].y, lastMtx->mRows[2].z);
    VEC_Subtract(&work->mNodePositions[node], &position, &movement);
    VEC_Add(&movement, &work->mTipOffsets[node], &direction);
    work->mNodePositions[node] = position;
    if (node != 5) {
        direction.y -= gTdogNodeLengths[node] >> 3;
    }
    if (item->mStatus.mState == ITEM_STATE_FREE && node != 5) {
        depth = position.y + direction.y;
        if (depth < 0) {
            depth = -depth;
            direction.y += depth;
            if ((direction.x > 0 ? direction.x : -direction.x) < 0x29) {
                direction.x = 0x29;
            } else if (direction.x > 0) {
                direction.x += depth;
            } else {
                direction.x -= depth;
            }
            if ((direction.z > 0 ? direction.z : -direction.z) < 0x29) {
                direction.z = 0x29;
            } else if (direction.z > 0) {
                direction.z += depth;
            } else {
                direction.z -= depth;
            }
        }
    }
    TransformPoint(&direction, &invRotation, &axisX);
    if (node >= 1 && node <= 4) {
        s32 halfLength;
        s32 fullLength;

        fullLength = gTdogNodeLengths[node];
        halfLength = fullLength >> 1;
        if (axisX.y > fullLength >> 3) {
            axisX.y = fullLength >> 3;
        }
        if (node == 1 || node == 3) {
            if (axisX.x < -halfLength) {
                axisX.x = -halfLength;
            }
        } else {
            if (axisX.x > halfLength) {
                axisX.x = halfLength;
            }
        }
        SetVec3_inline(&pushY, nodeMtx->mRows[1].x, nodeMtx->mRows[1].y, nodeMtx->mRows[1].z);
        pushY.x >>= 4;
        pushY.y >>= 4;
        pushY.z >>= 4;
        VEC_Add(&axisY, &pushY, &axisY);
    }
    if (node == 5) {
        length = gTdogNodeLengths[node];
        if (axisX.y < -length >> 1) {
            axisX.y = -length >> 1;
        }
        if (axisX.y < 0) {
            axisX.y = 0;
        }
        halfWidth = length >> 1;
        if (axisX.x < -halfWidth) {
            axisX.x = -halfWidth;
        }
        if (axisX.x > halfWidth) {
            axisX.x = halfWidth;
        }
        if (axisX.z < 0x19a) {
            axisX.z = 0x19a;
        }
        if (axisY.y < 0x19a) {
            axisY.y = 0x19a;
        }
        length >>= 4;
        SetVec3_inline(&pushX, nodeMtx->mRows[0].x, nodeMtx->mRows[0].y, nodeMtx->mRows[0].z);
        pushX.x = ROUND12((fx64) pushX.x * length);
        pushX.y = ROUND12((fx64) pushX.y * length);
        pushX.z = ROUND12((fx64) pushX.z * length);
        SetVec3_inline(&pushY, nodeMtx->mRows[1].x, nodeMtx->mRows[1].y, nodeMtx->mRows[1].z);
        pushY.x = ROUND12((fx64) pushY.x * length);
        pushY.y = ROUND12((fx64) pushY.y * length);
        pushY.z = ROUND12((fx64) pushY.z * length);
        VEC_Add(&axisX, &pushX, &axisX);
        VEC_Add(&axisY, &pushY, &axisY);
    }
    if (IsTdogVecLong(&axisX)) {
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
    work->mTipOffsets[node].x = ROUND12((fx64) direction.x * gTdogNodeLengths[node]);
    work->mTipOffsets[node].y = ROUND12((fx64) direction.y * gTdogNodeLengths[node]);
    work->mTipOffsets[node].z = ROUND12((fx64) direction.z * gTdogNodeLengths[node]);
}
