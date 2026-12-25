#include "vram_transfer_dispatch.h"
#include "extended_palette_loading.h"
#include "card_common_init.h"
#include "background_character_loading.h"
#include "background_screen_loading.h"
#include "palette_obj_oam_loading.h"
#include "texture_and_clear_image_loading.h"

void (*const gTransferFunctions[36])() = {
    DoTransfer3dTex,
    DoTransfer3dTexPltt,
    DoTransfer3dClearImageColor,
    DoTransfer3dClearImageDepth,
    DoTransfer2dBG0CharMain,
    DoTransfer2dBG1CharMain,
    DoTransfer2dBG2CharMain,
    DoTransfer2dBG3CharMain,
    DoTransfer2dBG0ScrMain,
    DoTransfer2dBG1ScrMain,
    DoTransfer2dBG2ScrMain,
    DoTransfer2dBG3ScrMain,
    DoTransfer2dBG2BmpMain,
    DoTransfer2dBG3BmpMain,
    DoTransfer2dObjPlttMain,
    DoTransfer2dBGPlttMain,
    DoTransfer2dObjExtPlttMain,
    DoTransfer2dBGExtPlttMain,
    DoTransfer2dObjOamMain,
    DoTransfer2dObjCharMain,
    DoTransfer2dBG0CharSub,
    DoTransfer2dBG1CharSub,
    DoTransfer2dBG2CharSub,
    DoTransfer2dBG3CharSub,
    DoTransfer2dBG0ScrSub,
    DoTransfer2dBG1ScrSub,
    DoTransfer2dBG2ScrSub,
    DoTransfer2dBG3ScrSub,
    DoTransfer2dBG2BmpSub,
    DoTransfer2dBG3BmpSub,
    DoTransfer2dObjPlttSub,
    DoTransfer2dBGPlttSub,
    DoTransfer2dObjExtPlttSub,
    DoTransfer2dBGExtPlttSub,
    DoTransfer2dObjOamSub,
    DoTransfer2dObjCharSub,
};

void DoTransfer3dTex(void *pSrc, s32 offset, s32 szByte) {
    GX_BeginLoadTex();
    GX_LoadTex(pSrc, offset, szByte);
    GX_EndLoadTex();
}

void DoTransfer3dTexPltt(u8 *pSrc, s32 offset, s32 szByte) {
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(pSrc, offset, szByte);
    GX_EndLoadTexPltt();
}

void DoTransfer3dClearImageColor(void *pSrc, s32 offset, s32 szByte) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageColor(pSrc, szByte);
    GX_EndLoadClearImage();
}

void DoTransfer3dClearImageDepth(void *pSrc, s32 offset, s32 szByte) {
    GX_BeginLoadClearImage();
    GX_LoadClearImageDepth(pSrc, szByte);
    GX_EndLoadClearImage();
}

void DoTransfer2dBG0CharMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG0Char(pSrc, offset, szByte);
}

void DoTransfer2dBG1CharMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG1Char(pSrc, offset, szByte);
}

void DoTransfer2dBG2CharMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG2Char(pSrc, offset, szByte);
}

void DoTransfer2dBG3CharMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG3Char(pSrc, offset, szByte);
}

void DoTransfer2dBG0ScrMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG0Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG1ScrMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG1Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG2ScrMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG2Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG3ScrMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG3Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG2BmpMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG2Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG3BmpMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBG3Scr(pSrc, offset, szByte);
}

void DoTransfer2dObjPlttMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadOBJPltt(pSrc, offset, szByte);
}

void DoTransfer2dBGPlttMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadBGPltt(pSrc, offset, szByte);
}

void DoTransfer2dObjExtPlttMain(void *pSrc, s32 offset, s32 szByte) {
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(pSrc, offset, szByte);
    GX_EndLoadOBJExtPltt();
}

void DoTransfer2dBGExtPlttMain(void *pSrc, s32 offset, s32 szByte) {
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(pSrc, offset, szByte);
    GX_EndLoadBGExtPltt();
}

void DoTransfer2dObjOamMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadOAM(pSrc, offset, szByte);
}

void DoTransfer2dObjCharMain(void *pSrc, s32 offset, s32 szByte) {
    GX_LoadOBJ(pSrc, offset, szByte);
}

void DoTransfer2dBG0CharSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG0Char(pSrc, offset, szByte);
}

void DoTransfer2dBG1CharSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG1Char(pSrc, offset, szByte);
}

void DoTransfer2dBG2CharSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG2Char(pSrc, offset, szByte);
}

void DoTransfer2dBG3CharSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG3Char(pSrc, offset, szByte);
}

void DoTransfer2dBG0ScrSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG0Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG1ScrSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG1Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG2ScrSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG2Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG3ScrSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG3Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG2BmpSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG2Scr(pSrc, offset, szByte);
}

void DoTransfer2dBG3BmpSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBG3Scr(pSrc, offset, szByte);
}

void DoTransfer2dObjPlttSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadOBJPltt(pSrc, offset, szByte);
}

void DoTransfer2dBGPlttSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadBGPltt(pSrc, offset, szByte);
}

void DoTransfer2dObjExtPlttSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_BeginLoadOBJExtPltt();
    GXS_LoadOBJExtPltt(pSrc, offset, szByte);
    GXS_EndLoadOBJExtPltt();
}

void DoTransfer2dBGExtPlttSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(pSrc, offset, szByte);
    GXS_EndLoadBGExtPltt();
}

void DoTransfer2dObjOamSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadOAM(pSrc, offset, szByte);
}

void DoTransfer2dObjCharSub(void *pSrc, s32 offset, s32 szByte) {
    GXS_LoadOBJ(pSrc, offset, szByte);
}

void DoTransfer_(NNSGfdVramTransferTask *task) {
    void (*transfer)();

    transfer = gTransferFunctions[task->mType];
    DC_FlushRange(task->mPSrc, task->mSzByte);
    transfer(task->mPSrc, task->mDstAddr, task->mSzByte);
}
