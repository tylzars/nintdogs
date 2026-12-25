#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "model_draw_state.h"
#include "code_020742bc.h"

void *AllocMatRecordBuffer(void *allocator, NNSG3dResMdl *resMdl);
NNSG3dAnmObj *AllocAnmObj(void *allocator, NNSG3dResAnmHeader *resAnm, void *resMdl);
void NNS_G3dMdlSetMdlLightEnableFlagAll(NNSG3dResMdl *mdl, s32 light);
void NNS_G3dMdlSetMdlEmiAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlSpecAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlAmbAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlDiffAll(NNSG3dResMdl *mdl, s32 color);
