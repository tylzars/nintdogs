#pragma once

#include "types.h"

struct ScriptWindow;
struct MessageFile;

s32 TryHurryScriptWindow(struct ScriptWindow *window);
void StartScriptWindow(struct ScriptWindow *window, struct MessageFile *file, s32 groupId, s32 labelId);
void ResetScriptWindow(struct ScriptWindow *window);
void ProcessScriptWindowTag(struct ScriptWindow *window);
s32 UpdateScriptWindowText(struct ScriptWindow *window);
