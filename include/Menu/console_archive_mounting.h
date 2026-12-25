#pragma once

#include "sound_archive_setup.h"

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

struct ArchiveSlot {
    /* 0 */ s32 mId;
    /* 4 */ s32 mFileSize;
    /* 8 */ char *mMountName;
    /* c */ FSArchive *mArchive;
};

extern struct Console *gConsoleArchives;

void InitConsoleArchives(struct Console *archives, NNSFndHeapHandle heap);
s32 RecordConsoleHeapState(void);
void ReleaseConsoleArchives(void);
void Build2DArchivePath(char *path, s32 size, char *name);
void *LoadConsoleArchive(s32 archiveId);
