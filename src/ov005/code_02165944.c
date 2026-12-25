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
    struct Unkov005_021650cc *work;
    s32 cleanliness;
    s32 matchOrStrokes;
    s32 oldCount;
    s32 count;

    work = item->mWork;
    cleanliness = func_02027f68(dog, 7);
    matchOrStrokes = (item->mStatus.mKind == 0x3e && GetDogBrushType(dog) == 0)
                         ? 1
                         : item->mStatus.mKind == 0x3f && GetDogBrushType(dog) == 1;
    if (matchOrStrokes != 0 && cleanliness >= DOG_CLEAN_MAX) {
        return;
    }
    if (matchOrStrokes == 0 && cleanliness >= 0x2328) {
        return;
    }
    oldCount = work->mUnk_18;
    work->mUnk_18 = oldCount + 1;
    count = work->mUnk_18;
    if (matchOrStrokes != 0) {
        matchOrStrokes = 2;
    } else {
        matchOrStrokes = 4;
    }
    if (count >= matchOrStrokes) {
        cleanliness = (s16) (cleanliness + 1);
        work->mUnk_18 = 0;
    }
    func_02027f30(dog, 7, cleanliness);
}

void UpdateBrushEmitter87(struct Unk02081174 *emitter) {
    struct ItemObject *brush;
    void *dog;
    struct Unk0203b934_108 *touch;
    s32 moveX;
    Vec3s16 *axisRef;
    s32 moveY;
    Vec3s16 axis;
    Vec3 tipPos;

    brush = gBrushItem;
    dog = func_01ffdb08(GetBrushItemWork_inline(brush)->mUnk_00);
    if (dog != NULL && IsHeldItemRubbingDog(dog) != 0) {
        emitter->mUnk_1c &= ~2;
        GetBrushTipPos(brush, &tipPos);
        tipPos.z = func_02028120(dog);
        emitter->mUnk_20.x = tipPos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
        emitter->mUnk_20.y = tipPos.y + emitter->mUnk_18->mHeader->mPositionOffset.y;
        emitter->mUnk_20.z = tipPos.z + emitter->mUnk_18->mHeader->mPositionOffset.z;
        emitter->mUnk_54 = (s16) func_02028120(dog);
        touch = data_02159e94;
        moveX = touch->mUnk_94;
        if (moveX == 0 && touch->mUnk_98 == 0) {
            return;
        }
        axisRef = &axis;
        moveY = touch->mUnk_98;
        axis.x = moveX;
        axis.y = moveY;
        axis.z = 0;
        VEC_Fx16Normalize(axisRef, axisRef);
        *(Vec3s16 *) &emitter->mUnk_3c = axis;
        return;
    }
    emitter->mUnk_1c |= 2;
}

void UpdateBrushEmitter55(struct Unk02081174 *emitter) {
    void *dog;
    Vec3 startPos;
    Vec3 endPos;

    dog = func_01ffdb08(GetBrushItemWork_inline(gBrushItem)->mUnk_00);
    if (dog != NULL) {
        func_0202761c(dog, &startPos);
        func_020275cc(dog, &endPos);
        startPos.z += MUL_FIXED12_ROUNDED(func_02028120(dog), 0x99a);
        endPos.z += MUL_FIXED12_ROUNDED(func_02028120(dog), 0x99a);
        SPLUtil_SetCylinderEmitterDir(emitter, &startPos, &endPos);
        emitter->mUnk_44 = MUL_FIXED12_ROUNDED(func_02028120(dog), 0x800);
        emitter->mUnk_54 = (s16) func_02028120(dog);
        if (func_02027f68(dog, 7) >= 0x2329) {
            emitter->mUnk_1c &= ~2;
        } else {
            emitter->mUnk_1c |= 2;
        }
        return;
    }
    emitter->mUnk_1c |= 2;
}
