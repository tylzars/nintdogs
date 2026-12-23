#pragma once

#include "types.h"
#include "overlay_load_start_and_unload.h"

typedef struct OverlayDigest {
    /* 00 */ u8 mHash[0x14];
} OverlayDigest;

#ifdef __cplusplus
extern "C" {
#endif

void FS_StartOverlay(FSOverlayInfo *info);

#ifdef __cplusplus
}
#endif
