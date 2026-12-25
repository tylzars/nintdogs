#pragma once

#include "model_set_and_texture_getters.h"

struct SbcCommand {
    /* 0 */ u8 mOpcode;
    /* 1 */ u8 mNodeId;
    /* 2 */ u8 mParentId;
};

extern const s8 gSbcCommandSizes[];

s32 GetSbcCommandSize(struct SbcCommand *command);
struct SbcCommand *FindSbcCommand(struct SbcCommand *sbc, s32 opcode);
s32 GetSbcChildNodeIds(u8 *childIds, void *sbc, s32 parentId);
s32 NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file);
void NNS_G3dGeSetBuffer(s32 *commandBuffer);
