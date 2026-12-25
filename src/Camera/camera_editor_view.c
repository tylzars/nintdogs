#include "Camera/camera_editor_view.h"
#include "Camera/camera_editor.h"
#include "Item/item_object_init.h"
#include "Camera/camera_spline_math.h"

void BlendCameraView(struct CameraView *result, struct CameraView *from, struct CameraView *goal, s32 posRatio,
                     s32 aimRatio, s32 fovRatio) {
    result->mPos.x = from->mPos.x + MUL_FIXED12_ROUNDED(posRatio, goal->mPos.x - from->mPos.x);
    result->mPos.y = from->mPos.y + MUL_FIXED12_ROUNDED(posRatio, goal->mPos.y - from->mPos.y);
    result->mPos.z = from->mPos.z + MUL_FIXED12_ROUNDED(posRatio, goal->mPos.z - from->mPos.z);
    result->mTarget.x = from->mTarget.x + MUL_FIXED12_ROUNDED(aimRatio, goal->mTarget.x - from->mTarget.x);
    result->mTarget.y = from->mTarget.y + MUL_FIXED12_ROUNDED(aimRatio, goal->mTarget.y - from->mTarget.y);
    result->mTarget.z = from->mTarget.z + MUL_FIXED12_ROUNDED(aimRatio, goal->mTarget.z - from->mTarget.z);
    result->mUp.x = from->mUp.x + MUL_FIXED12_ROUNDED(aimRatio, goal->mUp.x - from->mUp.x);
    result->mUp.y = from->mUp.y + MUL_FIXED12_ROUNDED(aimRatio, goal->mUp.y - from->mUp.y);
    result->mUp.z = from->mUp.z + MUL_FIXED12_ROUNDED(aimRatio, goal->mUp.z - from->mUp.z);
    if (!TryNormalizeVec3_inline(&result->mUp)) {
        result->mUp = goal->mUp;
    }
    result->mFov = EaseValueWithMinStep(from->mFov, goal->mFov, fovRatio, 23);
}

s32 PrintCameraViewDebug(void *view, s32 line) {
    return line;
}

void GetCameraEditOrbitView(struct CameraEditOrbit *orbit, struct CameraView *view) {
    ComputeOrbitPos(&view->mPos, &orbit->mTarget, orbit->mAngles.mDistance, orbit->mAngles.mPitch, orbit->mAngles.mYaw);
    view->mTarget = orbit->mTarget;
    view->mUp = orbit->mUp;
    view->mFov = orbit->mFov;
}

void SetCameraEditOrbitFromView(struct CameraView *view, struct CameraEditOrbit *orbit) {
    ComputeOrbitAngles(&view->mPos, &view->mTarget, &orbit->mAngles.mDistance, &orbit->mAngles, &orbit->mAngles.mYaw);
    orbit->mTarget = view->mTarget;
    orbit->mUp = view->mUp;
    orbit->mFov = view->mFov;
}
