#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct FieldControl;
struct NetItemModeWork;
struct FieldModeWork;
struct WalkMeetModeWork;
struct DisplaySettings;
u16 *GetNetItemMessageInsert(s32 tag, s32 a1);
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
u16 *GetEmptyMessageInsert(s32 a0, s32 a1);
void UpdateNameEntryFieldState(struct FieldControl *control);
void UpdateCommentEntryFieldState(struct FieldControl *control);
struct DisplaySettings *CreateSaveScreenDisplay(NNSFndHeapHandle heap);
