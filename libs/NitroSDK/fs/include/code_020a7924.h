#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct Motion;
struct SoundEmitter;
struct ItemObject;
struct Unk020ad6fcB;
struct CameraView;
struct DogCamera;
struct PotWork;
struct MatAnim;
struct UpAxis;
struct NsbcaAnim;
struct DiscShape;
struct ItemPhysicsParams;
struct CameraOrbit;

struct Unk020ad6fcB {
    /* 00 */ struct ItemPhysicsParams *mUnk_00;
    /* 04 */ s32 mUnk_04[1];
    /* 08 */ s32 pad_08[2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct DiscShape *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct PotWork {
    /* 00 */ struct ItemPhysicsParams *mUnk_00;
    /* 04 */ s32 mMoney;
    /* 08 */ s32 mPrizeTier;
};

struct UpAxis {
    /* 0 */ Vec3 mVec;
};

struct DiscShape {
    /* 0 */ s32 mHalfHeight;
    /* 4 */ s32 mShadowScale;
    /* 8 */ s32 mRadius;
    /* c */ s32 mGripLength;
};

struct CameraOrbit {
    /* 0 */ u16 mYaw;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mHeight;
    /* 8 */ s16 mMode;
    /* a */ u8 pad_0a[0x2];
    /* c */ struct CameraView mView;
};

extern const s64 gMinNormalizeLengthSquared;
extern s32 gCameraOrbitMinHeight;
extern s32 gCameraOrbitMaxHeight;
extern s32 gCameraOrbitBaseRadius;
extern s32 gCameraOrbitDefaultHeight;
extern struct UpAxis gUpAxis;
extern struct CameraOrbit *gCameraOrbit;

void InitItem(struct ItemObject *item, s32 kind);
void NopItem();

static inline s32 NormalizeVecUnlessTiny_inline(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) < gMinNormalizeLengthSquared) {
        return 0;
    }
    return NormalizeAndGetLength(vec, vec);
}

static inline struct PotWork *GetItemPhysicsWork_inline(struct ItemObject *item) {
    return item->mWork;
}

static inline void NormalizeVecUnlessTiny_inline2(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(vec, vec);
    }
}

static inline s32 TryNormalizeVec3_inline(Vec3 *vec) {
    if (LENGTH_SQUARED(*vec) >= gMinNormalizeLengthSquared) {
        return NormalizeAndGetLength(vec, vec);
    }
    return 0;
}
