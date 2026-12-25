#include "code_0207ca44.h"
#include "code_0207c8fc.h"
#include "frame_palette_vram_alloc.h"
#include "texture_vram_key_and_range_save.h"
#include "code_0207c208.h"

void NNS_GfdInitFrmPlttVramManager(s32 szByte, s32 useAsDefault) {
    s_managerState_.mSzTotal = szByte;
    NNS_GfdResetFrmPlttVramState();
    if (useAsDefault == 0) {
        return;
    }
    NNS_GfdDefaultFuncAllocPlttVram = (s32(*)()) NNS_GfdAllocFrmPlttVram;
    NNS_GfdDefaultFuncFreePlttVram = NNS_GfdFreeFrmPlttVram;
}
