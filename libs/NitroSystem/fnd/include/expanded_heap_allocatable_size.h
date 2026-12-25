#pragma once

#include "sound_archive_setup.h"

// The Exp heap head sits right after the common head.
#define EXP_HEAP_HEAD(heap) ((NNSiFndExpHeapHead *) ((heap) + 1))

u32 NNS_FndGetAllocatableSizeForExpHeapEx(NNSFndHeapHandle heap, int alignment);
