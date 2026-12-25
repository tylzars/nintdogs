#pragma once

#include "sound_archive_setup.h"
#include "matrix_4x3_axis_inverse.h"

struct ItemObject;

void InitMBoxBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMBoxItem48(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMBoxEItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMBoxCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveMBoxItem(struct ItemObject *item);
void EnterMBoxState(struct ItemObject *item);
void UpdateMBoxAnim(struct ItemObject *item);
void ComputeMBoxRotation(struct ItemObject *item, MtxFx43 *rotation);
void UpdateMBoxIdle(struct ItemObject *item);
void UpdateMBoxCrank(struct ItemObject *item);
void UpdateMBoxState(struct ItemObject *item);
void UpdateMBoxSound(struct ItemObject *item);
