#include "main/code_0210d51c.h"
#include "vector_add_subtract_dot.h"
#include "code_020a7924.h"
#include "main/code_0210d5dc.h"

void BounceBalloonOffWall(struct ItemObject *item, Vec3 *push) {
    s32 scaled;
    s32 speed;
    s32 absX;
    s32 scale;
    s32 absZ;
    struct BalloonWork *work;
    Vec3 *pos;

    pos = &item->mMotion.mPos;
    work = item->mWork;
    VEC_Add(pos, push, pos);
    item->mMotion.mVelocity.x += push->x;
    item->mMotion.mVelocity.z += push->z;
    absZ = item->mMotion.mVelocity.z;
    scale = item->mModelObject.mScale.x;
    absX = item->mMotion.mVelocity.x;
    if (absZ <= 0) {
        absZ = -absZ;
    }
    if (absX <= 0) {
        absX = -absX;
    }
    speed = absX + absZ;
    scaled = MUL_FIXED12_ROUNDED(speed, scale);
    if (work->mBurst) {
        return;
    }
    PlayItemSoundValue(&item->mSound, 1, MUL_FIXED12_ROUNDED(scaled, scale));
}
