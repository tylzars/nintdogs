#include "code_0207c7c8.h"
#include "code_02077aa8.h"
#include "code_0207c208.h"
#include "code_0207c870.h"
#include "frame_texture_vram_alloc.h"

void NNS_GfdInitFrmTexVramManager(u32 numBanks, s32 useAsDefault) {
    if (numBanks <= 2) {
        NNSi_GfdSetTexNrmSearchArray(4, 3, 2, 0, 1);
    } else {
        NNSi_GfdSetTexNrmSearchArray(4, 3, 0, 2, 1);
    }
    frmExVramMan_ = numBanks;
    NNS_GfdResetFrmTexVramState();
    if (useAsDefault == 0) {
        return;
    }
    NNS_GfdDefaultFuncAllocTexVram = (s32(*)()) NNS_GfdAllocFrmTexVram;
    NNS_GfdDefaultFuncFreeTexVram = NNS_GfdFreeFrmTexVram;
}
