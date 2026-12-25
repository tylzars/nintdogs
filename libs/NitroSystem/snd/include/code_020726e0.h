#pragma once

#include "sound_archive_open_and_lookup.h"

void BankDisposeCallback(void *mem, u32 size, NNSSndArc *arc, s32 fileId);
void WaveArcDisposeCallback(void *mem, u32 size, NNSSndArc *arc, s32 fileId);
