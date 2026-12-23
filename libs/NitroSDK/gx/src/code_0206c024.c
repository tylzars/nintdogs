#include "code_0206c024.h"

void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(u32), u32 arg);
extern u32 sTexLCDCBlk1;
void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
extern u32 sTexLCDCBlk2;
extern u32 sTex;
extern u32 GXi_DmaId;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
void MI_WaitDma(u32 dmaNo);
extern u32 gTextureLoadBankMask;
void GX_SetBankForTex(s32 tex);

void GX_LoadTex(const void *src, u32 offset, u32 size) {
    u32 firstSize;
    u32 dest;
    u8 *secondBlock = (u8 *) sTex;

    if (secondBlock == 0) {
        dest = sTexLCDCBlk1 + offset;
    } else {
        firstSize = sTexLCDCBlk2;
        if (offset + size < firstSize) {
            dest = sTexLCDCBlk1 + offset;
        } else if (offset >= firstSize) {
            dest = (u32) secondBlock + offset - firstSize;
        } else {
            u32 headSize = firstSize - offset;

            dest = sTexLCDCBlk1 + offset;
            if (GXi_DmaId != -1 && headSize > 0x30) {
                MI_DmaCopy32(GXi_DmaId, src, (void *) dest, headSize);
            } else {
                MIi_CpuCopy32(src, (void *) dest, headSize);
            }
            if (GXi_DmaId != -1) {
                MI_DmaCopy32Async(GXi_DmaId, src + headSize, secondBlock, size - headSize, 0, 0);
            } else {
                MIi_CpuCopy32(src + headSize, secondBlock, size - headSize);
            }
            return;
        }
    }
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadTex(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForTex(gTextureLoadBankMask);
    sTexLCDCBlk2 = 0;
    sTex = 0;
    sTexLCDCBlk1 = 0;
    gTextureLoadBankMask = 0;
}
