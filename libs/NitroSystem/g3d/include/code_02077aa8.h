#pragma once

#include "model_set_and_texture_getters.h"

// Opcodes (the low five bits of mOpcode) the SBC walk looks for.
#define SBC_RET 1
#define SBC_NODEDESC 6
#define SBC_NODEMIX 9

struct SbcCommand {
    /* 0 */ u8 mOpcode;
    /* 1 */ u8 mNodeId;
    /* 2 */ u8 mParentId;
};

BOOL NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file);
void NNS_G3dGeSetBuffer(s32 *commandBuffer);
