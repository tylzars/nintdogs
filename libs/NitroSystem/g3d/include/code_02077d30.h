#pragma once

#include "types.h"

struct SbcCommand;

extern const s8 gSbcCommandSizes[];

s32 GetSbcCommandSize(struct SbcCommand *command);
struct SbcCommand *FindSbcCommand(struct SbcCommand *sbc, s32 opcode);
s32 GetSbcChildNodeIds(u8 *childIds, void *sbc, s32 parentId);
