#pragma once

#include "sound_archive_setup.h"

struct FieldControl;
struct NetItemModeWork;
struct WalkMeetModeWork;

u16 *GetNetItemMessageInsert(s32 tag, s32 variant);
void UpdateNetItemAskFieldState(struct FieldControl *control);
void UpdateNetItemPickFieldState(struct FieldControl *control);
void NopNetItemModeWork(void);
void UpdateNetItemModeWork(struct NetItemModeWork *work);
struct FieldModeWork *CreateNetItemModeWork(NNSFndHeapHandle heap, void *args);
void NopWalkMeetModeWork(void);
void UpdateWalkMeetModeWork(struct WalkMeetModeWork *work);
struct FieldModeWork *CreateWalkMeetModeWork(NNSFndHeapHandle heap);
