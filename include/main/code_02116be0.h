#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "graphic_resource_unpack.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "main/code_020d6808.h"

struct NNSG2dCharacterData;
struct ItemObject;
struct RecordPlayer;
struct Unkov006_02162ef8C;

extern const u16 gRecordDiscColors[][4];

void OpenRecordPlayer(struct ItemObject *item);
void PlayRecordFromArm(struct ItemObject *item);
void NopEnterRecordState(struct ItemObject *a0);
void NopRemoveRecord(struct ItemObject *a0);
void InitRecordItem64(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem63(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem62(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem61(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem60(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5f(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5e(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5d(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5c(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5b(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem5a(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem59(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem58(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem57(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem56(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem55(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem54(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem53(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem52(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem51(struct ItemObject *item, NNSFndHeapHandle heap);
void InitRecordItem50(struct ItemObject *item, NNSFndHeapHandle heap);
