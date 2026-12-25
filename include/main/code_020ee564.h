#pragma once

#include "types.h"

struct Unk0207d42cB;
struct SceneHandlers;
struct Console;

void UpdateConsoleMainLayers(void);
void UpdateConsoleScene(void);
void UpdateConsoleSceneChange(void);
void ChangeConsoleScene(s32 sceneId);
void RequestConsoleScene(s32 sceneId);
void InitConsole(struct Console *console);
struct Console *CreateConsole(s32 kind, struct Unk0207d42cB **heap);
BOOL func_020eefc0(void);
