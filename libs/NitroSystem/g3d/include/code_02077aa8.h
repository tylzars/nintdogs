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

extern const s8 gSbcCommandSizes[];

s32 GetSbcCommandSize(struct SbcCommand *command);
struct SbcCommand *FindSbcCommand(struct SbcCommand *sbc, s32 opcode);
s32 GetSbcChildNodeIds(u8 *childIds, void *sbc, s32 parentId);
BOOL NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file);
void NNS_G3dGeSetBuffer(s32 *commandBuffer);
