#pragma once

#include "matrix_4x3_basic_2.h"
#include "scan_text_random.h"
#include "code_020b2a54.h"

struct FieldCamera;
struct DogObject;
struct ItemObject;

#define DOG_SHOW_FIELD_THEATER 0x12
#define DOG_SHOW_SWEEP_DOWN 0
#define DOG_SHOW_SWEEP_UP 1
#define DOG_SHOW_SWEEP_PULL_OUT 2
#define DOG_SHOW_STATE_SWEEP 0
#define DOG_SHOW_STATE_DOG_VIEW 1
#define DOG_SHOW_STATE_PULL_BACK 2
#define DOG_SHOW_SWEEP_FRAMES 0x3e8
#define DOG_SHOW_PULL_FRAMES 0x1f4
#define DOG_SHOW_PULL_STEP 0x19a
#define DOG_SHOW_THEATER_PULL_STEP 0xcd

struct DogShowCamera {
    /* 00 */ s32 mState;
    /* 04 */ struct CameraView mView;
    /* 2c */ u8 mShotStep;
    /* 2d */ u8 pad_2d[0x3];
    /* 30 */ s32 mStepAfterPull;
    /* 34 */ s32 mDistance;
    /* 38 */ u16 mAngle;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mHeight;
    /* 40 */ s16 mShotTimer;
    /* 42 */ s16 mDogIndex;
    /* 44 */ s32 mViewChoice;
};

struct Unk020ad6fcB {
    /* 00 */ struct ItemPhysicsParams *mUnk_00;
    /* 04 */ s32 mUnk_04[1];
    /* 08 */ s32 pad_08[2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct DiscShape *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern s32 gDogShowTheaterPullAngleMax;
extern s32 gDogShowTheaterPullAngleMin;
extern s32 gDogShowTheaterPullMaxRadius;
extern s32 gDogShowTheaterPullRadius;
extern s32 gDogShowTheaterSweepHeight;
extern s32 gDogShowTheaterSweepAngleMax;
extern s32 gDogShowTheaterSweepAngleMin;
extern s32 gDogShowTheaterSweepRadius;
extern s32 gDogShowPullHeight;
extern s32 gDogShowPullAngleMax;
extern s32 gDogShowPullAngleMin;
extern s32 gDogShowPullMaxRadius;
extern s32 gDogShowPullRadius;
extern s32 gDogShowSweepHeight;
extern s32 gDogShowSweepAngleMax;
extern s32 gDogShowSweepAngleMin;
extern s32 gDogShowSweepRadius;
extern s32 gDogShowTheaterPullHeight;

void StartDogShowCameraSweep(struct DogShowCamera *camera, s32 sweepKind);
void UpdateDogShowCameraSweep(struct DogShowCamera *camera, struct FieldCamera *fieldCamera);
void UpdateDogShowCamera(struct DogShowCamera *camera, struct FieldCamera *fieldCamera);
void PrintDogShowCameraDebug(struct DogShowCamera *camera, s32 line);
void NopInitWalkMeetCamera();
void UpdateWalkMeetCamera(void *view, struct FieldCamera *fieldCamera);
void PrintWalkMeetCameraDebug(void *camera, s32 line);
void ClampVecLength(Vec3 *vec, s32 maxLength);
void RotateMtxAboutAxis(MtxFx43 *mtx, const void *axis, s32 angle);
s32 GetNextDogIndex(s16 dogIndex);
BOOL IsDogFacingLeft(struct DogObject *dog);
void InitItemBoxItem(struct ItemObject *item, s32 *heap, s32 kind);
void InitItemBoxAItem(struct ItemObject *item, s32 *heap);
void InitItemBoxBItem(struct ItemObject *item, s32 *heap);
void NopRemoveItemBoxItem(struct ItemObject *item);
void PutItemBoxInDogMouth(struct ItemObject *item);
void EnterItemBoxState(struct ItemObject *item);

static inline s32 RandomDogShowSweepRange_inline(s32 min, s32 max) {
    s32 ratio;

    ratio = ((s32) rand() << 12) / 0x7fff;
    return min + MulFixedRounded_inline(max - min, ratio);
}
