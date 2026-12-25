#pragma once

#include "types.h"

struct Unk020cbf5c;
struct Unk020cb9f8;
struct Unk020cd6bc;
struct RTCTime;
struct RTCDate;

s32 UpdateScriptWindowText(struct Unk020cbf5c *window);
void ProcessScriptWindowTag(struct Unk020cbf5c *window);
void ResetScriptWindow(struct Unk020cbf5c *window);
void StartScriptWindow(struct Unk020cbf5c *window, struct Unk020cb9f8 *file, s32 groupId, s32 labelId);
s32 TryHurryScriptWindow(struct Unk020cbf5c *window);
