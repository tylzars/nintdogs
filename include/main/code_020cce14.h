#pragma once

#include "types.h"

struct RTCDate;
struct RTCTime;
struct TimeStamp;
struct ScriptWindow;

BOOL IsNewDaySinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time);
void InitScriptWindowState(struct ScriptWindow *window);
