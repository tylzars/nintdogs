#include "Item/item_floor_contact.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_object_init.h"
#include "System/vector_matrix_math.h"

Vec3 gFloorDownVector = {0, -4096, 0};
Vec3 gFloorUpVector = {0, 0x1000, 0};

static inline void LerpVec3_inline(Vec3 *out, Vec3 *fromVec, Vec3 *toVec, s32 weight) {
    out->x = fromVec->x + MUL_FIXED12_ROUNDED(weight, toVec->x - fromVec->x);
    out->y = fromVec->y + MUL_FIXED12_ROUNDED(weight, toVec->y - fromVec->y);
    out->z = fromVec->z + MUL_FIXED12_ROUNDED(weight, toVec->z - fromVec->z);
}

// Tests an item's rotated box against the floor and turns it toward the face that should lie down
BOOL ComputeItemFloorContact(struct ItemObject *item, void *halfExtents, void *faceWeights, void *push,
                             void *rotation) {
    struct ItemObject *body = item;
    Vec3 *extent = halfExtents;
    s32 *weights = faceWeights;
    Vec3 *pushOut = push;
    MtxFx43 *rotationOut = rotation;
    Vec3 pos;
    MtxFx43 itemRotation;
    s32 i;
    s32 lowFace;
    s32 lowY;
    s32 lift;
    s32 weight;
    Vec3 localAxes[3];
    Vec3 faces[6];
    Vec3 weighted[6];

    pos = body->mMotion.mPos;
    itemRotation = body->mMotion.mRotation;
    lift = 0;
    SetVec3_inline(&localAxes[0], extent->x, 0, 0);
    SetVec3_inline(&localAxes[1], 0, extent->y, 0);
    SetVec3_inline(&localAxes[2], 0, 0, extent->z);
    lowFace = -1;
    lowY = 0x3e8000;
    TransformPoint(&localAxes[0], &itemRotation, &faces[0]);
    TransformPoint(&localAxes[1], &itemRotation, &faces[2]);
    TransformPoint(&localAxes[2], &itemRotation, &faces[4]);
    faces[1].x = -faces[0].x;
    faces[1].y = -faces[0].y;
    faces[1].z = -faces[0].z;
    faces[3].x = -faces[2].x;
    faces[3].y = -faces[2].y;
    faces[3].z = -faces[2].z;
    faces[5].x = -faces[4].x;
    faces[5].y = -faces[4].y;
    faces[5].z = -faces[4].z;
    if (weights != NULL) {
        weight = weights[0];
        weighted[0].x = MUL_FIXED12_ROUNDED(faces[0].x, weight);
        weighted[0].y = MUL_FIXED12_ROUNDED(faces[0].y, weight);
        weighted[0].z = MUL_FIXED12_ROUNDED(faces[0].z, weight);
        weight = weights[1];
        weighted[1].x = MUL_FIXED12_ROUNDED(faces[1].x, weight);
        weighted[1].y = MUL_FIXED12_ROUNDED(faces[1].y, weight);
        weighted[1].z = MUL_FIXED12_ROUNDED(faces[1].z, weight);
        weight = weights[2];
        weighted[2].x = MUL_FIXED12_ROUNDED(faces[2].x, weight);
        weighted[2].y = MUL_FIXED12_ROUNDED(faces[2].y, weight);
        weighted[2].z = MUL_FIXED12_ROUNDED(faces[2].z, weight);
        weight = weights[3];
        weighted[3].x = MUL_FIXED12_ROUNDED(faces[3].x, weight);
        weighted[3].y = MUL_FIXED12_ROUNDED(faces[3].y, weight);
        weighted[3].z = MUL_FIXED12_ROUNDED(faces[3].z, weight);
        weight = weights[4];
        weighted[4].x = MUL_FIXED12_ROUNDED(faces[4].x, weight);
        weighted[4].y = MUL_FIXED12_ROUNDED(faces[4].y, weight);
        weighted[4].z = MUL_FIXED12_ROUNDED(faces[4].z, weight);
        weight = weights[5];
        weighted[5].x = MUL_FIXED12_ROUNDED(faces[5].x, weight);
        weighted[5].y = MUL_FIXED12_ROUNDED(faces[5].y, weight);
        weighted[5].z = MUL_FIXED12_ROUNDED(faces[5].z, weight);
    } else {
        weight = FX_Div(MUL_FIXED12_ROUNDED(extent->y, extent->z), extent->x);
        weighted[0].x = MUL_FIXED12_ROUNDED(faces[0].x, weight);
        weighted[0].y = MUL_FIXED12_ROUNDED(faces[0].y, weight);
        weighted[0].z = MUL_FIXED12_ROUNDED(faces[0].z, weight);
        weight = FX_Div(MUL_FIXED12_ROUNDED(extent->z, extent->x), extent->y);
        weighted[2].x = MUL_FIXED12_ROUNDED(faces[2].x, weight);
        weighted[2].y = MUL_FIXED12_ROUNDED(faces[2].y, weight);
        weighted[2].z = MUL_FIXED12_ROUNDED(faces[2].z, weight);
        weight = FX_Div(MUL_FIXED12_ROUNDED(extent->x, extent->y), extent->z);
        weighted[4].x = MUL_FIXED12_ROUNDED(faces[4].x, weight);
        weighted[4].y = MUL_FIXED12_ROUNDED(faces[4].y, weight);
        weighted[4].z = MUL_FIXED12_ROUNDED(faces[4].z, weight);
        weighted[5].x = -weighted[4].x;
        weighted[5].y = -weighted[4].y;
        weighted[5].z = -weighted[4].z;
        weighted[1].x = -weighted[0].x;
        weighted[1].y = -weighted[0].y;
        weighted[1].z = -weighted[0].z;
        weighted[3].x = -weighted[2].x;
        weighted[3].y = -weighted[2].y;
        weighted[3].z = -weighted[2].z;
    }
    for (i = 0; i < 6; i++) {
        if (faces[i].y < lowY) {
            lowY = faces[i].y;
            if (pos.y + faces[i].y < 0) {
                lowFace = i;
                lift = -(pos.y + faces[i].y);
            }
        }
    }
    pushOut->y += lift;
    if (lowFace >= 0) {
        lowY = 0x2710000;
        for (i = 0; i < 6; i++) {
            if (weighted[i].y < lowY) {
                lowFace = i;
                lowY = weighted[i].y;
            }
        }
    }
    if (lowFace >= 0) {
        Vec3 *face = &faces[lowFace];
        Vec3 downVec = gFloorDownVector;
        Vec3 upVec = gFloorUpVector;
        s32 blend;
        Vec3 rows[3];
        Vec3 newRows[3];

        blend = (FX_Div(VEC_DotProduct(face, &downVec), VEC_Mag(face)) >> 3) + 0xcc;
        SetVec3_inline(&rows[0], body->mMotion.mRotation.mRows[0].x, body->mMotion.mRotation.mRows[0].y,
                       body->mMotion.mRotation.mRows[0].z);
        SetVec3_inline(&rows[1], body->mMotion.mRotation.mRows[1].x, body->mMotion.mRotation.mRows[1].y,
                       body->mMotion.mRotation.mRows[1].z);
        SetVec3_inline(&rows[2], body->mMotion.mRotation.mRows[2].x, body->mMotion.mRotation.mRows[2].y,
                       body->mMotion.mRotation.mRows[2].z);
        if (blend > 0x1000) {
            blend = 0x1000;
        }
        switch (lowFace) {
            case 0:
                LerpVec3_inline(&newRows[0], &rows[0], &downVec, blend);
                break;
            case 1:
                LerpVec3_inline(&newRows[0], &rows[0], &upVec, blend);
                break;
            case 2:
                LerpVec3_inline(&newRows[1], &rows[1], &downVec, blend);
                break;
            case 3:
                LerpVec3_inline(&newRows[1], &rows[1], &upVec, blend);
                break;
            case 4:
                LerpVec3_inline(&newRows[2], &rows[2], &downVec, blend);
                break;
            case 5:
                LerpVec3_inline(&newRows[2], &rows[2], &upVec, blend);
                break;
        }
        switch (lowFace) {
            case 0:
            case 1:
                VEC_Normalize(&newRows[0], &newRows[0]);
                VEC_CrossProduct(&newRows[0], &rows[1], &newRows[2]);
                if (!NormalizeVecUnlessTiny_inline(&newRows[2])) {
                    if (newRows[0].x == 0 && newRows[0].y == 0) {
                        newRows[2].x = 0x1000;
                        newRows[2].y = 0;
                        newRows[2].z = 0;
                    } else {
                        SetVec3_inline(&newRows[2], newRows[0].y, -newRows[0].x, 0);
                        VEC_Normalize(&newRows[2], &newRows[2]);
                    }
                }
                VEC_CrossProduct(&newRows[2], &newRows[0], &newRows[1]);
                break;
            case 2:
            case 3:
                VEC_Normalize(&newRows[1], &newRows[1]);
                VEC_CrossProduct(&newRows[1], &rows[2], &newRows[0]);
                if (!NormalizeVecUnlessTiny_inline(&newRows[0])) {
                    if (newRows[1].x == 0 && newRows[1].y == 0) {
                        newRows[0].x = 0x1000;
                        newRows[0].y = 0;
                        newRows[0].z = 0;
                    } else {
                        SetVec3_inline(&newRows[0], newRows[1].y, -newRows[1].x, 0);
                        VEC_Normalize(&newRows[0], &newRows[0]);
                    }
                }
                VEC_CrossProduct(&newRows[0], &newRows[1], &newRows[2]);
                break;
            case 4:
            case 5:
                VEC_Normalize(&newRows[2], &newRows[2]);
                VEC_CrossProduct(&newRows[2], &rows[0], &newRows[1]);
                if (!NormalizeVecUnlessTiny_inline(&newRows[1])) {
                    if (newRows[2].x == 0 && newRows[2].y == 0) {
                        newRows[1].x = 0x1000;
                        newRows[1].y = 0;
                        newRows[1].z = 0;
                    } else {
                        SetVec3_inline(&newRows[1], newRows[2].y, -newRows[2].x, 0);
                        VEC_Normalize(&newRows[1], &newRows[1]);
                    }
                }
                VEC_CrossProduct(&newRows[1], &newRows[2], &newRows[0]);
                break;
        }
        rotationOut->mRows[0].x = newRows[0].x;
        rotationOut->mRows[0].y = newRows[0].y;
        rotationOut->mRows[0].z = newRows[0].z;
        rotationOut->mRows[1].x = newRows[1].x;
        rotationOut->mRows[1].y = newRows[1].y;
        rotationOut->mRows[1].z = newRows[1].z;
        rotationOut->mRows[2].x = newRows[2].x;
        rotationOut->mRows[2].y = newRows[2].y;
        rotationOut->mRows[2].z = newRows[2].z;
        rotationOut->mRows[3].x = 0;
        rotationOut->mRows[3].y = 0;
        rotationOut->mRows[3].z = 0;
        return TRUE;
    }
    return FALSE;
}
