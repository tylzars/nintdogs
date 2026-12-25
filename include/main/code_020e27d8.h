#pragma once

#include "code_02071e20.h"

struct CompeLogoTask;

void NopCompeLogoTaskCallback(void);
void EmitCompeLogoEffects(void);
void UpdateCompeLogoTask(struct CompeLogoTask *task);
struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap);
