#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_control.h"
#include "Item/item_object_manager.h"
#include "DogCamera/camera_dog_search.h"
#include "Camera/camera_editor_view.h"
#include "Item/point_chain_physics.h"
#include "Field/field_state_control.h"

// From the far end, keeps each free point 99..100 percent of a link from the next.
void ConstrainChainFromEnd(struct PointChain *chain) {
    s32 i;
    s32 spacing;
    s32 minSpacing;
    s32 length;
    Vec3 *point;
    Vec3 *nextPoint;
    Vec3 delta;

    for (i = chain->mPointCount - 2; i >= 0; i--) {
        if (chain->mPinned[i] == TRUE) {
            continue;
        }
        spacing = chain->mSegmentLength;
        minSpacing = chain->mSegmentLength * 99 / 100;
        point = (Vec3 *) ((u8 *) chain->mPositions + i * (s32) sizeof(Vec3));
        nextPoint = (Vec3 *) ((u8 *) chain->mPositions + (i + 1) * (s32) sizeof(Vec3));
        VEC_Subtract(point, nextPoint, &delta);
        length = VEC_Mag(&delta);
        if (length > spacing) {
            length = FX_Div(spacing, length);
            ScaleChainVector_inline(&delta, length);
            VEC_Add(nextPoint, &delta, point);
        } else if (length < minSpacing) {
            length = FX_Div(minSpacing, length);
            ScaleChainVector_inline(&delta, length);
            VEC_Add(nextPoint, &delta, point);
        }
    }
}

void SolveChainConstraints(struct PointChain *chain) {
    switch (chain->mAnchorMode) {
        case CHAIN_ANCHOR_START:
            ConstrainChainFromStart(chain);
            return;
        case CHAIN_ANCHOR_END:
            ConstrainChainFromEnd(chain);
            return;
        case CHAIN_ANCHOR_BOTH:
            ConstrainChainFromStart(chain);
            ConstrainChainFromEnd(chain);
            return;
        case CHAIN_ANCHOR_BOTH_END_FIRST:
            ConstrainChainFromEnd(chain);
            ConstrainChainFromStart(chain);
            return;
        default:
            return;
    }
}

void InitItemCamera(struct ItemCamera *itemCamera) {
    itemCamera->mState = 0;
}

void UpdateItemCamera(struct ItemCamera *itemCamera, struct FieldCamera *fieldCamera) {
    struct ItemObject *item;
    struct CameraView goal;

    GetFieldControl(0);
    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    switch (itemCamera->mState) {
        default:
            return;
        case 0:
            ComputeMapToolView(&itemCamera->mView, 0, 0xa000);
            ApplyCameraView(&itemCamera->mView, fieldCamera);
            if (item == NULL) {
                return;
            }
            itemCamera->mState = 1;
            ComputeMapToolView(&itemCamera->mView, 1, 0xa000);
            return;
        case 1:
            FindNextCameraDog(-1);
            ComputeMapToolView(&goal, 2, 0xa000);
            BlendCameraView(&itemCamera->mView, &itemCamera->mView, &goal, 0x80, 0x20, 0x40);
            ApplyCameraView(&itemCamera->mView, fieldCamera);
            return;
    }
}

void PrintItemCameraDebug(struct ItemCamera *itemCamera, s32 line) {
    PrintCameraViewDebug(&itemCamera->mView, (line + 2) & 0xff);
}
