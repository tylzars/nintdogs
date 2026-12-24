#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "model_draw_state.h"
#include "code_020742bc.h"

void *func_02077f1c(void *a0, NNSG3dResMdl *a1);
NNSG3dAnmObj *func_02077f34(void *a0, NNSG3dResAnmHeader *a1, void *a2);
void NNS_G3dMdlSetMdlLightEnableFlagAll(NNSG3dResMdl *mdl, s32 light);
void NNS_G3dMdlSetMdlEmiAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlSpecAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlAmbAll(NNSG3dResMdl *mdl, s32 color);
void NNS_G3dMdlSetMdlDiffAll(NNSG3dResMdl *mdl, s32 color);
