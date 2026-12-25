#pragma once

#include "types.h"

struct FlowNode;
struct ScriptWindow;

extern const s16 gCharFrameCounts[];

struct NodePicks *FindOrAddNodePicks(struct ScriptWindow *window, struct FlowNode *node);
s32 PickRandomBranch(struct ScriptWindow *window, u16 branchCount);
void ProcessScriptWindowBranch(struct ScriptWindow *window);
void ProcessScriptWindowEvent(struct ScriptWindow *window);
s32 UpdateScriptWindow(struct ScriptWindow *window);
