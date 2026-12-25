#include "Item/item_icons_and_counts.h"
#include "Menu/console_file_lookup.h"
#include "bounded_string_print.h"
#include "Field/field_state_control.h"
#include "Item/item_table.h"
#include "Save/trick_and_item_records.h"
#include "Menu/console_scene_switching.h"
#include "Text/keyboard_request_text.h"
#include "Graphics/oam_cell_loading.h"

struct LayoutCell *gLastLayoutCell;

s32 GetItemIconArchiveId(s32 category) {
    s32 archiveId;

    archiveId = 0;
    switch (category) {
        case ITEM_CATEGORY_TOY:
            archiveId = 1;
            break;
        case ITEM_CATEGORY_CARE:
            archiveId = 2;
            break;
        case ITEM_CATEGORY_MUSIC:
            archiveId = 3;
            break;
        case ITEM_CATEGORY_SPORTS:
            archiveId = 4;
            break;
        case ITEM_CATEGORY_ACCESSORY:
            archiveId = 5;
            break;
        case ITEM_CATEGORY_CLOCK:
            archiveId = 6;
            break;
        case ITEM_CATEGORY_DUST:
            archiveId = 7;
            break;
    }
    return archiveId;
}

char *GetItemStem(s32 kind, s32 itemId) {
    char *stem;
    struct ItemEntry *item;

    stem = NULL;
    item = FindItem(kind, itemId);
    if (item) {
        stem = item->mIconName;
    }
    return stem;
}

BOOL LoadCellImageEx(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette, s32 sourceCell,
                     s32 paletteIndex) {
    BOOL loaded;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    char cellPath[64];
    char ncePath[64];
    char palettePath[68];

    loaded = FALSE;
// no argument is passed for the stem here
    snprintf(cellPath, 0x40, "/%s.bncl");
    snprintf(ncePath, 0x40, "/%s.nce.bncd", stem);
    snprintf(palettePath, 0x40, "/%s.nclr", stem);
    cellLayout = FindConsoleFile(archiveId, cellPath);
    nceData = FindConsoleFile(archiveId, ncePath);
    paletteData = FindConsoleFile(archiveId, palettePath);
    if (cellLayout != NULL && nceData != NULL && paletteData != NULL) {
        QueueCellImageUpload(screen, cell, cellPalette, cellLayout, nceData, LoadNclrData(paletteData),
                             (u16) sourceCell, (u16) paletteIndex);
        loaded = TRUE;
    }
    return loaded;
}

BOOL LoadCellImage(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette) {
    return LoadCellImageEx(archiveId, screen, cell, stem, cellPalette, 0, 0);
}

struct ObjRecord *QueueCellImageUpload(s32 screen, s32 cell, s32 cellPalette, NNSG2dBinaryFileHeader *layout,
                                       NceData *nceData, NNSG2dPaletteData *palette, u16 sourceIndex,
                                       s32 paletteIndex) {
    struct IconSlot *freeSlot;
    struct CellLayer *screenWork;
    s32 count;
    struct IconSlot *slot;
    struct LayoutCell *source;
    s32 index;
    s32 unitCount;
    struct ImageObj *objs;
    s32 objCount;
    s32 image;
    u8 *objData;
    struct ObjRecord *record;
    struct NceImage *imageRange;
    struct LayoutCell *destination;

    screenWork = &gConsole->mLayers[screen];
    slot = screenWork->mIcons;
    for (count = 0; count < 0x12; count++) {
        freeSlot = slot;
        if (!slot->mTransferPending) {
            break;
        }
        slot++;
    }
    source = &((struct CellLayout *) layout)->mCells[sourceIndex];
    gLastLayoutCell = source;
    image = source->mImage;
    freeSlot->mTransferPending = TRUE;
    objData = GetLayoutObjData(nceData);
    record = GetLayoutEntryFirstRecord(nceData, image);
    freeSlot->mChars = objData + (record->mCharIndex << 7);
    freeSlot->mCellLayout = layout;
    freeSlot->mImages = nceData;
    freeSlot->mPalette = palette->mRawData + (paletteIndex << 5);
    gLastLayoutCell = source;
    imageRange = GetLayoutEntry(nceData, source->mImage);
    objCount = imageRange->mObjCount;
    objs = (struct ImageObj *) ((u8 *) nceData + nceData->mObjsOffset);
    unitCount = 0;
    for (index = 0; index < objCount; index++) {
        unitCount += objs[imageRange->mFirstObj + index].mUnitCount;
    }
    freeSlot->mCharSize = unitCount << 7;
    freeSlot->mPaletteIndex = cellPalette;
    destination = &screenWork->mCellLayout->mCells[cell];
    gLastLayoutCell = destination;
    record = GetLayoutEntryFirstRecord(screenWork->mImages, destination->mImage);
    freeSlot->mCharIndex = record->mCharIndex;
    return SetCellPalette(screen, cell, cellPalette);
}

struct ItemEntry *FindItem(s32 kind, s32 itemId) {
    struct ItemEntry *item;

    for (item = gItemTable; item->mCategory != ITEM_CATEGORY_NONE; item++) {
        if (item->mId == itemId && item->mKind == kind) {
            return item;
        }
    }
    return NULL;
}

static inline struct ItemEntry *FindItemTableEntry(s32 kind, s32 itemId) {
    struct ItemEntry *entry;

    for (entry = gItemTable; entry->mCategory != ITEM_CATEGORY_NONE; entry++) {
        if (entry->mId == itemId && entry->mKind == kind) {
            return entry;
        }
    }
    return NULL;
}

// Sets every item's owned count from the save data
void RefreshItemCounts(void) {
    struct ItemEntry *item;
    s16 index;
    struct OwnedItem *owned;
    struct ItemEntry *found;

    for (item = gItemTable; item->mCategory != ITEM_CATEGORY_NONE; item++) {
        item->mCount = 0;
    }
    for (index = 0; index < 0xc8; index++) {
        owned = GetItemSlotWrapper(index);
        if (owned->mId != -1) {
            found = FindItemTableEntry(owned->mKind, owned->mId);
            if (found) {
                found->mCount = owned->mCount;
            }
        }
    }
}

// Lists the owned items of one category
s32 CopyOwnedItems(s32 category, void *output, u16 capacity) {
    struct ItemEntry *item;
    u16 count;
    struct ItemEntry *next;

    next = output;
    item = gItemTable;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != ITEM_CATEGORY_NONE && capacity - 1 > 0) {
        if (item->mCategory == category && item->mCount != 0) {
            *next = *item;
            next++;
            capacity--;
            count++;
        }
        item++;
    }
    next->mCategory = ITEM_CATEGORY_NONE;
    return count;
}
