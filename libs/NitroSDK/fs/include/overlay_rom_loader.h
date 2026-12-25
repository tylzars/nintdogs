#pragma once

#include "code_020888e0.h"

extern const u8 fsi_def_digest_key[0x40];

BOOL FSi_CompareDigest(const OverlayDigest *a0, const u8 *a1, u32 a2);
