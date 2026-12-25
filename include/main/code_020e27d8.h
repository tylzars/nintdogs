#pragma once

#include "sound_archive_setup.h"

struct CompeLogoTask;

void NopCompeLogoTaskCallback(void);
void EmitCompeLogoEffects(void);
void UpdateCompeLogoTask(struct CompeLogoTask *task);
struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap);
