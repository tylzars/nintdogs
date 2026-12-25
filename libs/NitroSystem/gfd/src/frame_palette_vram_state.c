#include "frame_palette_vram_state.h"
#include "frame_palette_vram_alloc.h"

void NNS_GfdGetFrmPlttVramState(u32 *state) {
    state[0] = s_managerState_.mLoAddr;
    state[1] = s_managerState_.mHiAddr;
}

void NNS_GfdResetFrmPlttVramState(void) {
    s_managerState_.mLoAddr = 0;
    s_managerState_.mHiAddr = s_managerState_.mSzTotal;
}
