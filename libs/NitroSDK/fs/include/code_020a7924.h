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
struct Unk020b8774B;
struct Unk020b89fc;
struct Unk020c3b7c;
struct Unk020c93d4;
struct UpAxis;
struct NsbcaAnim;
struct Unk0213eac0;
struct Unk0214a3d0;
struct CameraOrbit;

struct Unk020ad6fcB {
    /* 00 */ struct Unk0214a3d0 *mUnk_00;
    /* 04 */ s32 mUnk_04[1];
    /* 08 */ s32 pad_08[2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unk0213eac0 *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk020c3b7c {
    /* 00 */ struct Unk0214a3d0 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct UpAxis {
    /* 0 */ Vec3 mVec;
};

struct Unk0213eac0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct CameraOrbit {
    /* 0 */ u16 mYaw;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mHeight;
    /* 8 */ s16 mMode;
    /* a */ u8 pad_0a[0x2];
    /* c */ struct Unk020b8774B mView;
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

static inline struct Unk020c3b7c *GetItemPhysicsWork_inline(struct ItemObject *item) {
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
