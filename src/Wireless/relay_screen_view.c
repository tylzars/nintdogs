#include "Wireless/relay_screen_view.h"
#include "System/game_heap_helpers.h"
#include "bounded_string_print.h"
#include "character_data_unpack.h"
#include "palette_block_lookup.h"
#include "archive_file_address.h"
#include "Dog/dog_archive_streaming.h"
#include "Save/unlock_reward_records.h"
#include "Save/owner_profile_settings.h"
#include "Contest/disc_end_panel.h"
#include "Graphics/cell_layout_drawing.h"
#include "Wireless/relay_screen.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Graphics/cell_state_and_picking.h"

struct RelayView *gRelayView;

// The most the eight digit cells are given.
#define RELAY_COUNT_MAX 99999999

static inline struct LayoutCell *GetRelayLayoutEntry(struct CellLayout *layout, s32 index) {
    struct LayoutCell *entries = layout->mCells;
    return &entries[index];
}

void InitRelayView(s32 *heap) {
    s32 i;
    struct LayoutCell *entries;
    struct RelayView *view;
    struct CellLayout *layoutFile;
    NceData *cellFile;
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
    view = HeapAlloc(heap, sizeof(struct RelayView));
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
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, screen->mData, 0x600);
    NNS_GfdRegisterNewVramTransferTask(6, 0, charData->mRawData, charData->mSzByte);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, palette->mRawData, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, bgScreen->mData, 0x600);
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

char *gRelayArchiveName = "NRL";

s32 UpdateRelayView(void) {
    s32 i;
    s32 gainedZero;
    s32 gained;
    s32 gainedDigit;
    s32 countZero;
    s32 count;
    s32 countDigit;
    struct CellState sprite = {1, 1, 0, 0, 0};

    gRelayView->mAnimFrames++;
    if (gRelayView->mAnimFrames > 30000) {
        gRelayView->mAnimFrames = 0;
    }
    sprite.mOffsetX = gRelayView->mCell0PosX;
    sprite.mOffsetY = gRelayView->mCell0PosY;
    DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, 0, 0);
    sprite.mOffsetX = gRelayView->mAnimPosX;
    sprite.mOffsetY = gRelayView->mAnimPosY;
    DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, 0,
                   gRelayView->mAnimFrames / 9 % 3 + 2);
    sprite.mOffsetX = gRelayView->mCell1PosX;
    sprite.mOffsetY = gRelayView->mCell1PosY;
    DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, 0, 1);
    if (gRelayView->mCount < GetRelayCount()) {
        gRelayView->mGainedTotal += GetRelayCount() - gRelayView->mCount;
    }
    if (gRelayView->mGainedTotal < 0) {
        gRelayView->mGainedTotal = 0;
    }
    if (gRelayView->mGainedTotal > RELAY_COUNT_MAX) {
        gRelayView->mGainedTotal = RELAY_COUNT_MAX;
    }
    gained = gRelayView->mGainedTotal;
    for (i = 0, gainedZero = 0; i < 8; i++) {
        sprite.mOffsetX = gRelayView->mGainedDigitPos[i].mX;
        gainedDigit = gained % 10;
        sprite.mOffsetY = gRelayView->mGainedDigitPos[i].mY;
        gained /= 10;
        if (i < 7) {
            DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, gainedZero,
                           gainedDigit + 0x15);
        }
    }
    gRelayView->mCount = GetRelayCount();
    if (gRelayView->mCount < 0) {
        gRelayView->mCount = 0;
    }
    if (gRelayView->mCount > RELAY_COUNT_MAX) {
        gRelayView->mCount = RELAY_COUNT_MAX;
    }
    count = gRelayView->mCount;
    for (i = 0, countZero = 0; i < 8; i++) {
        sprite.mOffsetX = gRelayView->mCountDigitPos[i].mX;
        countDigit = count % 10;
        sprite.mOffsetY = gRelayView->mCountDigitPos[i].mY;
        count /= 10;
        if (i < 7) {
            DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, countZero,
                           countDigit + 0x15);
        }
    }
    sprite.mOffsetX = gRelayView->mStatusPosX;
    sprite.mOffsetY = gRelayView->mStatusPosY;
    if (!ReturnFalseSaveData()) {
        return DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, 0, 0x1f);
    }
    return DrawLayoutCell(gRelayView->mCells, gRelayView->mCellLayout, GetRelayOam(), &sprite, 0, 0x20);
}
