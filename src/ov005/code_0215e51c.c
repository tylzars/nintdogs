#include "ov005/code_0215e51c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov005/code_02164b18.h"
#include "code_02074848.h"

static inline s32 GetHeldStateItemLine(Vec3 *itemPos, Vec3 *linePoint) {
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

static inline s32 IsNearHeldStateLine(struct DogObject *dog, Vec3 *point, Vec3 *lineStart, Vec3 *lineEnd, s32 factor) {
    s32 sizeA;
    s32 sizeB;

    sizeA = func_02028120(dog);
    sizeB = func_02028120(dog);
    return func_0200b890(point, lineStart, lineEnd) <
           MulFixedRoundedWide_inline(MUL_FIXED12_ROUNDED_S64(sizeB, sizeA), factor);
}

BOOL SetDogStateByHeldItem(struct DogObject *dog, s32 stateSet) {
    Vec3 itemPos;
    Vec3 linePoint;

    if (GetHeldStateItemLine(&itemPos, &linePoint) != 0) {
        if (stateSet == 1) {
            if (IsNearHeldStateLine(dog, &dog->mTouchPoints[0], &itemPos, &linePoint, 0x4ce)) {
                func_0203e5e8(dog, 0x468);
                return TRUE;
            }
        }
        if (IsNearHeldStateLine(dog, &dog->mTouchPoints[2], &itemPos, &linePoint, 0x334)) {
            switch (stateSet) {
                case 1:
                    func_0203e5e8(dog, 0x46a);
                    break;
                case 2:
                    func_0203e5e8(dog, 0x457);
                    break;
                case 3:
                    if ((u16) PickRandomBelow_inline(3) == 0) {
                        func_0203e5e8(dog, 0x45e);
                    } else {
                        func_0203e5e8(dog, 0x457);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mUnk_360, &itemPos, &linePoint, 0x802)) {
            func_0203e5e8(dog, 0x469);
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mUnk_348[0], &itemPos, &linePoint, 0x802)) {
            switch (stateSet) {
                case 1:
                    func_0203e5e8(dog, 0x467);
                    break;
                case 2:
                    func_0203e5e8(dog, 0x456);
                    break;
                case 3:
                    if ((u16) PickRandomBelow_inline(3) == 0) {
                        func_0203e5e8(dog, 0x45a);
                    } else {
                        func_0203e5e8(dog, 0x457);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mUnk_384, &itemPos, &linePoint, 0x802)) {
            switch (stateSet) {
                case 1:
                    func_0203e5e8(dog, 0x467);
                    break;
                case 2:
                    func_0203e5e8(dog, 0x456);
                    break;
                case 3:
                    if ((u16) PickRandomBelow_inline(3) == 0) {
                        func_0203e5e8(dog, 0x461);
                    } else {
                        func_0203e5e8(dog, 0x457);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mUnk_2dc, &itemPos, &linePoint, 0x668)) {
            switch (stateSet) {
                case 1:
                    func_0203e5e8(dog, 0x466);
                    break;
                case 2:
                    func_0203e5e8(dog, 0x456);
                    break;
                case 3:
                    func_0203e5e8(dog, 0x457);
                    break;
            }
            return TRUE;
        }
    }
    return FALSE;
}
