#include "ov005/code_02165944.h"
#include "code_020852e0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "code_020aa218.h"
#include "fixed_vector_math_4.h"
#include "itcm/code_01ffab98.h"
#include "ov005/code_0215eb94.h"
#include "ov005/code_02164b18.h"

// Brushing raises the coat stat, twice as fast with the brush that suits the dog.
void AddBrushedDogStat7(struct ItemObject *item, void *dog) {
    struct BrushItemWork *work;
    s32 cleanliness;
    s32 matchOrStrokes;
    s32 oldCount;
    s32 count;

    work = item->mWork;
    cleanliness = GetDogStat(dog, 7);
    matchOrStrokes = (item->mStatus.mKind == 0x3e && GetDogBrushType(dog) == 0)
                         ? 1
                         : item->mStatus.mKind == 0x3f && GetDogBrushType(dog) == 1;
    if (matchOrStrokes != 0 && cleanliness >= DOG_CLEAN_MAX) {
        return;
    }
    if (matchOrStrokes == 0 && cleanliness >= 0x2328) {
        return;
    }
    oldCount = work->mRubFrames;
    work->mRubFrames = oldCount + 1;
    count = work->mRubFrames;
    if (matchOrStrokes != 0) {
        matchOrStrokes = 2;
    } else {
        matchOrStrokes = 4;
    }
    if (count >= matchOrStrokes) {
        cleanliness = (s16) (cleanliness + 1);
        work->mRubFrames = 0;
    }
    SetDogStat(dog, 7, cleanliness);
}

void UpdateBrushEmitter87(struct ParticleEmitter *emitter) {
    struct ItemObject *brush;
    void *dog;
    struct FieldControl *touch;
    s32 moveX;
    Vec3s16 *axisRef;
    s32 moveY;
    Vec3s16 axis;
    Vec3 tipPos;

    brush = gBrushItem;
    dog = GetDogObject(GetBrushItemWork_inline(brush)->mDogIndex);
    if (dog != NULL && IsHeldItemRubbingDog(dog) != 0) {
        emitter->mFlags &= ~2;
        GetBrushTipPos(brush, &tipPos);
        tipPos.z = GetDogScale(dog);
        emitter->mPosition.x = tipPos.x + emitter->mResource->mHeader->mPositionOffset.x;
        emitter->mPosition.y = tipPos.y + emitter->mResource->mHeader->mPositionOffset.y;
        emitter->mPosition.z = tipPos.z + emitter->mResource->mHeader->mPositionOffset.z;
        emitter->mSizeScale = (s16) GetDogScale(dog);
        touch = gFieldControl;
        moveX = touch->mTouchMoveX;
        if (moveX == 0 && touch->mTouchMoveY == 0) {
            return;
        }
        axisRef = &axis;
        moveY = touch->mTouchMoveY;
        axis.x = moveX;
        axis.y = moveY;
        axis.z = 0;
        VEC_Fx16Normalize(axisRef, axisRef);
        emitter->mDirection = axis;
        return;
    }
    emitter->mFlags |= 2;
}

void UpdateBrushEmitter55(struct ParticleEmitter *emitter) {
    void *dog;
    Vec3 startPos;
    Vec3 endPos;

    dog = GetDogObject(GetBrushItemWork_inline(gBrushItem)->mDogIndex);
    if (dog != NULL) {
        GetDogNeckPos(dog, &startPos);
        GetDogTailOffsetPos(dog, &endPos);
        startPos.z += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x99a);
        endPos.z += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x99a);
        SPLUtil_SetCylinderEmitterDir(emitter, &startPos, &endPos);
        emitter->mRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x800);
        emitter->mSizeScale = (s16) GetDogScale(dog);
        if (GetDogStat(dog, 7) >= 0x2329) {
            emitter->mFlags &= ~2;
        } else {
            emitter->mFlags |= 2;
        }
        return;
    }
    emitter->mFlags |= 2;
}
