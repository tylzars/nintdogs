#include "overlay_end_and_unload.h"
#include "overlay_start.h"
#include "overlay_info_image_load.h"

void FS_StartOverlay(FSOverlayInfo *info);
BOOL LoadOverlayImage(FSOverlayInfo *info);
BOOL LoadOverlayInfo(FSOverlayInfo *info, u32 target, u32 index);
BOOL FS_UnloadOverlayImage(FSOverlayInfo *info);

// Loads an overlay and starts it.
BOOL FS_LoadOverlay(u32 target, u32 index) {
    FSOverlayInfo info;

    if (!LoadOverlayInfo(&info, target, index) || !LoadOverlayImage(&info)) {
        return FALSE;
    }
    FS_StartOverlay(&info);
    return TRUE;
}

// Ends a loaded overlay.
BOOL FS_UnloadOverlay(u32 target, u32 index) {
    FSOverlayInfo info;

    if (!LoadOverlayInfo(&info, target, index) || !FS_UnloadOverlayImage(&info)) {
        return FALSE;
    }
    return TRUE;
}
