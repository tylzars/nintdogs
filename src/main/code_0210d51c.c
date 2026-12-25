#include "main/code_0210d51c.h"
#include "main/code_0210c990.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"

void BounceBalloonOffWall(struct ItemObject *item, Vec3 *push) {
    s32 scaled;
    s32 speed;
    s32 absX;
    s32 scale;
    s32 absZ;
    struct Unk0210d178B *work;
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
    if (work->mUnk_14 != 0) {
        return;
    }
    PlayItemSoundValue(&item->mSound, 1, MUL_FIXED12_ROUNDED(scaled, scale));
}
