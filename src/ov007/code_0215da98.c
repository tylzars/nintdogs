#include "ov007/code_0215da98.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d6808.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov007/code_0215ceb4.h"
#include "ov007/code_0215d0ec.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct RelayView *gRelayView;

static inline struct LayoutCell *GetRelayLayoutEntry(struct CellLayout *layout, s32 index) {
    struct LayoutCell *entries = layout->mCells;
    return &entries[index];
}

void InitRelayView(s32 *heap) {
    s32 i;
    struct LayoutCell *entries;
    struct RelayView *view;
    struct CellLayout *layoutFile;
    Unk02085d14 *cellFile;
    NNSG2dBinaryFileHeader *objPaletteFile;
    NNSG2dBinaryFileHeader *screenFile;
    NNSG2dBinaryFileHeader *charFile;
    NNSG2dBinaryFileHeader *paletteFile;
    NNSG2dBinaryFileHeader *bgScreenFile;
    NNSG2dBinaryFileHeader *bgCharFile;
    NNSG2dBinaryFileHeader *bgPaletteFile;
    s32 objSize;
    enum RelayViewAddress { RELAY_VIEW_ADDRESS_UNUSED } current;
    struct LayoutCell *animEntry;
    struct LayoutCell *secondEntry;
    struct LayoutCell *statusEntry;
    s32 gainedIndex;
    s32 countIndex;
    struct RelayView *countView;
    NNSG2dPaletteData *palette;
    NNSG2dPaletteData *bgPalette;
    NNSG2dPaletteData *objPalette;
    struct NNSG2dCharacterData *charData;
    struct NNSG2dCharacterData *bgCharData;
    struct ScreenMapData *screen;
    struct ScreenMapData *bgScreen;
    char path[64];

    LoadArchiveToHeap(heap, gRelayArchiveName, "2D/Relay2D.narc");
    view = HeapAlloc(heap, 0x68);
    gRelayView = view;
    view->mHeap = heap;
    snprintf(path, 0x40, "%s:JPRelay_d.bncl", gRelayArchiveName);
    layoutFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_d_obj.nce.bncd", gRelayArchiveName);
    cellFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_d_obj.NCLR", gRelayArchiveName);
    objPaletteFile = ArchiveFileGetAddress(path);
    gRelayView->mCells = cellFile;
    gRelayView->mCellLayout = layoutFile;
    snprintf(path, 0x40, "%s:JPRelay_u.NSCR", gRelayArchiveName);
    screenFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_u.NCGR", gRelayArchiveName);
    charFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_u.NCLR", gRelayArchiveName);
    paletteFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_d_bg.NSCR", gRelayArchiveName);
    bgScreenFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_d_bg.NCGR", gRelayArchiveName);
    bgCharFile = ArchiveFileGetAddress(path);
    snprintf(path, 0x40, "%s:JPRelay_d_bg.NCLR", gRelayArchiveName);
    bgPaletteFile = ArchiveFileGetAddress(path);
    NNS_G2dGetUnpackedScreenData(screenFile, &screen);
    GetUnpackedCharData(charFile, &charData);
    GetUnpackedPaletteData(paletteFile, &palette);
    NNS_G2dGetUnpackedScreenData(bgScreenFile, &bgScreen);
    GetUnpackedCharData(bgCharFile, &bgCharData);
    GetUnpackedPaletteData(bgPaletteFile, &bgPalette);
    GetUnpackedPaletteData(objPaletteFile, &objPalette);
    objSize = GetLayoutObjDataSize(cellFile);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(cellFile), objSize);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, objPalette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, &screen->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(6, 0, charData->mRawData, charData->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, palette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, &bgScreen->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, bgCharData->mRawData, bgCharData->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, bgPalette->mRawData, 0x1c0);
    gRelayView->mAnimFrames = 0;
    gRelayView->mGainedTotal = 0;
    gRelayView->mCount = GetRelayCount();
    current = (s32) gRelayView;
    {
        s32 gainedEntries[8] = {5, 6, 7, 8, 9, 0xa, 0xb, 0xc};
        s32 countEntries[8] = {0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14};

        entries = layoutFile->mCells;
        animEntry = entries + 2;
        secondEntry = entries + 1;
        statusEntry = entries + 31;
        ((struct RelayView *) current)->mCell0PosX = entries->mX.mPosition;
        gRelayView->mCell0PosY = entries->mY.mPosition;
        gRelayView->mAnimPosX = animEntry->mX.mPosition;
        gRelayView->mAnimPosY = animEntry->mY.mPosition;
        gRelayView->mCell1PosX = secondEntry->mX.mPosition;
        gRelayView->mCell1PosY = secondEntry->mY.mPosition;
        gRelayView->mStatusPosX = statusEntry->mX.mPosition;
        gRelayView->mStatusPosY = statusEntry->mY.mPosition;
        for (i = 0; i < 8; i++) {
            gainedIndex = gainedEntries[i];
            gRelayView->mGainedDigitPos[i].mX = GetRelayLayoutEntry(layoutFile, gainedIndex)->mX.mPosition;
            gRelayView->mGainedDigitPos[i].mY = GetRelayLayoutEntry(layoutFile, gainedIndex)->mY.mPosition;
            countIndex = countEntries[i];
            gRelayView->mCountDigitPos[i].mX = GetRelayLayoutEntry(layoutFile, countIndex)->mX.mPosition;
            countView = gRelayView;
            countView->mCountDigitPos[i].mY = GetRelayLayoutEntry(layoutFile, countIndex)->mY.mPosition;
        }
    }
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_GX_DISPCNT |= 0x400;
    reg_GXS_DB_DISPCNT |= 0x1200;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
}

void *gRelayArchiveName = "NRL";

s32 UpdateRelayView(void) {
    struct RelayView *view;
    struct RelayView *wrapView;
    struct RelayView *firstView;
    struct RelayView *animView;
    s32 frame;
    s32 anim;
    struct RelayView *secondView;
    struct RelayView *countView;
    s32 i;
    struct RelayView *clampView;
    struct RelayView *maxView;
    s32 gainedZero;
    s32 gained;
    struct RelayView *digitView;
    s32 value;
    s32 digit;
    struct RelayView *minView;
    struct RelayView *limitView;
    s32 countZero;
    s32 count;
    struct RelayView *countDigitView;
    s32 countValue;
    s32 countDigit;
    struct RelayView *statusView;
    struct RelayView *offView;
    struct RelayView *onView;
    struct CellState sprite = {1, 1, 0, 0, 0};

    view = gRelayView;
    view->mAnimFrames++;
    wrapView = gRelayView;
    if (wrapView->mAnimFrames > 0x7530) {
        wrapView->mAnimFrames = 0;
    }
    firstView = gRelayView;
    sprite.mOffsetX = firstView->mCell0PosX;
    sprite.mOffsetY = firstView->mCell0PosY;
    DrawLayoutCell(firstView->mCells, firstView->mCellLayout, GetRelayOam(), &sprite, 0, 0);
    animView = gRelayView;
    sprite.mOffsetX = animView->mAnimPosX;
    sprite.mOffsetY = animView->mAnimPosY;
    frame = animView->mAnimFrames;
    anim = frame / 9;
    DrawLayoutCell(animView->mCells, animView->mCellLayout, GetRelayOam(), &sprite, 0, anim % 3 + 2);
    secondView = gRelayView;
    sprite.mOffsetX = secondView->mCell1PosX;
    sprite.mOffsetY = secondView->mCell1PosY;
    DrawLayoutCell(secondView->mCells, secondView->mCellLayout, GetRelayOam(), &sprite, 0, 1);
    countView = gRelayView;
    if (countView->mCount < GetRelayCount()) {
        countView->mGainedTotal += GetRelayCount() - countView->mCount;
    }
    clampView = gRelayView;
    if (clampView->mGainedTotal < 0) {
        clampView->mGainedTotal = 0;
    }
    maxView = gRelayView;
    if (maxView->mGainedTotal > 0x5f5e0ff) {
        maxView->mGainedTotal = 0x5f5e0ff;
    }
    gained = gRelayView->mGainedTotal;
    for (i = 0, gainedZero = 0; i < 8; i++) {
        digitView = gRelayView;
        value = gained;
        sprite.mOffsetX = digitView->mGainedDigitPos[i].mX;
        digit = gained % 0xa;
        sprite.mOffsetY = digitView->mGainedDigitPos[i].mY;
        gained = value / 0xa;
        if (i < 7) {
            DrawLayoutCell(digitView->mCells, digitView->mCellLayout, GetRelayOam(), &sprite, gainedZero, digit + 0x15);
        }
    }
    gRelayView->mCount = GetRelayCount();
    minView = gRelayView;
    if (minView->mCount < 0) {
        minView->mCount = 0;
    }
    limitView = gRelayView;
    if (limitView->mCount > 0x5f5e0ff) {
        limitView->mCount = 0x5f5e0ff;
    }
    count = gRelayView->mCount;
    for (i = 0, countZero = 0; i < 8; i++) {
        countDigitView = gRelayView;
        countValue = count;
        sprite.mOffsetX = countDigitView->mCountDigitPos[i].mX;
        countDigit = count % 0xa;
        sprite.mOffsetY = countDigitView->mCountDigitPos[i].mY;
        count = countValue / 0xa;
        if (i < 7) {
            DrawLayoutCell(countDigitView->mCells, countDigitView->mCellLayout, GetRelayOam(), &sprite, countZero,
                           countDigit + 0x15);
        }
    }
    statusView = gRelayView;
    sprite.mOffsetX = statusView->mStatusPosX;
    sprite.mOffsetY = statusView->mStatusPosY;
    if (ReturnFalseSaveData() == 0) {
        offView = gRelayView;
        return DrawLayoutCell(offView->mCells, offView->mCellLayout, GetRelayOam(), &sprite, 0, 0x1f);
    }
    onView = gRelayView;
    return DrawLayoutCell(onView->mCells, onView->mCellLayout, GetRelayOam(), &sprite, 0, 0x20);
}
