#pragma once

#include "types.h"
#include "code_02071e20.h"
struct SceneHandlers;
struct Console;

void UpdateConsoleMainLayers(void);
void UpdateConsoleScene(void);
void UpdateConsoleSceneChange(void);
void ChangeConsoleScene(s32 sceneId);
void RequestConsoleScene(s32 sceneId);
void InitConsole(struct Console *console);
struct Console *CreateConsole(s32 kind, NNSFndHeapHandle heap);
BOOL IsKeepTrickButtonAllowed(void);
