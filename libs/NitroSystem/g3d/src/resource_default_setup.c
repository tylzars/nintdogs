#include "resource_default_setup.h"
#include "model_texture_bind.h"
#include "palette_vram_key_set.h"
#include "geometry_display_list_send.h"
#include "texture_vram_load.h"
#include "reset_texture_matrix_translate.h"

BOOL NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file) {
    BOOL texOk;
    NNSG3dResTex *tex;
    s32 texSize;
    s32 tex4x4Size;
    s32 plttSize;
    BOOL tex4x4Ok;
    BOOL plttOk;
    s32 texKey;
    s32 tex4x4Key;
    s32 plttKey;
    NNSG3dResMdlSet *modelSet;

    switch (file->mSigVal) {
        case FILE_SIGNATURE_MODEL:
        case FILE_SIGNATURE_TEXTURE:
            texOk = TRUE;
            tex4x4Ok = TRUE;
            plttOk = TRUE;
            tex = NNS_G3dGetTex(file);
            if (tex) {
                texSize = NNS_G3dTexGetRequiredSize(tex);
                tex4x4Size = NNS_G3dTex4x4GetRequiredSize(tex);
                plttSize = NNS_G3dPlttGetRequiredSize(tex);
                if (texSize != 0) {
                    texKey = NNS_GfdDefaultFuncAllocTexVram(texSize, 0, 0);
                    if (texKey == 0) {
                        texOk = FALSE;
                    }
                } else {
                    texKey = 0;
                }
                if (tex4x4Size != 0) {
                    tex4x4Key = NNS_GfdDefaultFuncAllocTexVram(tex4x4Size, 1, 0);
                    if (tex4x4Key == 0) {
                        tex4x4Ok = FALSE;
                    }
                } else {
                    tex4x4Key = 0;
                }
                if (plttSize != 0) {
                    plttKey = NNS_GfdDefaultFuncAllocPlttVram(plttSize, tex->mTex4x4Info.mFlag & 0x8000, 0);
                    if (plttKey == 0) {
                        plttOk = FALSE;
                    }
                } else {
                    plttKey = 0;
                }
                if (!texOk || !tex4x4Ok || !plttOk) {
                    NNS_GfdDefaultFuncFreePlttVram(plttKey);
                    NNS_GfdDefaultFuncFreeTexVram(tex4x4Key);
                    NNS_GfdDefaultFuncFreeTexVram(texKey);
                    return FALSE;
                }
                NNS_G3dTexSetTexKey(tex, texKey, tex4x4Key);
                NNS_G3dPlttSetPlttKey(tex, plttKey);
                NNS_G3dTexLoad(tex, TRUE);
                NNS_G3dPlttLoad(tex, TRUE);
            }
            if (file->mSigVal == FILE_SIGNATURE_MODEL) {
                modelSet = NNS_G3dGetMdlSet(file);
                if (tex) {
                    NNS_G3dBindMdlSet(modelSet, tex);
                }
            }
            return TRUE;
        case FILE_SIGNATURE_JOINT_ANIM:
        case FILE_SIGNATURE_MATERIAL_COLOR_ANIM:
        case FILE_SIGNATURE_TEXTURE_SRT_ANIM:
        case FILE_SIGNATURE_VISIBILITY_ANIM:
        case FILE_SIGNATURE_TEXTURE_PATTERN_ANIM:
            return TRUE;
        default:
            return FALSE;
    }
}

void NNS_G3dGeSetBuffer(s32 *commandBuffer) {
    if (!NNS_G3dGeBuffer) {
        *commandBuffer = 0;
        NNS_G3dGeBuffer = commandBuffer;
    }
}
