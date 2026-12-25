#pragma once

#include "types.h"

struct CellLayer;

struct BgImage {
    /* 00 */ BOOL mTransferPending;
    /* 04 */ s32 mCharSize;
    /* 08 */ void *mChars;
    /* 0c */ struct Unk02073888B *mPalette;
    /* 10 */ u16 *mScreenMaps[4];
    /* 20 */ s32 mBgCntLow2;
};

void SetupSubBg123Chars16Kb(struct BgImage *image);
void SetupSubBg2Chars32Kb(struct BgImage *image);
void SetupSubBg12Chars32Kb(struct BgImage *image);
void SetupSubBg12Chars7Kb(struct BgImage *image);
void QueueMainObjTransfer(struct CellLayer *layer);
void QueueMainBg2Transfer(struct BgImage *image);
void QueueMainKeepObjTransfer(struct CellLayer *layer);
void QueueSubBgCharTransfer(s32 plane, void *src, s32 dstAddr, s32 szByte);
void QueueSubBgScreenTransfer(s32 plane, void *src, s32 dstAddr, s32 szByte);
