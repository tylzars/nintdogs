#include "frame_texture_vram_init.h"
#include "reset_texture_matrix_translate.h"
#include "default_vram_alloc_hooks.h"
#include "texture_search_array_set.h"
#include "frame_texture_vram_alloc.h"

void NNS_GfdInitFrmTexVramManager(u32 numBanks, BOOL useAsDefault) {
    if (numBanks <= 2) {
        NNSi_GfdSetTexNrmSearchArray(4, 3, 2, 0, 1);
    } else {
        NNSi_GfdSetTexNrmSearchArray(4, 3, 0, 2, 1);
    }
    frmExVramMan_ = numBanks;
    NNS_GfdResetFrmTexVramState();
    if (!useAsDefault) {
        return;
    }
    NNS_GfdDefaultFuncAllocTexVram = (s32(*)()) NNS_GfdAllocFrmTexVram;
    NNS_GfdDefaultFuncFreeTexVram = NNS_GfdFreeFrmTexVram;
}
