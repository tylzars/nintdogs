#pragma once

#include "types.h"
#include "code_020888e0.h"

extern const u8 fsi_def_digest_key[0x40];

u32 FSi_CompareDigest(const OverlayDigest *expected, const u8 *data, u32 size);
