#pragma once

#include "types.h"

struct Unk020cc510;
struct Unk020cbf5c;
struct FlowNode;
struct Unk020cc510 *FindOrAddNodePicks(struct Unk020cbf5c *window, struct FlowNode *node);
s32 PickRandomBranch(struct Unk020cbf5c *window, u16 branchCount);
void ProcessScriptWindowBranch(struct Unk020cbf5c *window);
void ProcessScriptWindowEvent(struct Unk020cbf5c *window);
s32 UpdateScriptWindow(struct Unk020cbf5c *window);
