#pragma once

#include "model_draw_state.h"

void NNS_G3dMdlSetMdlDiffAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlAmbAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlSpecAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlEmiAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlLightEnableFlagAll(NNSG3dResMdl *mdl, s32 light);
NNSG3dAnmObj *AllocAnmObj(void *allocator, NNSG3dResAnmHeader *resAnm, void *resMdl);
void *AllocMatRecordBuffer(void *allocator, NNSG3dResMdl *resMdl);
