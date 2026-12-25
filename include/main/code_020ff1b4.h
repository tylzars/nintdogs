#pragma once

#include "code_02071e20.h"
#include "graphic_resource_unpack.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Console;

// Item categories, in the order of the icon_item archives
#define ITEM_CATEGORY_TOY 0
#define ITEM_CATEGORY_CARE 1
#define ITEM_CATEGORY_MUSIC 2
#define ITEM_CATEGORY_SPORTS 3
#define ITEM_CATEGORY_ACCESSORY 4
#define ITEM_CATEGORY_CLOCK 5
#define ITEM_CATEGORY_DUST 6

struct ImageObj {
    /* 0 */ u8 pad_00[0xa];
    /* a */ u16 mUnitCount;
};

struct ListScroll {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mScroll;
};

struct ArchiveSlot {
    /* 0 */ s32 mId;
    /* 4 */ s32 mFileSize;
    /* 8 */ char *mMountName;
    /* c */ FSArchive *mArchive;
};

extern struct LayoutCell *gLastLayoutCell;
extern struct Console *gConsoleArchives;

s32 GetItemIconArchiveId(s32 category);
char *GetItemStem(s32 kind, s32 itemId);
struct ObjRecord *LoadCellImageEx(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette, s32 sourceCell,
                                  s32 paletteIndex);
struct ObjRecord *LoadCellImage(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette);
struct ObjRecord *QueueCellImageUpload(s32 screen, s32 cell, s32 cellPalette, NNSG2dBinaryFileHeader *layout,
                                       NceData *nceData, NNSG2dPaletteData *palette, u16 sourceIndex, s32 paletteIndex);
struct ItemEntry *FindItem(s32 kind, s32 itemId);
void RefreshItemCounts(void);
s32 CopyOwnedItems(s32 category, void *output, u16 capacity);
void InitConsoleArchives(struct Console *archives, NNSFndHeapHandle heap);
s32 RecordConsoleHeapState(void);
void ReleaseConsoleArchives(void);
void Build2DArchivePath(char *path, s32 size, char *name);
void *LoadConsoleArchive(s32 archiveId);
