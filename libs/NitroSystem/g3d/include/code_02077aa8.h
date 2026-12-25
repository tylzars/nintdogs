#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"

struct SbcCommand;

struct SbcCommand {
    /* 0 */ u8 mOpcode;
    /* 1 */ u8 mNodeId;
    /* 2 */ u8 mParentId;
};

extern const s8 gSbcCommandSizes[];
extern s32 (*NNS_GfdDefaultFuncAllocTexVram)();
extern s32 (*NNS_GfdDefaultFuncFreeTexVram)();
extern s32 (*NNS_GfdDefaultFuncAllocPlttVram)();
extern s32 (*NNS_GfdDefaultFuncFreePlttVram)();

void NNS_G3dGeSetBuffer(s32 *commandBuffer);
s32 NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file);
s32 GetSbcChildNodeIds(u8 *childIds, void *sbc, s32 parentId);
struct SbcCommand *FindSbcCommand(struct SbcCommand *sbc, s32 opcode);
s32 GetSbcCommandSize(struct SbcCommand *command);
