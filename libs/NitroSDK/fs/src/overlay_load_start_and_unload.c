#include "code_020887bc.h"
#include "code_020888e0.h"
#include "code_02088a84.h"

void FS_StartOverlay(FSOverlayInfo *info);
u32 LoadOverlayImage(FSOverlayInfo *info);
u32 LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
u32 FS_UnloadOverlayImage(FSOverlayInfo *a0);

// Loads an overlay and starts it.
u32 FS_LoadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (LoadOverlayInfo(&info, selector, index) == 0 || LoadOverlayImage(&info) == 0) {
        return 0;
    }
    FS_StartOverlay(&info);
    return 1;
}

// Ends a loaded overlay.
u32 FS_UnloadOverlay(u32 selector, u32 index) {
    FSOverlayInfo info;

    if (LoadOverlayInfo(&info, selector, index) == 0 || FS_UnloadOverlayImage(&info) == 0) {
        return 0;
    }
    return 1;
}
