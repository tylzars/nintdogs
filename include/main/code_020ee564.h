#pragma once

#include "main/code_020a2428.h"
#include "main/code_02106324.h"

BOOL IsKeepTrickButtonAllowed(void);
struct Console *CreateConsole(s32 kind, NNSFndHeapHandle heap);
void InitConsole(struct Console *console);
void RequestConsoleScene(s32 sceneId);
void ChangeConsoleScene(s32 sceneId);
void UpdateConsoleSceneChange(void);
void UpdateConsoleScene(void);
void UpdateConsoleMainLayers(void);

static inline struct ScriptScene *GetScriptSceneWork(struct Console *console) {
    return (struct ScriptScene *) console->mSceneWork;
}

static inline struct HotelSelectScene *GetHotelSelectSceneWork(struct Console *console) {
    return (struct HotelSelectScene *) console->mSceneWork;
}

static inline struct HomeScene *GetHomeSceneWork(struct Console *console) {
    return (struct HomeScene *) console->mSceneWork;
}
