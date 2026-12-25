#pragma once

#include "types.h"
#include "code_0207cf7c.h"

struct Unk020d467c;

extern void (*const gTransferFunctions[])();

void DoTransfer_(NNSGfdVramTransferTask *a0);
void DoTransfer2dObjCharSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjOamSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBGExtPlttSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjExtPlttSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBGPlttSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjPlttSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG3BmpSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG2BmpSub(struct Unk020d467c *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG3ScrSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG2ScrSub(struct Unk020d467c *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG1ScrSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG0ScrSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG3CharSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG2CharSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG1CharSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG0CharSub(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjCharMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjOamMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBGExtPlttMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjExtPlttMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBGPlttMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dObjPlttMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG3BmpMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG2BmpMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG3ScrMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG2ScrMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG1ScrMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG0ScrMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG3CharMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG2CharMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG1CharMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer2dBG0CharMain(void *pSrc, s32 offset, s32 szByte);
void DoTransfer3dClearImageDepth(void *pSrc, s32 offset, s32 szByte);
void DoTransfer3dClearImageColor(void *pSrc, s32 offset, s32 szByte);
void DoTransfer3dTexPltt(u8 *pSrc, s32 offset, s32 szByte);
void DoTransfer3dTex(void *pSrc, s32 offset, s32 szByte);
