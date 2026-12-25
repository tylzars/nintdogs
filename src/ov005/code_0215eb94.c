#include "ov005/code_0215eb94.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov005/code_02164b18.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"

static inline s32 GetRubbingItemLine(Vec3 *itemPos, Vec3 *linePoint) {
    struct Unk0203b934_108 *touchInput;
    struct ItemObject *item;
    Vec3 cameraFront;
    s32 itemIndex;
    s32 unused;

    touchInput = data_02159e94;
    itemIndex = touchInput->mUnk_7a;
    if (IsState1130ItemCategory8(itemIndex) != 0 && (touchInput->mUnk_82.mFlags & 1) != 0) {
        item = GetItemOrNull_inline2(itemIndex);
        if (item != 0 && func_ov005_02165308(item, itemPos) != 0) {
            cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            cameraFront.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            cameraFront.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            VEC_Add(itemPos, &cameraFront, linePoint);
            return 1;
        }
    }
    return 0;
}

BOOL IsHeldItemRubbingDog(struct DogObject *dog) {
    s32 state;
    BOOL nearItem;
    struct Unk0203b934_108 *touchInput;
    s32 moveY;
    s32 moveX;
    Vec3 itemPos;
    Vec3 linePoint;

    state = dog->mState;
    nearItem = FALSE;
    if (state >= 0x451 && state <= 0x46a) {
        if (GetRubbingItemLine(&itemPos, &linePoint) != 0) {
            if (IsNearState1130Line(dog, dog->mUnk_348, &itemPos, &linePoint,
                                    data_0213aa1c[dog->mSaveData->mUnk_00].mUnk_60)) {
                nearItem = TRUE;
            }
            if (IsNearState1130Line(dog, &dog->mUnk_384, &itemPos, &linePoint,
                                    data_0213aa1c[dog->mSaveData->mUnk_00].mUnk_5c)) {
                nearItem = TRUE;
            }
            if (IsNearState1130Line(dog, &dog->mUnk_2dc, &itemPos, &linePoint,
                                    data_0213aa1c[dog->mSaveData->mUnk_00].mUnk_58)) {
                nearItem = TRUE;
            }
        }
    }
    if (nearItem != 0) {
        touchInput = data_02159e94;
        moveY = touchInput->mUnk_98;
        moveX = touchInput->mUnk_94;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 3) {
            return TRUE;
        }
    }
    return FALSE;
}
