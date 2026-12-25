#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "scan_text_random.h"

struct DogObject;
struct FieldCamera;
struct ItemObject;
struct DogShowCamera;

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

void EnterItemBoxState(struct ItemObject *item);
void PutItemBoxInDogMouth(struct ItemObject *item);
void NopRemoveItemBoxItem(struct ItemObject *item);
void InitItemBoxBItem(struct ItemObject *item, s32 *heap);
void InitItemBoxAItem(struct ItemObject *item, s32 *heap);
void InitItemBoxItem(struct ItemObject *item, s32 *heap, s32 kind);
BOOL IsDogFacingLeft(struct DogObject *dog);
s32 GetNextDogIndex(s16 dogIndex);
void RotateMtxAboutAxis(MtxFx43 *mtx, const void *axis, s32 angle);
void ClampVecLength(Vec3 *vec, s32 maxLength);
void PrintWalkMeetCameraDebug(void *camera, s32 line);
void UpdateWalkMeetCamera(void *view, struct FieldCamera *fieldCamera);
void NopInitWalkMeetCamera();
void PrintDogShowCameraDebug(struct DogShowCamera *camera, s32 line);
void UpdateDogShowCamera(struct DogShowCamera *camera, struct FieldCamera *fieldCamera);
void UpdateDogShowCameraSweep(struct DogShowCamera *camera, struct FieldCamera *fieldCamera);
void StartDogShowCameraSweep(struct DogShowCamera *camera, s32 sweepKind);

static inline s32 RandomDogShowSweepRange_inline(s32 min, s32 max) {
    s32 ratio;

    ratio = ((s32) rand() << 12) / 0x7fff;
    return min + MulFixedRounded_inline(max - min, ratio);
}
