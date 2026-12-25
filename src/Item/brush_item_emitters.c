#include "Item/brush_item_emitters.h"
#include "particle_child_scale_anim.h"
#include "Wireless/scan_data_ggid.h"
#include "particle_draw_vram_alloc.h"
#include "Dog/dog_brush_rub_test.h"
#include "Item/brush_item.h"

// Brushing raises the coat stat, twice as fast with the brush that suits the dog.
void AddBrushedDogCleanliness(struct ItemObject *item, void *dog) {
    struct BrushItemWork *work;
    s32 cleanliness;
    BOOL isSuited;

    work = item->mWork;
    cleanliness = GetDogStat(dog, DOG_STAT_CLEANLINESS);
    isSuited = (item->mStatus.mKind == ITEM_KIND_BRUSH_LONG && GetDogBrushType(dog) == 0)
                   ? TRUE
                   : item->mStatus.mKind == ITEM_KIND_BRUSH && GetDogBrushType(dog) == 1;
    if (isSuited && cleanliness >= DOG_CLEAN_MAX) {
        return;
    }
    if (!isSuited && cleanliness >= 0x2328) {
        return;
    }
    work->mRubFrames++;
    if (work->mRubFrames >= (isSuited ? 2 : 4)) {
        cleanliness = (s16) (cleanliness + 1);
        work->mRubFrames = 0;
    }
    SetDogStat(dog, DOG_STAT_CLEANLINESS, cleanliness);
}

void UpdateBrushEmitter87(struct ParticleEmitter *emitter) {
    struct ItemObject *brush;
    void *dog;
    struct FieldControl *touch;
    s32 moveX;
    s32 moveY;
    Vec3s16 axis;
    Vec3 tipPos;

    brush = gBrushItem;
    dog = GetDogObject(GetGroomItemWork_inline(brush)->mDogIndex);
    if (dog != NULL && IsHeldItemRubbingDog(dog)) {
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
        moveY = touch->mTouchMoveY;
        axis.x = moveX;
        axis.y = moveY;
        axis.z = 0;
        VEC_Fx16Normalize(&axis, &axis);
        emitter->mDirection = axis;
        return;
    }
    emitter->mFlags |= 2;
}

void UpdateBrushEmitter55(struct ParticleEmitter *emitter) {
    void *dog;
    Vec3 startPos;
    Vec3 endPos;

    dog = GetDogObject(GetGroomItemWork_inline(gBrushItem)->mDogIndex);
    if (dog != NULL) {
        GetDogNeckPos(dog, &startPos);
        GetDogTailOffsetPos(dog, &endPos);
        startPos.z += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x99a);
        endPos.z += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x99a);
        SPLUtil_SetCylinderEmitterDir(emitter, &startPos, &endPos);
        emitter->mRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x800);
        emitter->mSizeScale = (s16) GetDogScale(dog);
        if (GetDogStat(dog, DOG_STAT_CLEANLINESS) >= 0x2329) {
            emitter->mFlags &= ~2;
        } else {
            emitter->mFlags |= 2;
        }
        return;
    }
    emitter->mFlags |= 2;
}
