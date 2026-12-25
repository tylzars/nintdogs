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

void BlendCameraView(struct Unk020b8774B *result, struct Unk020b8774B *from, struct Unk020b8774B *goal, s32 posRatio,
                     s32 aimRatio, s32 fovRatio) {
    result->mUnk_00.x = from->mUnk_00.x + MUL_FIXED12_ROUNDED(posRatio, goal->mUnk_00.x - from->mUnk_00.x);
    result->mUnk_00.y = from->mUnk_00.y + MUL_FIXED12_ROUNDED(posRatio, goal->mUnk_00.y - from->mUnk_00.y);
    result->mUnk_00.z = from->mUnk_00.z + MUL_FIXED12_ROUNDED(posRatio, goal->mUnk_00.z - from->mUnk_00.z);
    result->mUnk_0c.x = from->mUnk_0c.x + MUL_FIXED12_ROUNDED(aimRatio, goal->mUnk_0c.x - from->mUnk_0c.x);
    result->mUnk_0c.y = from->mUnk_0c.y + MUL_FIXED12_ROUNDED(aimRatio, goal->mUnk_0c.y - from->mUnk_0c.y);
    result->mUnk_0c.z = from->mUnk_0c.z + MUL_FIXED12_ROUNDED(aimRatio, goal->mUnk_0c.z - from->mUnk_0c.z);
    result->mUnk_18.x = from->mUnk_18.x + MUL_FIXED12_ROUNDED(aimRatio, goal->mUnk_18.x - from->mUnk_18.x);
    result->mUnk_18.y = from->mUnk_18.y + MUL_FIXED12_ROUNDED(aimRatio, goal->mUnk_18.y - from->mUnk_18.y);
    result->mUnk_18.z = from->mUnk_18.z + MUL_FIXED12_ROUNDED(aimRatio, goal->mUnk_18.z - from->mUnk_18.z);
    if (TryNormalizeVec3_inline(&result->mUnk_18) == 0) {
        result->mUnk_18 = goal->mUnk_18;
    }
    result->mUnk_24 = EaseValueWithMinStep(from->mUnk_24, goal->mUnk_24, fovRatio, 23);
}

s32 PrintCameraViewDebug(void *view, s32 line) {
    return line;
}

void GetCameraEditOrbitView(struct CameraEditOrbit *orbit, struct Unk020b8774B *view) {
    ComputeOrbitPos(&view->mUnk_00, &orbit->mTarget, orbit->mPitch.mDistance, orbit->mPitch.mPitch, orbit->mPitch.mYaw);
    view->mUnk_0c = orbit->mTarget;
    view->mUnk_18 = orbit->mUp;
    view->mUnk_24 = orbit->mFov;
}

void SetCameraEditOrbitFromView(struct Unk020b8774B *view, struct CameraEditOrbit *orbit) {
    ComputeOrbitAngles(&view->mUnk_00, &view->mUnk_0c, &orbit->mPitch.mDistance, &orbit->mPitch, &orbit->mPitch.mYaw);
    orbit->mTarget = view->mUnk_0c;
    orbit->mUp = view->mUnk_18;
    orbit->mFov = view->mUnk_24;
}
