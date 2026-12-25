#pragma once

#include "types.h"

struct Unk020cd6bc;
struct RTCDate;
struct RTCTime;
struct ScriptWindow;
s32 IsNewDaySinceStamp(struct Unk020cd6bc *stamp, struct RTCDate *date, struct RTCTime *time);
void InitScriptWindowState(struct ScriptWindow *window);
