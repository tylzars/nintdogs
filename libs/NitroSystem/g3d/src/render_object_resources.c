#include "render_object_resources.h"
#include "texture_and_clear_image_loading.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_02073dc4.h"

void NNS_G3dTexLoad(NNSG3dResTex *pTex, BOOL execBeginEnd) {
    u32 texSize;
    u32 tex4x4Size;
    u32 keyAddr;
    u32 vramAddr;
    u8 *plttIdxData;

    if (execBeginEnd) {
        GX_BeginLoadTex();
    }
    texSize = pTex->mTexInfo.mSizeTex << 3;
    if (texSize != 0) {
        GX_LoadTex(OFFSET_PTR(u8, pTex, pTex->mTexInfo.mOfsTex),
                   (pTex->mTexInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK) << 3, texSize);
        pTex->mTexInfo.mFlag |= 1;
    }
    tex4x4Size = pTex->mTex4x4Info.mSizeTex << 3;
    if (tex4x4Size != 0) {
        keyAddr = pTex->mTex4x4Info.mVramKey & VRAM_HANDLE_OFFSET_MASK;
        vramAddr = keyAddr << 3;
        plttIdxData = OFFSET_PTR(u8, pTex, pTex->mTex4x4Info.mOfsTexPlttIdx);
        GX_LoadTex(OFFSET_PTR(u8, pTex, pTex->mTex4x4Info.mOfsTex), vramAddr, tex4x4Size);
        // The palette index data is half the size of the texel data and its address follows from the texel address.
        GX_LoadTex(plttIdxData, 0x20000 + (((keyAddr << 3) & 0x1ffff) >> 1) + ((vramAddr & 0x40000) >> 2),
                   tex4x4Size >> 1);
        pTex->mTex4x4Info.mFlag |= 1;
    }
    if (execBeginEnd) {
        GX_EndLoadTex();
    }
}
