#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "graphic_resource_unpack.h"
#include "code_02085d14.h"
#include "code_0209d0ac.h"
#include "screen_data_unpack.h"

struct ArchiveName;
struct Unk020ff1b4Y;
struct ImageObj;
struct ImageObjRange;
struct ObjRecord;
struct LayoutCell;
struct AccessoryListScene;
struct Unk0214cf5cB;
struct Console;

struct ImageObj {
    /* 0 */ u8 pad_00[0xa];
    /* a */ u16 mUnitCount;
};

struct ImageObjRange {
    /* 0 */ u16 mUnk_00[3];
};

struct ArchiveName {
    /* 0 */ s32 mId;
    /* 4 */ char *mName;
};

extern char *gConsoleMountNames[];
extern struct LayoutCell *gLastLayoutCell;

void *LoadConsoleArchive(s32 archiveId);
void Build2DArchivePath(char *path, s32 size, char *name);
void ReleaseConsoleArchives(void);
s32 RecordConsoleHeapState(void);
void InitConsoleArchives(struct Console *archives, NNSFndHeapHandle heap);
s32 CopyOwnedItems(s32 category, void *output, u16 capacity);
void RefreshItemCounts(void);
struct ItemEntry *FindItem(s32 kind, s32 itemId);
struct ObjRecord *QueueCellImageUpload(s32 screen, s32 cell, s32 cellPalette, NNSG2dBinaryFileHeader *layout,
                                       Unk02085d14 *nceData, NNSG2dPaletteData *palette, u16 sourceIndex,
                                       s32 paletteIndex);
struct ObjRecord *LoadCellImage(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette);
struct ObjRecord *LoadCellImageEx(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette, s32 sourceCell,
                                  s32 paletteIndex);
char *GetItemStem(s32 kind, s32 itemId);
s32 GetItemIconArchiveId(s32 category);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
// Item categories, in the order of the icon_item archives
#define ITEM_CATEGORY_TOY 0
#define ITEM_CATEGORY_CARE 1
#define ITEM_CATEGORY_MUSIC 2
#define ITEM_CATEGORY_SPORTS 3
#define ITEM_CATEGORY_ACCESSORY 4
#define ITEM_CATEGORY_CLOCK 5
#define ITEM_CATEGORY_DUST 6

struct ListScroll;
struct ItemEntry;

struct ListScroll {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mScroll;
};

struct AccessoryListScene {
    /* 0000 */ s32 mDogCount;
    /* 0004 */ s32 mItemCount;
    /* 0008 */ s32 mWaitFrames;
    /* 000c */ s32 mEntryIndex;
    /* 0010 */ s32 mButtonRow;
    /* 0014 */ s32 mButtonDog;
    /* 0018 */ s32 mIconRow;
    /* 001c */ s32 mDetailX;
    /* 0020 */ s32 mDetailTextBox;
    /* 0024 */ s32 mIsDetailBgPending;
    /* 0028 */ s32 mState;
    /* 002c */ struct ScrollList mList;
    /* 0094 */ struct ItemEntry mItems[70];
    /* 0954 */ s16 mWornItemIds[3];
    /* 095a */ s16 mOtherWornItemIds[3];
    /* 0960 */ s16 mStartWornItemIds[2396];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0x50];
    /* 1c6c */ struct ListScroll mSavedScroll;
    /* 1c7a */ u8 pad_1c7a[0x6];
    /* 1c80 */ s16 mFocusItemId;
};

extern const u16 gWornMarkCells[];
extern const u16 gWearButtonCells[];
extern const u16 gDogIconCells[];

struct DogIconCellList;
struct DogColumnCells;
struct ListRowCells;
struct SceneHandlers;

struct DogIconCellList {
    /* 0 */ u16 mCells[3];
};

struct DogColumnCells {
    /* 00 */ u16 mCells[9];
};

struct ListRowCells {
    /* 00 */ u16 mCells[13];
};

extern struct SceneHandlers gAccessoryListSceneHandlers;
