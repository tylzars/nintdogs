#pragma once

#include "types.h"

struct ScriptWindow;
struct MessageFile;
struct TimeStamp;
struct RTCTime;
struct RTCDate;

s32 UpdateScriptWindowText(struct ScriptWindow *window);
void ProcessScriptWindowTag(struct ScriptWindow *window);
void ResetScriptWindow(struct ScriptWindow *window);
void StartScriptWindow(struct ScriptWindow *window, struct MessageFile *file, s32 groupId, s32 labelId);
s32 TryHurryScriptWindow(struct ScriptWindow *window);
