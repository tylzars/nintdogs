#pragma once

#include "types.h"

struct NodePicks;
struct ScriptWindow;
struct FlowNode;
struct NodePicks *FindOrAddNodePicks(struct ScriptWindow *window, struct FlowNode *node);
s32 PickRandomBranch(struct ScriptWindow *window, u16 branchCount);
void ProcessScriptWindowBranch(struct ScriptWindow *window);
void ProcessScriptWindowEvent(struct ScriptWindow *window);
s32 UpdateScriptWindow(struct ScriptWindow *window);
