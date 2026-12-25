#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"

struct SlidingCell;
struct Unk020f4f70;
struct SceneHandlers;

extern struct SceneHandlers gScriptScene;

void SetScriptNextOpen(s32 open);
void RequestTitleScene(void);
BOOL Is2DItemScene(void);
void ProcessDsTrickResult(void);
