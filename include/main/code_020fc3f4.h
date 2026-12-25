#pragma once

#include "sound_archive_setup.h"
#include "layout_entry_getters.h"
#include "screen_data_unpack.h"

struct ClockStyle {
    /* 0 */ BOOL mIsAnalog;
    /* 4 */ s16 mNumber;
    /* 6 */ u8 pad_06[0x2];
};

struct Clock3d {
    /* 0 */ s32 mClockId;
    /* 4 */ void *mCellLayout;
    /* 8 */ NceData *mImages;
    /* c */ NNSG2dBinaryFileHeader *mPalette;
};

extern struct ClockStyle gClockStyles[];

BOOL IsClockAnalog(void);
BOOL LoadClockFiles(struct Clock3d *clock, NNSFndHeapHandle heap, s32 newStyle);
