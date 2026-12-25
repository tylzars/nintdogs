#include "main/code_0210b1c0.h"
#include "main/code_0210a4f4.h"
#include "code_0209b160.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210b39c.h"
#include "main/code_020fadd4.h"

struct PanelHandlers gCountTextFuncs = {InitCountText,       NopCountTextAdvance,   NopCountTextSetupMain,
                                        NopCountTextMain,    NopCountTextSetupOpen, AdvanceCountTextOpen,
                                        SetupCountTextClose, AdvanceCountTextClose};

void BlendMtxRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 ratio) {
    struct Quaternion fromQuat;
    struct Quaternion toQuat;
    struct Quaternion outQuat;

    MtxToQuaternion(&fromQuat, &fromMtx->mAxes);
    MtxToQuaternion(&toQuat, &toMtx->mAxes);
    BlendQuaternions(&fromQuat, &toQuat, &outQuat, ratio);
    QuaternionToMtx(&outQuat, outMtx);
}

void InitCountText(struct CountText *text) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *objData;
    NNSG2dBinaryFileHeader *palette;

    text->mOpenFrames = 0;
    text->mUnk_00 = 0;
    cellLayout = FindConsoleFile(0, "/count_txt.bncl");
    objData = FindConsoleFile(0, "/count_txt.nce.bncd");
    palette = FindConsoleFile(0, "/count_txt.NCLR");
    SetLayerRects(0, 0);
    SetLayerCellLayout(0, cellLayout);
    SetLayerNceData(0, objData);
    SetLayerPalette(0, palette);
    SetCellVisible(0, 1, 1);
    SetCellVisible(0, 0, 0);
    ClearAllCellOffsets();
    SetCellOffset(0, 1, -0x100, 0);
}

void NopCountTextAdvance(void) {}

void NopCountTextSetupMain(void) {}

void NopCountTextMain(void) {}

void NopCountTextSetupOpen(void) {}

void AdvanceCountTextOpen(struct CountText *text) {
    s32 frames;
    s32 offset;

    text->mOpenFrames++;
    frames = text->mOpenFrames;
    if (frames > 0xa) {
        gPanel->mOpenDone = 1;
        return;
    }
    offset = -(0xa - frames << 8);
    SetCellOffset(0, 1, offset / 0xa, 0);
}

void SetupCountTextClose(void) {
    SetCellVisible(0, 1, 0);
}

void AdvanceCountTextClose(void) {
    gPanel->mCloseDone = 1;
}
