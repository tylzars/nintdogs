#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct BgImage;
struct CellLayer;
void SetupSubBg123Chars16Kb(struct BgImage *image);
void SetupSubBg2Chars32Kb(struct BgImage *image);
void SetupSubBg12Chars32Kb(struct BgImage *image);
void SetupSubBg12Chars7Kb(struct BgImage *image);
void QueueMainObjTransfer(struct CellLayer *layer);
void QueueMainBg2Transfer(struct BgImage *image);
void QueueMainKeepObjTransfer(struct CellLayer *layer);
void QueueSubBgCharTransfer(s32 plane, void *src, s32 dstAddr, s32 szByte);
void QueueSubBgScreenTransfer(s32 plane, void *src, s32 dstAddr, s32 szByte);
