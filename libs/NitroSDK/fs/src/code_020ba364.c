#include "code_020ba364.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020b6a24.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020b7674.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_02067c84.h"
#include "sin_cos_table.h"

BOOL InsertCameraPathKeyAfter(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit) {
    s32 count;
    struct CameraPathKey *keys;
    s32 i;
    struct CameraPathKey *source;

    count = path->mKeyCount;
    keys = path->mKeys;
    if (count - 1 < limit) {
        path->mKeyCount = count + 1;
        for (i = path->mKeyCount - 2; i >= index + 1; i--) {
            source = &keys[i];
            source[1] = *source;
        }
        *(keys + index + 1) = *key;
        return 1;
    }
    return 0;
}

BOOL RemoveCameraPathKey(struct CameraPathData *path, s32 index) {
    s32 count;
    s32 i;
    struct CameraPathKey *keys;
    struct CameraPathKey *dest;

    count = path->mKeyCount;
    i = index;
    keys = path->mKeys;
    if (count <= 1) {
        return 0;
    }
    if (i < 0 && count - 1 < i) {
        return 0;
    }
    for (; i <= path->mKeyCount - 2; i++) {
        dest = &keys[i];
        dest[0] = dest[1];
    }
    path->mKeyCount--;
    return 1;
}

struct CameraPath *InitCameraPath(struct CameraPath *path) {
    path->mInterpolation = CAMERA_PATH_BSPLINE;
    path->mKeyIndex = 0;
    path->mKeyFrames = 0;
    return path;
}

void SetCameraPathData(struct CameraPath *path, struct CameraPathData *data) {
    path->mData = data;
}

void RewindCameraPath(struct CameraPath *path) {
    path->mKeyIndex = 0;
    path->mKeyFrames = 0;
}

void SeekCameraPathEnd(struct CameraPath *path) {
    struct CameraPathData *data;

    data = path->mData;
    if (data) {
        path->mKeyIndex = data->mKeyCount - 1;
    } else {
        path->mKeyIndex = 0;
    }
    path->mKeyFrames = 0;
}

void SetCameraPathMode(struct CameraPath *path, s32 interpolation) {
    path->mInterpolation = interpolation;
}

s32 GetCameraPathMode(struct CameraPath *path) {
    return path->mInterpolation;
}

BOOL IncrementCameraPathFrame(struct CameraPath *path) {
    struct CameraPathData *data;
    s32 count;
    struct CameraPathKey *keys;
    s32 lastIndex;
    s32 frame;

    data = path->mData;
    count = data->mKeyCount;
    keys = data->mKeys;
    lastIndex = count - 1;
    if (path->mKeyIndex < lastIndex) {
        frame = path->mKeyFrames;
        if (frame < keys[path->mKeyIndex].mFrameCount - 1) {
            path->mKeyFrames = frame + 1;
        } else {
            path->mKeyFrames = 0;
            path->mKeyIndex++;
        }
        return 1;
    }
    path->mKeyIndex = lastIndex;
    path->mKeyFrames = 0;
    return 0;
}

BOOL DecrementCameraPathFrame(struct CameraPath *path) {
    struct CameraPathData *data;
    struct CameraPathKey *keys;
    s32 index;

    data = path->mData;
    path->mKeyFrames--;
    keys = data->mKeys;
    if (path->mKeyFrames < 0) {
        index = path->mKeyIndex;
        if (index == 0) {
            path->mKeyIndex = 0;
            path->mKeyFrames = 0;
            return 0;
        }
        path->mKeyIndex = index - 1;
        path->mKeyFrames = keys[path->mKeyIndex].mFrameCount - 1;
    }
    return 1;
}

BOOL IncrementCameraPathKey(struct CameraPath *path) {
    s32 index;

    index = path->mKeyIndex;
    if (index < path->mData->mKeyCount - 1) {
        path->mKeyIndex = index + 1;
        path->mKeyFrames = 0;
        return 1;
    }
    return 0;
}

BOOL DecrementCameraPathKey(struct CameraPath *path) {
    if (path->mKeyIndex > 0) {
        path->mKeyIndex--;
        path->mKeyFrames = 0;
        return 1;
    }
    return 0;
}

BOOL IsCameraPathAtEnd(struct CameraPath *path) {
    return path->mKeyIndex >= path->mData->mKeyCount - 1;
}

static inline s32 LerpCameraFx32_inline(s32 from, s32 target, s32 ratio) {
    return from + MUL_FIXED12_ROUNDED_S64(ratio, target - from);
}

void ComputeLinearPathView(struct CameraPath *path) {
    struct CameraPathData *data;
    struct Unk020b8774B *view;
    struct Unk020b8774B *nextView;
    s32 index;
    struct CameraPathKey *keys;
    s32 ratio;

    index = path->mKeyIndex;
    data = path->mData;
    keys = data->mKeys;
    ratio = (path->mKeyFrames << 12) / keys[index].mFrameCount;
    if (index >= data->mKeyCount - 1) {
        path->mView = keys[index].mView;
        return;
    }
    view = &keys[index].mView;
    nextView = &keys[index + 1].mView;
    path->mView.mUnk_00.x = LerpCameraFx32_inline(view->mUnk_00.x, nextView->mUnk_00.x, ratio);
    path->mView.mUnk_00.y = LerpCameraFx32_inline(view->mUnk_00.y, nextView->mUnk_00.y, ratio);
    path->mView.mUnk_00.z = LerpCameraFx32_inline(view->mUnk_00.z, nextView->mUnk_00.z, ratio);
    path->mView.mUnk_0c.x = LerpCameraFx32_inline(view->mUnk_0c.x, nextView->mUnk_0c.x, ratio);
    path->mView.mUnk_0c.y = LerpCameraFx32_inline(view->mUnk_0c.y, nextView->mUnk_0c.y, ratio);
    path->mView.mUnk_0c.z = LerpCameraFx32_inline(view->mUnk_0c.z, nextView->mUnk_0c.z, ratio);
    path->mView.mUnk_18.x = LerpCameraFx32_inline(view->mUnk_18.x, nextView->mUnk_18.x, ratio);
    path->mView.mUnk_18.y = LerpCameraFx32_inline(view->mUnk_18.y, nextView->mUnk_18.y, ratio);
    path->mView.mUnk_18.z = LerpCameraFx32_inline(view->mUnk_18.z, nextView->mUnk_18.z, ratio);
    if (LENGTH_SQUARED(path->mView.mUnk_18) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&path->mView.mUnk_18, &path->mView.mUnk_18);
    }
    path->mView.mUnk_24 = LerpCameraFx32_inline(view->mUnk_24, nextView->mUnk_24, ratio);
}

void ComputeHermitePathView(struct CameraPath *path) {
    s32 prevTime;
    Vec3 *prevTarget;
    Vec3 *target;
    Vec3 *nextTarget;
    struct CameraPathData *data;
    struct Unk020b8774B *view;
    s32 index;
    s32 frame;
    s32 ratio;
    struct CameraPathKey *key;
    struct CameraPathKey *nextKey;
    Vec3 *afterTarget;
    struct CameraPathKey *keys;
    s32 length;
    s32 afterTime;
    struct CameraPathKey *prevKey;
    struct CameraPathKey *afterKey;

    index = path->mKeyIndex;
    data = path->mData;
    keys = data->mKeys;
    length = keys[index].mFrameCount;
    frame = path->mKeyFrames;
    view = &path->mView;
    ratio = (frame << 12) / length;
    if (index >= data->mKeyCount - 1) {
        path->mView = keys[index].mView;
        return;
    }
    nextKey = &keys[index + 1];
    key = &keys[index];
    target = &key->mView.mUnk_0c;
    nextTarget = &nextKey->mView.mUnk_0c;
    if (index == 0) {
        prevTime = 0;
        prevKey = 0;
        prevTarget = 0;
    } else {
        prevKey = &keys[index - 1];
        prevTime = -key[-1].mFrameCount;
        prevTarget = &prevKey->mView.mUnk_0c;
    }
    if (index + 1 >= data->mKeyCount - 1) {
        afterKey = 0;
        afterTime = length;
        afterTarget = 0;
    } else {
        afterKey = &keys[index + 2];
        afterTime = length + (keys + index)[1].mFrameCount;
        afterTarget = &afterKey->mView.mUnk_0c;
    }
    InterpolateHermiteVec3(&prevKey->mView.mUnk_00, &key->mView.mUnk_00, &nextKey->mView.mUnk_00,
                           &afterKey->mView.mUnk_00, prevTime, 0, length, afterTime, frame, &view->mUnk_00);
    InterpolateHermiteVec3(prevTarget, target, nextTarget, afterTarget, prevTime, 0, length, afterTime, frame,
                           &view->mUnk_0c);
    view->mUnk_18.x = LerpCameraFx32_inline(key->mView.mUnk_18.x, nextKey->mView.mUnk_18.x, ratio);
    view->mUnk_18.y = LerpCameraFx32_inline(key->mView.mUnk_18.y, nextKey->mView.mUnk_18.y, ratio);
    view->mUnk_18.z = LerpCameraFx32_inline(key->mView.mUnk_18.z, nextKey->mView.mUnk_18.z, ratio);
    if (LENGTH_SQUARED(view->mUnk_18) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&view->mUnk_18, &view->mUnk_18);
    }
    view->mUnk_24 = LerpCameraFx32_inline(key->mView.mUnk_24, nextKey->mView.mUnk_24, ratio);
}

void ComputeBSplinePathView(struct CameraPath *path) {
    struct CameraPathData *data;
    struct Unk020b8774B *view;
    s32 index;
    struct CameraPathKey *key;
    struct CameraPathKey *nextKey;
    struct CameraPathKey *afterKey;
    s32 ratio;
    struct CameraPathKey *prevKey;
    s32 frame;
    struct CameraPathKey *keys;

    data = path->mData;
    index = path->mKeyIndex;
    keys = data->mKeys;
    view = &path->mView;
    if (index >= data->mKeyCount - 1) {
        index = data->mKeyCount - 2;
        frame = keys[index].mFrameCount - 1;
    } else {
        frame = path->mKeyFrames;
    }
    key = &keys[index];
    nextKey = &keys[index + 1];
    ratio = FX_Div(frame, key->mFrameCount);
    if (index == data->mKeyCount - 2) {
        afterKey = &keys[data->mKeyCount - 1];
    } else {
        afterKey = &keys[index + 2];
    }
    prevKey = keys;
    if (index != 0) {
        prevKey = &keys[index - 1];
    }
    InterpolateBSplineVec3(&prevKey->mView.mUnk_00, &key->mView.mUnk_00, &nextKey->mView.mUnk_00,
                           &afterKey->mView.mUnk_00, ratio, &view->mUnk_00);
    InterpolateBSplineVec3(&prevKey->mView.mUnk_0c, &key->mView.mUnk_0c, &nextKey->mView.mUnk_0c,
                           &afterKey->mView.mUnk_0c, ratio, &view->mUnk_0c);
    InterpolateBSplineVec3(&prevKey->mView.mUnk_18, &key->mView.mUnk_18, &nextKey->mView.mUnk_18,
                           &afterKey->mView.mUnk_18, ratio, &view->mUnk_18);
    if (LENGTH_SQUARED(view->mUnk_18) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&view->mUnk_18, &view->mUnk_18);
    }
    view->mUnk_24 = InterpolateBSpline(prevKey->mView.mUnk_24, key->mView.mUnk_24, nextKey->mView.mUnk_24,
                                       afterKey->mView.mUnk_24, ratio);
}

void ComputeCatmullRomPathView(struct CameraPath *path) {
    struct CameraPathData *data;
    struct Unk020b8774B *view;
    s32 index;
    struct CameraPathKey *key;
    struct CameraPathKey *nextKey;
    struct CameraPathKey *afterKey;
    s32 ratio;
    struct CameraPathKey *prevKey;
    s32 frame;
    struct CameraPathKey *keys;

    data = path->mData;
    index = path->mKeyIndex;
    keys = data->mKeys;
    view = &path->mView;
    if (index >= data->mKeyCount - 1) {
        index = data->mKeyCount - 2;
        frame = keys[index].mFrameCount - 1;
    } else {
        frame = path->mKeyFrames;
    }
    key = &keys[index];
    nextKey = &keys[index + 1];
    ratio = FX_Div(frame, key->mFrameCount);
    if (index == data->mKeyCount - 2) {
        afterKey = &keys[data->mKeyCount - 1];
    } else {
        afterKey = &keys[index + 2];
    }
    prevKey = keys;
    if (index != 0) {
        prevKey = &keys[index - 1];
    }
    InterpolateCatmullRomVec3(&prevKey->mView.mUnk_00, &key->mView.mUnk_00, &nextKey->mView.mUnk_00,
                              &afterKey->mView.mUnk_00, ratio, &view->mUnk_00);
    InterpolateCatmullRomVec3(&prevKey->mView.mUnk_0c, &key->mView.mUnk_0c, &nextKey->mView.mUnk_0c,
                              &afterKey->mView.mUnk_0c, ratio, &view->mUnk_0c);
    InterpolateCatmullRomVec3(&prevKey->mView.mUnk_18, &key->mView.mUnk_18, &nextKey->mView.mUnk_18,
                              &afterKey->mView.mUnk_18, ratio, &view->mUnk_18);
    if (LENGTH_SQUARED(view->mUnk_18) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&view->mUnk_18, &view->mUnk_18);
    }
    view->mUnk_24 = InterpolateCatmullRom(prevKey->mView.mUnk_24, key->mView.mUnk_24, nextKey->mView.mUnk_24,
                                          afterKey->mView.mUnk_24, ratio);
}

void ComputeCameraPathView(struct CameraPath *path) {
    s32 interpolation;

    interpolation = path->mInterpolation;
    switch (interpolation) {
        case CAMERA_PATH_STEP:
            path->mView = path->mData->mKeys[path->mKeyIndex].mView;
            return;
        case CAMERA_PATH_LINEAR:
            ComputeLinearPathView(path);
            return;
        case CAMERA_PATH_HERMITE:
            ComputeHermitePathView(path);
            return;
        case CAMERA_PATH_BSPLINE:
            ComputeBSplinePathView(path);
            return;
        case CAMERA_PATH_CATMULL_ROM:
            ComputeCatmullRomPathView(path);
            return;
        default:
            return;
    }
}

void GetCameraPathView(struct CameraPath *path, struct Unk020b8774B *view) {
    *view = path->mView;
}

s32 PrintCameraPathDebug(void *path, s32 line) {
    return ((line + 1) & 0xff) + 3 & 0xff;
}

void ApplyCameraView(struct Unk020b8774B *view, struct FieldCamera *fieldCamera) {
    Vec3 *applied;
    Vec3 *target;
    s32 degrees;
    u16 angle;
    const s16 *table;

    applied = &fieldCamera->mCamera.mPos;
    *applied = view->mUnk_00;
    target = &fieldCamera->mCamera.mTarget;
    *target = view->mUnk_0c;
    ComputeCameraAxes(&fieldCamera->mCamera.mSide, &fieldCamera->mCamera.mUp, &fieldCamera->mCamera.mForward, applied,
                      target, &view->mUnk_18);
    degrees = view->mUnk_24;
    angle = DEG_TO_ANGLE(degrees);
    table = FX_SinCosTable_;
    fieldCamera->mCamera.mFovSin = table[angle >> 4 << 1];
    fieldCamera->mCamera.mFovCos = table[(angle >> 4 << 1) + 1];
}
