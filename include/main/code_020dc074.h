#pragma once

#include "types.h"

struct FieldControl;

void ScoreDiscCatch(s32 catchKind);
s32 GetFieldItemState(void);
void RequestPlaceItemLoad(s32 place);
BOOL GetTouchTargetPos(struct FieldControl *control, Vec3 *out);
void GetTouchPointFacingCamera(struct FieldControl *control, void *out, void *planePoint);
void GetTouchPointAtHeight(struct FieldControl *control, void *out, void *planePoint);
void GetTouchPointOnPlane(struct FieldControl *control, void *out, void *planePoint, void *normal);
BOOL IsTouchHeldNear(struct FieldControl *control, void *point, s32 radiusSquared);
BOOL IsTouchPressedNear(struct FieldControl *control, void *point, s32 radiusSquared);
s32 GetFrontDogOrder(struct FieldControl *control, s32 dog);
void GetFrontDogPos(struct FieldControl *control, Vec3 *pos, s32 dog);
void GetFrontPos(struct FieldControl *control, Vec3 *pos);
void AddFrontDog(struct FieldControl *control, s32 dog);
struct FieldControl *RemoveFrontDog(struct FieldControl *control, s32 dog);
void RemoveFieldItem(s32 itemId);
void RequestFieldItemCreate(struct FieldControl *control);
void CreateFieldItems(struct FieldControl *control);
void UpdateFieldItemLoad(struct FieldControl *control);
