#pragma once

#include "types.h"

struct Unk020cd6bc;
struct RTCDate;
struct RTCTime;
struct Unk020cbf5c;
s32 IsNewDaySinceStamp(struct Unk020cd6bc *stamp, struct RTCDate *date, struct RTCTime *time);
void InitScriptWindowState(struct Unk020cbf5c *window);
