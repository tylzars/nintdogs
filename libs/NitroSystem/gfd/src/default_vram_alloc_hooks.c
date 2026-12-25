#include "default_vram_alloc_hooks.h"
#include "frame_texture_vram_alloc.h"

s32 NNS_GfdFreeFrmTexVram(void) {
    return 0;
}

s32 *GetTexVramRegions(s32 *ranges) {
    s32 i;

    for (i = 0; i < 5; i++) {
        ranges[i * 2] = vramRegions_[i].mHead;
        ranges[i * 2 + 1] = vramRegions_[i].mTail;
    }
    return ranges;
}

s32 AllocPlttVram_(void) {
    return 0;
}

s32 FreePlttVram_(void) {
    return -1;
}

s32 AllocTexVram_(void) {
    return 0;
}

s32 FreeTexVram_(void) {
    return -1;
}
