#include "code_020bc448.h"
#include "code_020bbab0.h"
#include "code_020bbd7c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bc788.h"
#include "code_020a9a88.h"
#include "code_020bd278.h"
#include "main/code_020b89fc.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "registers.h"

// From the far end, keeps each free point 99..100 percent of a link from the next.
void ConstrainChainFromEnd(struct PointChain *rope) {
    s32 i;
    s32 maxLength;
    s32 minLength;
    s32 length;
    Vec3 *point;
    Vec3 *nextPoint;
    Vec3 link;

    for (i = rope->mPointCount - 2; i >= 0; i--) {
        if (rope->mPinned[i] == 1) {
            continue;
        }
        maxLength = rope->mSegmentLength;
        minLength = rope->mSegmentLength * 99 / 100;
        point = (Vec3 *) ((u8 *) rope->mPositions + i * (s32) sizeof(Vec3));
        nextPoint = (Vec3 *) ((u8 *) rope->mPositions + (i + 1) * (s32) sizeof(Vec3));
        VEC_Subtract(point, nextPoint, &link);
        length = VEC_Mag(&link);
        if (length > maxLength) {
            length = FX_Div(maxLength, length);
            link.x = MUL_FIXED12_ROUNDED(link.x, length);
            link.y = MUL_FIXED12_ROUNDED(link.y, length);
            link.z = MUL_FIXED12_ROUNDED(link.z, length);
            VEC_Add(nextPoint, &link, point);
        } else if (length < minLength) {
            length = FX_Div(minLength, length);
            link.x = MUL_FIXED12_ROUNDED(link.x, length);
            link.y = MUL_FIXED12_ROUNDED(link.y, length);
            link.z = MUL_FIXED12_ROUNDED(link.z, length);
            VEC_Add(nextPoint, &link, point);
        }
    }
}

void SolveChainConstraints(struct PointChain *rope) {
    s32 order;

    order = rope->mAnchorMode;
    switch (order) {
        case CHAIN_ANCHOR_START:
            ConstrainChainFromStart(rope);
            return;
        case CHAIN_ANCHOR_END:
            ConstrainChainFromEnd(rope);
            return;
        case CHAIN_ANCHOR_BOTH:
            ConstrainChainFromStart(rope);
            ConstrainChainFromEnd(rope);
            return;
        case CHAIN_ANCHOR_BOTH_END_FIRST:
            ConstrainChainFromEnd(rope);
            ConstrainChainFromStart(rope);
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
    s32 state;
    struct Unk020b8774B goal;

    GetFieldControl(0);
    item = GetItemOrNull_inline2(data_02159e94->mItemIndex);
    state = itemCamera->mState;
    switch (state) {
        default:
            return;
        case 0:
            ComputeMapToolView(&itemCamera->mView, 0, 0xa000);
            ApplyCameraView(&itemCamera->mView, fieldCamera);
            if (!item) {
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

void PrintItemCameraDebug(void *itemCamera, s32 line) {
    PrintCameraViewDebug(itemCamera, (line + 2) & 0xff);
}
