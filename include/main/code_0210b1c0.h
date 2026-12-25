#pragma once

#include "matrix_4x3_axis_inverse.h"

struct CountText {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mOpenFrames;
};

extern struct PanelHandlers gSlidingCountTextPanelHandlers;

void BlendMtxRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 ratio);
void InitCountText(struct CountText *text);
void NopCountTextAdvance(void);
void NopCountTextSetupMain(void);
void NopCountTextMain(void);
void NopCountTextSetupOpen(void);
void AdvanceCountTextOpen(struct CountText *text);
void SetupCountTextClose(void);
void AdvanceCountTextClose(void);
