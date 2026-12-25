#pragma once

#include "sound_archive_setup.h"

struct FieldControl;
struct FieldModeWork;

void UpdateNewItemStep(struct FieldControl *control);
void UpdateNewItemFieldState(struct FieldControl *control);
u16 *GetVoiceMessageInsert(s32 tag, s32 variant);
void UpdateVoiceMessageFieldState(struct FieldControl *control);
void NopKennelModeWork(void);
void UpdateKennelModeWork(struct FieldModeWork *work);
struct FieldModeWork *CreateKennelModeWork(NNSFndHeapHandle heap);
