#include "code_020bd278.h"
#include "code_020bc788.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "itcm/code_01ffab98.h"

s32 gAgilityFollowBlendBase = 0x52;
s32 gAgilityFollowBlendPerSpeed = 0x19a;
s32 gAgilityFollowBlendMax = 0x800;

void UpdateAgilityFollowCamera(struct AgilityCamera *camera, struct Unk020b8774B *out) {
    void *dog;
    s32 speed;
    s32 blend;
    void *view;
    void *dogView;
    struct Unk020b8774B goalView;
    Vec3 velocity;
    struct Unk020b8774B dogGoal;

    camera->mDogIndex = FindNextCameraDog(-1);
    dog = GetDogObject(camera->mDogIndex);
    ComputeAgilityFollowView(&goalView, camera->mDogIndex);
    GetDogVelocity(dog, &velocity);
    speed = VEC_Mag(&velocity);
    blend = gAgilityFollowBlendBase + MUL_FIXED12_ROUNDED_S64(speed, gAgilityFollowBlendPerSpeed);
    if (blend > gAgilityFollowBlendMax) {
        blend = gAgilityFollowBlendMax;
    }
    view = &camera->mFollowView;
    BlendCameraView(view, view, &goalView, blend, blend, 0x400);
    if (camera->mUseCloseView == FALSE) {
        *out = camera->mFollowView;
    } else if (camera->mUseCloseView == TRUE) {
        ComputeAgilityCloseView(&dogGoal, camera->mDogIndex);
        dogView = &camera->mCloseView;
        BlendCameraView(dogView, dogView, &dogGoal, 0x1000, 0x1000, 0x20);
        *out = camera->mCloseView;
    }
}
