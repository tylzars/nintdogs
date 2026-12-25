#pragma once

#include "sound_archive_setup.h"

struct FieldControl;

struct WalkMeetModeWork {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mState;
    /* 6 */ u16 mStateFrames;
    /* 8 */ u8 pad_08[0x4];
    /* c */ BOOL mDone;
};

struct NetItemModeWork {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct NetFieldArgs *mArgs;
};

extern u16 gEmptyInsertText[];

void UpdateOptionTopFieldState(struct FieldControl *control);
void UpdateOwnerInfoFieldState(struct FieldControl *control);
u16 *GetEmptyMessageInsert(s32 tag, s32 variant);
void UpdateNameEntryFieldState(struct FieldControl *control);
void UpdateCommentEntryFieldState(struct FieldControl *control);
struct DisplaySettings *CreateSaveScreenDisplay(NNSFndHeapHandle heap);
