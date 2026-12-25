#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "code_0207e154.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_02100dd8.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_0207e124.h"
#include "code_0209ea14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_021024a8.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"
#include "main/data_02145ac8.h"
#include "main/data_021479ec.h"

struct LayoutCell *gLastLayoutCell;

struct Console *gConsoleArchives;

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

struct ObjRecord *LoadCellImageEx(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette, s32 sourceCell,
                                  s32 paletteIndex) {
    struct ObjRecord *loaded;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    char cellPath[64];
    char ncePath[64];
    char palettePath[68];

    loaded = 0;
    snprintf(cellPath, 0x40, "/%s.bncl");
    snprintf(ncePath, 0x40, "/%s.nce.bncd", stem);
    snprintf(palettePath, 0x40, "/%s.nclr", stem);
    cellLayout = FindConsoleFile(archiveId, cellPath);
    nceData = FindConsoleFile(archiveId, ncePath);
    paletteData = FindConsoleFile(archiveId, palettePath);
    if (cellLayout != NULL && nceData != NULL && paletteData != NULL) {
        QueueCellImageUpload(screen, cell, cellPalette, cellLayout, nceData, LoadNclrData(paletteData),
                             (u16) sourceCell, (u16) paletteIndex);
        loaded = (struct ObjRecord *) 1;
    }
    return loaded;
}

struct ObjRecord *LoadCellImage(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette) {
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
    struct LayoutImageSize *imageRange;
    struct LayoutCell *destination;

    screenWork = &gConsole->mLayers[screen];
    slot = screenWork->mIcons;
    for (count = 0; count < 0x12; count++) {
        freeSlot = slot;
        if (slot->mTransferPending == 0) {
            break;
        }
        slot++;
    }
    source = &((struct CellLayout *) layout)->mCells[sourceIndex];
    gLastLayoutCell = source;
    image = source->mImage;
    freeSlot->mTransferPending = 1;
    objData = GetLayoutObjData(nceData);
    record = GetLayoutEntryFirstRecord(nceData, image);
    freeSlot->mChars = objData + (record->mCharIndex << 7);
    freeSlot->mCellLayout = layout;
    freeSlot->mImages = nceData;
    freeSlot->mPalette = palette->mRawData + (paletteIndex << 5);
    gLastLayoutCell = source;
    imageRange = GetLayoutEntry(nceData, source->mImage);
    objCount = imageRange->mUnk_04;
    objs = (struct ImageObj *) ((u8 *) nceData + nceData->mObjsOffset);
    unitCount = 0;
    for (index = 0; index < objCount; index++) {
        unitCount += objs[imageRange->mUnk_02 + index].mUnitCount;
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

    item = gItemTable;
    while (item->mCategory != -1) {
        if (item->mId == itemId && item->mKind == kind) {
            return item;
        }
        item++;
    }
    return NULL;
}

static inline struct ItemEntry *FindItemTableEntry(s32 kind, s32 itemId) {
    struct ItemEntry *entry;

    entry = gItemTable;
    if (entry->mCategory != -1) {
        do {
            if (entry->mId == itemId && entry->mKind == kind) {
                return entry;
            }
            entry++;
        } while (entry->mCategory != -1);
    }
    return NULL;
}

// Sets every item's owned count from the save data
void RefreshItemCounts(void) {
    struct ItemEntry *item;
    s16 index;
    struct OwnedItem *owned;
    struct ItemEntry *found;

    item = gItemTable;
    switch (item->mCategory) {
        case -1:
            break;
        default:
            do {
                item->mCount = 0;
                item++;
            } while (item->mCategory != -1);
            break;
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
    while (item->mCategory != -1 && capacity - 1 > 0) {
        if (item->mCategory == category && item->mCount != 0) {
            *next = *item;
            next++;
            capacity--;
            count++;
        }
        item++;
    }
    next->mCategory = -1;
    return count;
}

void InitConsoleArchives(struct Console *archives, NNSFndHeapHandle heap) {
    s32 size;
    s32 mode;
    volatile u16 zero;

    zero = 0;
    gConsoleArchives = archives;
    MIi_CpuClear16(zero, archives, 0xa8);
    size = 0x19000;
    mode = gConsole->mMode;
    if (mode != 9) {
        if (mode == 0xa) {
            size = 0x1b800;
        }
    } else {
        size = 0x40000;
    }
    gConsoleArchives->mHeap = CreateFrmHeapFromFront(heap, size);
}

s32 RecordConsoleHeapState(void) {
    struct Console *archives;
    s32 recorded;
    struct Console *current;

    archives = gConsoleArchives;
    recorded = archives->mHeapStateRecorded;
    if (recorded) {
        return recorded;
    }
    NNS_FndRecordStateForFrmHeap(archives->mHeap, 0x434e535f);
    current = gConsoleArchives;
    current->mHeapStateRecorded = 1;
    return (s32) current;
}

void ReleaseConsoleArchives(void) {
    struct Console *archives;
    s32 index;
    struct ArchiveSlot *slot;
    volatile u16 zero;

    archives = gConsoleArchives;
    if (!archives->mHeapStateRecorded) {
        return;
    }
    slot = &archives->mArchives;
    for (index = 0; index < 0xa; index++) {
        if (slot->mMountName != 0) {
            ArchiveUnload(slot->mArchive);
            zero = 0;
            MIi_CpuClear16(zero, slot, 0x10);
        }
        slot++;
    }
    NNS_FndFreeByStateToFrmHeap(gConsoleArchives->mHeap, 0x434e535f);
    gConsoleArchives->mHeapStateRecorded = 0;
}

void Build2DArchivePath(char *path, s32 size, char *name) {
    snprintf(path, size, "/2D/%s.narc", name);
}

// Mounts a console archive in a free slot unless it is already mounted
void *LoadConsoleArchive(s32 archiveId) {
    s32 entryIndex;
    struct ArchiveName *entry;
    s32 slotIndex;
    struct ArchiveSlot *slot;
    s32 slotId;
    char *mountName;
    FSArchive *archive;
    char path[68];

    entry = gConsoleArchiveNames;
    for (entryIndex = 0; entryIndex < 0x49; entryIndex++, entry++) {
        if (archiveId == entry->mId) {
            snprintf(path, 0x40, "/2D/%s.narc", entry->mName);
            break;
        }
    }
    slot = &gConsoleArchives->mArchives;
    for (slotIndex = 0; slotIndex < 0xa; slotIndex++, slot++) {
        slotId = slot->mId;
        if (slotId == archiveId) {
            return (void *) slotId;
        }
        mountName = slot->mMountName;
        if (!mountName) {
            slot->mMountName = gConsoleMountNames[slotIndex];
            archive = LoadArchiveToHeap(gConsoleArchives->mHeap, slot->mMountName, path);
            slot->mFileSize = ((struct NNSFndArchive *) archive)->mArcBinary->mFileSize;
            slot->mId = archiveId;
            slot->mArchive = archive;
            return archive;
        }
    }
    return mountName;
}
