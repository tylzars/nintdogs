#pragma once

#include "code_02071e20.h"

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

u16 *GetNetItemMessageInsert(s32 tag, s32 variant);
void UpdateNetItemAskFieldState(struct FieldControl *control);
void UpdateNetItemPickFieldState(struct FieldControl *control);
void NopNetItemModeWork(void);
void UpdateNetItemModeWork(struct NetItemModeWork *work);
struct FieldModeWork *CreateNetItemModeWork(NNSFndHeapHandle heap, void *args);
void NopWalkMeetModeWork(void);
void UpdateWalkMeetModeWork(struct WalkMeetModeWork *work);
struct FieldModeWork *CreateWalkMeetModeWork(NNSFndHeapHandle heap);
void UpdateOptionTopFieldState(struct FieldControl *control);
void UpdateOwnerInfoFieldState(struct FieldControl *control);
u16 *GetEmptyMessageInsert(s32 tag, s32 variant);
void UpdateNameEntryFieldState(struct FieldControl *control);
void UpdateCommentEntryFieldState(struct FieldControl *control);
struct DisplaySettings *CreateSaveScreenDisplay(NNSFndHeapHandle heap);
