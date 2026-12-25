#include "Camera/show_and_meet_cameras.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "vector_add_subtract_dot.h"
#include "Camera/field_camera_control.h"
#include "DogCamera/camera_orbit.h"
#include "Camera/camera_editor_view.h"
#include "System/vector_matrix_math.h"
#include "sin_cos_table.h"
#include "global_camera_base_transform.h"

#define DOG_SHOW_VIEW_MID 0
#define DOG_SHOW_VIEW_LOW 1
#define DOG_SHOW_VIEW_HIGH 2
#define DOG_SHOW_VIEW_TOP 3
#define DOG_SHOW_VIEW_LOW_EYE 4

s32 gDogShowSweepRadius = 0x96000;
s32 gDogShowSweepAngleMin = 0x14000;
s32 gDogShowSweepAngleMax = 0x1e000;
s32 gDogShowSweepHeight = 0x14000;
s32 gDogShowPullRadius = 0x64000;

s32 gDogShowPullMaxRadius = 0xa0000;
s32 gDogShowPullAngleMin = -0xa000;
s32 gDogShowPullAngleMax = 0xa000;
s32 gDogShowPullHeight = 0x14000;
s32 gDogShowTheaterSweepRadius = 0x3c000;
s32 gDogShowTheaterSweepAngleMin = 0x14000;
s32 gDogShowTheaterSweepAngleMax = 0x1e000;
s32 gDogShowTheaterSweepHeight = 0x8000;
s32 gDogShowTheaterPullRadius = 0x32000;
s32 gDogShowTheaterPullMaxRadius = 0x64000;

s32 gDogShowTheaterPullAngleMin = -0xa000;

s32 gDogShowTheaterPullAngleMax = 0xa000;

s32 gDogShowTheaterPullHeight = 0xa000;

void StartDogShowCameraSweep(struct DogShowCamera *camera, s32 sweepKind) {
    camera->mShotStep = sweepKind;
    if (gField->mFieldIndex != DOG_SHOW_FIELD_THEATER) {
        switch (camera->mShotStep) {
            case DOG_SHOW_SWEEP_UP:
                camera->mDistance = gDogShowSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(-gDogShowSweepAngleMax, -gDogShowSweepAngleMin));
                camera->mHeight = gDogShowSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_DOWN:
                camera->mDistance = gDogShowSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowSweepAngleMin, gDogShowSweepAngleMax));
                camera->mHeight = gDogShowSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_PULL_OUT:
                camera->mDistance = gDogShowPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowPullAngleMin, gDogShowPullAngleMax));
                camera->mHeight = gDogShowPullHeight;
                camera->mShotTimer = DOG_SHOW_PULL_FRAMES;
                return;
        }
    } else {
        switch (camera->mShotStep) {
            case DOG_SHOW_SWEEP_UP:
                camera->mDistance = gDogShowTheaterSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(-gDogShowTheaterSweepAngleMax, -gDogShowTheaterSweepAngleMin));
                camera->mHeight = gDogShowTheaterSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_DOWN:
                camera->mDistance = gDogShowTheaterSweepRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowTheaterSweepAngleMin, gDogShowTheaterSweepAngleMax));
                camera->mHeight = gDogShowTheaterSweepHeight;
                camera->mShotTimer = DOG_SHOW_SWEEP_FRAMES;
                return;
            case DOG_SHOW_SWEEP_PULL_OUT:
                camera->mDistance = gDogShowTheaterPullRadius;
                camera->mAngle = FixedDegreesToAngle_inline(
                    RandomDogShowSweepRange_inline(gDogShowTheaterPullAngleMin, gDogShowTheaterPullAngleMax));
                camera->mHeight = gDogShowTheaterPullHeight;
                camera->mShotTimer = DOG_SHOW_PULL_FRAMES;
                break;
        }
    }
}

// Moves the sweep camera and starts the next sweep when its time is up.
void UpdateDogShowCameraSweep(struct DogShowCamera *camera, struct FieldCamera *fieldCamera) {
    s32 radiusStep;
    s32 nextKind;

    radiusStep = gField->mFieldIndex != DOG_SHOW_FIELD_THEATER ? DOG_SHOW_PULL_STEP : DOG_SHOW_THEATER_PULL_STEP;
    switch (camera->mShotStep) {
        case DOG_SHOW_SWEEP_UP:
            camera->mAngle += 8;
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            break;
        case DOG_SHOW_SWEEP_DOWN:
            camera->mAngle -= 8;
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            break;
        case DOG_SHOW_SWEEP_PULL_OUT:
            camera->mDistance += radiusStep;
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            camera->mView.mTarget.z += 0x14000;
            break;
    }
    camera->mShotTimer--;
    if (camera->mShotTimer >= 0) {
        return;
    }
    switch (camera->mShotStep) {
        default:
            if (camera->mShotStep == DOG_SHOW_SWEEP_PULL_OUT) {
                nextKind = camera->mStepAfterPull != DOG_SHOW_SWEEP_DOWN;
            }
            break;
        case DOG_SHOW_SWEEP_UP:
            camera->mStepAfterPull = DOG_SHOW_SWEEP_DOWN;
            nextKind = DOG_SHOW_SWEEP_PULL_OUT;
            break;
        case DOG_SHOW_SWEEP_DOWN:
            camera->mStepAfterPull = DOG_SHOW_SWEEP_UP;
            nextKind = DOG_SHOW_SWEEP_PULL_OUT;
            break;
    }
    StartDogShowCameraSweep(camera, nextKind);
}

// Runs the sweep, dog view and pull back shots of the dog show.
void UpdateDogShowCamera(struct DogShowCamera *camera, struct FieldCamera *fieldCamera) {
    s32 orbitRadius;
    s32 orbitHeight;
    s32 maxRadius;
    s32 radiusStep;
    Vec3 offset;
    struct CameraView goalView;

    switch (camera->mState) {
        case DOG_SHOW_STATE_SWEEP:
            UpdateDogShowCameraSweep(camera, fieldCamera);
            break;
        case DOG_SHOW_STATE_DOG_VIEW:
            orbitRadius = GetCameraOrbitRadius();
            orbitHeight = GetCameraOrbitDefaultHeight();
            offset.x = 0;
            offset.z = orbitRadius;
            offset.y = orbitHeight;
            switch (camera->mViewChoice) {
                case DOG_SHOW_VIEW_MID:
                    ComputeDogShowView0(&goalView, &offset, camera->mDogIndex);
                    break;
                case DOG_SHOW_VIEW_LOW:
                    ComputeDogShowView1(&goalView, &offset, camera->mDogIndex);
                    break;
                case DOG_SHOW_VIEW_HIGH:
                    ComputeDogShowView2(&goalView, &offset, camera->mDogIndex);
                    break;
                case DOG_SHOW_VIEW_TOP:
                    ComputeDogShowView3(&goalView, &offset, camera->mDogIndex);
                    break;
                case DOG_SHOW_VIEW_LOW_EYE:
                    ComputeDogShowView4(&goalView, &offset, camera->mDogIndex);
                    break;
            }
            BlendCameraView(&camera->mView, &camera->mView, &goalView, 0x200, 0x200, 0x100);
            break;
        case DOG_SHOW_STATE_PULL_BACK:
            if (gField->mFieldIndex != DOG_SHOW_FIELD_THEATER) {
                maxRadius = gDogShowPullMaxRadius;
                radiusStep = DOG_SHOW_PULL_STEP;
            } else {
                maxRadius = gDogShowTheaterPullMaxRadius;
                radiusStep = DOG_SHOW_THEATER_PULL_STEP;
            }
            if (camera->mDistance < maxRadius) {
                camera->mDistance += radiusStep;
            }
            ComputeOrbitView(&camera->mView, camera->mDistance, camera->mAngle, camera->mHeight);
            camera->mView.mTarget.z += 0x14000;
            break;
    }
    ApplyCameraView(&camera->mView, fieldCamera);
}

void PrintDogShowCameraDebug(struct DogShowCamera *camera, s32 line) {
    PrintCameraViewDebug(&camera->mView, (line + 3) & 0xff);
}

void NopInitWalkMeetCamera(void) {}

void UpdateWalkMeetCamera(void *view, struct FieldCamera *fieldCamera) {
    ComputeFixedView(view);
    ApplyCameraView(view, fieldCamera);
}

void PrintWalkMeetCameraDebug(void *camera, s32 line) {
    PrintCameraViewDebug(camera, (line + 1) & 0xff);
}

// Shortens a vector that is longer than the given length to that length.
void ClampVecLength(Vec3 *vec, s32 maxLength) {
    s32 length;
    s32 scale;

    length = VEC_Mag(vec);
    if (maxLength >= length) {
        return;
    }
    scale = FX_Div(maxLength, length);
    vec->x = MulFixedRounded_inline(vec->x, scale);
    vec->y = MulFixedRounded_inline(vec->y, scale);
    vec->z = MulFixedRounded_inline(vec->z, scale);
}

void RotateMtxAboutAxis(MtxFx43 *mtx, const void *axis, s32 angle) {
    MtxFx43 rotation;

    MTX_RotAxis43(&rotation, axis, SIN_OF_ANGLE(angle), COS_OF_ANGLE(angle));
    ConcatMtx43(&rotation, mtx, mtx);
}

s32 GetNextDogIndex(s16 dogIndex) {
    for (dogIndex++; GetDogObject(dogIndex) == NULL;) {
        dogIndex++;
        if (dogIndex >= 3) {
            return -1;
        }
    }
    return dogIndex;
}

// True when the front of the dog points against the camera's side axis.
BOOL IsDogFacingLeft(struct DogObject *dog) {
    MtxFx43 dogMtx;
    Vec3 dogFront;
    Vec3 cameraAxis;

    GetDogModelMtx(dog, &dogMtx);
    cameraAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    dogFront.x = dogMtx.mRows[2].x;
    dogFront.y = dogMtx.mRows[2].y;
    dogFront.z = dogMtx.mRows[2].z;
    cameraAxis.x = -cameraAxis.x;
    cameraAxis.y = -cameraAxis.y;
    cameraAxis.z = -cameraAxis.z;
    return VEC_DotProduct(&cameraAxis, &dogFront) > 0;
}
