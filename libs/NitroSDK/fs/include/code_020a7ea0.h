#pragma once

#include "matrix_4x3_axis_inverse.h"

struct ItemObject;

extern struct UpAxis gUpAxis;

void UpdateHeldItem(struct ItemObject *item);
void SetItemReleaseVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift);
void SetItemBumpVelocity(struct ItemObject *item, s32 planarShift, s32 upShift, s32 lift);
void GetItemPosAheadOfCamera(struct ItemObject *item, void *pos);
void GetPosAheadOfCamera(struct ItemObject *item, void *pos, s32 distance);
void GetCameraFacingMtx(struct ItemObject *item, MtxFx43 *mtx);
void RollItem(struct ItemObject *item, s32 rollRate);
