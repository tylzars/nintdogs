#pragma once

#include "types.h"

struct ScriptWindow;
struct Unk020cb9f8;
struct Unk020cd6bc;
struct RTCTime;
struct RTCDate;

s32 UpdateScriptWindowText(struct ScriptWindow *window);
void ProcessScriptWindowTag(struct ScriptWindow *window);
void ResetScriptWindow(struct ScriptWindow *window);
void StartScriptWindow(struct ScriptWindow *window, struct Unk020cb9f8 *file, s32 groupId, s32 labelId);
s32 TryHurryScriptWindow(struct ScriptWindow *window);
