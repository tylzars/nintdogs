#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

extern const u16 gRecordDiscColors[][4];

void InitRecordItem50(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem51(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem52(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem53(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem54(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem55(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem56(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem57(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem58(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem59(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5a(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5b(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5c(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5d(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5e(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5f(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem60(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem61(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem62(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem63(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem64(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveRecord(struct ItemObject *item);
void NopEnterRecordState(struct ItemObject *item);
void PlayRecordFromArm(struct ItemObject *item);
void OpenRecordPlayer(struct ItemObject *item);
