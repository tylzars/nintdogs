#include "Camera/agility_follow_camera.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_length_and_normalize.h"
#include "DogCamera/camera_dog_search.h"
#include "Camera/camera_editor_view.h"
#include "DogCamera/agility_view_setup.h"

s32 gAgilityFollowBlendBase = 0x52;
s32 gAgilityFollowBlendPerSpeed = 0x19a;
s32 gAgilityFollowBlendMax = 0x800;

void UpdateAgilityFollowCamera(struct AgilityCamera *camera, struct CameraView *out) {
    void *dog;
    s32 speed;
    s32 blend;
    struct CameraView goalView;
    Vec3 velocity;
    struct CameraView closeGoalView;

    camera->mDogIndex = FindNextCameraDog(-1);
    dog = GetDogObject(camera->mDogIndex);
    ComputeAgilityFollowView(&goalView, camera->mDogIndex);
    GetDogVelocity(dog, &velocity);
    speed = VEC_Mag(&velocity);
    blend = gAgilityFollowBlendBase + MUL_FIXED12_ROUNDED_S64(speed, gAgilityFollowBlendPerSpeed);
    if (blend > gAgilityFollowBlendMax) {
        blend = gAgilityFollowBlendMax;
    }
    BlendCameraView(&camera->mFollowView, &camera->mFollowView, &goalView, blend, blend, 0x400);
    if (camera->mUseCloseView == FALSE) {
        *out = camera->mFollowView;
    } else if (camera->mUseCloseView == TRUE) {
        ComputeAgilityCloseView(&closeGoalView, camera->mDogIndex);
        BlendCameraView(&camera->mCloseView, &camera->mCloseView, &closeGoalView, 0x1000, 0x1000, 0x20);
        *out = camera->mCloseView;
    }
}
