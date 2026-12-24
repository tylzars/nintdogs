#include "code_0207c7c8.h"
#include "code_02077aa8.h"
#include "code_0207c208.h"
#include "code_0207c870.h"
#include "frame_texture_vram_alloc.h"

void func_0207c7c8(u32 a0, s32 a1) {
    if (a0 <= 2) {
        NNSi_GfdSetTexNrmSearchArray(4, 3, 2, 0, 1);
    } else {
        NNSi_GfdSetTexNrmSearchArray(4, 3, 0, 2, 1);
    }
    frmExVramMan_ = a0;
    NNS_GfdResetFrmTexVramState();
    if (a1 == 0) {
        return;
    }
    data_0213cd70 = (s32(*)()) NNS_GfdAllocFrmTexVram;
    data_0213cd74 = func_0207c5ac;
}
