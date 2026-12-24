#include "code_0207ca44.h"
#include "code_02077aa8.h"
#include "code_0207c8fc.h"
#include "frame_palette_vram_alloc.h"
#include "texture_vram_key_and_range_save.h"

void NNS_GfdInitFrmPlttVramManager(s32 szByte, s32 useAsDefault) {
    s_managerState_.mUnk_08 = szByte;
    NNS_GfdResetFrmPlttVramState();
    if (useAsDefault == 0) {
        return;
    }
    data_0213cd78 = (s32(*)()) NNS_GfdAllocFrmPlttVram;
    data_0213cd7c = NNS_GfdFreeFrmPlttVram;
}
