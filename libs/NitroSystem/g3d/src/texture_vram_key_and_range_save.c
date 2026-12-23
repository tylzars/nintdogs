#include "texture_vram_key_and_range_save.h"

extern NNSGfdFrmPlttVramManager s_managerState_;

void NNS_GfdGetFrmPlttVramState(u32 *a) {
    a[0] = s_managerState_.mLoAddr;
    a[1] = s_managerState_.mHiAddr;
}

void NNS_GfdResetFrmPlttVramState(void) {
    s_managerState_.mLoAddr = 0;
    s_managerState_.mHiAddr = s_managerState_.mSzTotal;
}
