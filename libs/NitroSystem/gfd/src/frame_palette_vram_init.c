#include "frame_palette_vram_init.h"
#include "frame_palette_vram_free.h"
#include "frame_palette_vram_alloc.h"
#include "frame_palette_vram_state.h"
#include "reset_texture_matrix_translate.h"

void NNS_GfdInitFrmPlttVramManager(s32 szByte, BOOL useAsDefault) {
    s_managerState_.mSzTotal = szByte;
    NNS_GfdResetFrmPlttVramState();
    if (!useAsDefault) {
        return;
    }
    NNS_GfdDefaultFuncAllocPlttVram = (s32(*)()) NNS_GfdAllocFrmPlttVram;
    NNS_GfdDefaultFuncFreePlttVram = NNS_GfdFreeFrmPlttVram;
}
