#pragma once

#include "types.h"

// Dictionaries below this many entries are searched one name after the other, dictionaries of this many entries or more
// through the tree.
#define NAME_TABLE_SCAN_BELOW_COUNT 0x10

#ifdef __cplusplus
extern "C" {
#endif

int NNS_G3dGetResDictIdxByName(const void *dict, const u32 *name);
void *NNS_G3dGetResDataByName(const void *dict, const u32 *name);

#ifdef __cplusplus
}
#endif
