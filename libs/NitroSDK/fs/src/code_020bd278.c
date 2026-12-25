#include "code_020bd278.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020a54c0.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020ba0b0.h"

s32 gAgilityFollowBlendBase = 0x52;
s32 gAgilityFollowBlendPerSpeed = 0x19a;
s32 gAgilityFollowBlendMax = 0x800;

void UpdateAgilityFollowCamera(struct AgilityCamera *camera, struct CameraView *out) {
    void *dog;
    s32 speed;
    s32 blend;
    void *view;
    void *dogView;
    struct CameraView goalView;
    Vec3 velocity;
    struct CameraView dogGoal;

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
