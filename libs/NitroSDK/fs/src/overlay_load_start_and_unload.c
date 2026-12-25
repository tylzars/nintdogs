#include "code_020887bc.h"
#include "code_020888e0.h"
#include "code_02088a84.h"

void FS_StartOverlay(FSOverlayInfo *info);
BOOL LoadOverlayImage(FSOverlayInfo *info);
BOOL LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
BOOL FS_UnloadOverlayImage(FSOverlayInfo *info);

// Loads an overlay and starts it.
BOOL FS_LoadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (!LoadOverlayInfo(&info, selector, index) || !LoadOverlayImage(&info)) {
        return FALSE;
    }
    FS_StartOverlay(&info);
    return TRUE;
}

// Ends a loaded overlay.
BOOL FS_UnloadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (!LoadOverlayInfo(&info, selector, index) || !FS_UnloadOverlayImage(&info)) {
        return FALSE;
    }
    return TRUE;
}
