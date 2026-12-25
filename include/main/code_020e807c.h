#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0203b934_108;
struct NetItemModeWork;
struct Unk020dc008;
struct Unk0207d42cB;
struct WalkMeetModeWork;
struct Unk0200562c;
u16 *GetNetItemMessageInsert(s32 tag, s32 a1);
void UpdateNetItemAskFieldState(struct Unk0203b934_108 *control);
void UpdateNetItemPickFieldState(struct Unk0203b934_108 *control);
void NopNetItemModeWork(void);
void UpdateNetItemModeWork(struct NetItemModeWork *work);
struct Unk020dc008 *CreateNetItemModeWork(struct Unk0207d42cB **heap, void *args);
void NopWalkMeetModeWork(void);
void UpdateWalkMeetModeWork(struct WalkMeetModeWork *work);
struct Unk020dc008 *CreateWalkMeetModeWork(struct Unk0207d42cB **heap);
void UpdateOptionTopFieldState(struct Unk0203b934_108 *control);
void UpdateOwnerInfoFieldState(struct Unk0203b934_108 *control);
u16 *GetEmptyMessageInsert(s32 a0, s32 a1);
void UpdateNameEntryFieldState(struct Unk0203b934_108 *control);
void UpdateCommentEntryFieldState(struct Unk0203b934_108 *control);
struct Unk0200562c *CreateSaveScreenDisplay(struct Unk0207d42cB **heap);
