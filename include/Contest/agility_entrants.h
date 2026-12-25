#pragma once

#include "sound_archive_setup.h"

struct CompeFieldArgs;

s32 PickAgilityRivalScore(s32 *seed, s32 compeClass, s32 rival);
void InitAgilityEntrants(struct CompeFieldArgs *compe, s32 compeClass);
struct FieldModeWork *CreateAgilityCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe);
