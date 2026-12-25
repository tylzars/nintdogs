#include "code_020ba0b0.h"
#include "code_020b970c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02067ef8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b2a54.h"
#include "code_020b23f4.h"
#include "code_020b7674.h"
#include "code_020b81d8.h"
#include "code_020ba364.h"
#include "code_020bafac.h"
#include "itcm/code_01ff8058.h"
#include "scan_text_random.h"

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
    if (TryNormalizeVec3_inline(&result->mUp) == 0) {
        result->mUp = goal->mUp;
    }
    result->mFov = EaseValueWithMinStep(from->mFov, goal->mFov, fovRatio, 23);
}

s32 PrintCameraViewDebug(void *view, s32 line) {
    return line;
}

void GetCameraEditOrbitView(struct CameraEditOrbit *orbit, struct CameraView *view) {
    ComputeOrbitPos(&view->mPos, &orbit->mTarget, orbit->mPitch.mDistance, orbit->mPitch.mPitch, orbit->mPitch.mYaw);
    view->mTarget = orbit->mTarget;
    view->mUp = orbit->mUp;
    view->mFov = orbit->mFov;
}

void SetCameraEditOrbitFromView(struct CameraView *view, struct CameraEditOrbit *orbit) {
    ComputeOrbitAngles(&view->mPos, &view->mTarget, &orbit->mPitch.mDistance, &orbit->mPitch, &orbit->mPitch.mYaw);
    orbit->mTarget = view->mTarget;
    orbit->mUp = view->mUp;
    orbit->mFov = view->mFov;
}
