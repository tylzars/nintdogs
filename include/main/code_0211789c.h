#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02085e80.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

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
