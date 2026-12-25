#pragma once

#include "types.h"

struct RTCDate;
struct RTCTime;
struct TimeStamp;
struct ScriptWindow;

s32 IsNewDaySinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time);
void InitScriptWindowState(struct ScriptWindow *window);
