#include "code_0207ca44.h"
#include "code_02077aa8.h"
#include "code_0207c8fc.h"
#include "frame_palette_vram_alloc.h"
#include "texture_vram_key_and_range_save.h"

void func_0207ca44(s32 a0, s32 a1) {
    s_managerState_.mUnk_08 = a0;
    NNS_GfdResetFrmPlttVramState();
    if (a1 == 0) {
        return;
    }
    data_0213cd78 = (s32(*)()) NNS_GfdAllocFrmPlttVram;
    data_0213cd7c = func_0207c8fc;
}
