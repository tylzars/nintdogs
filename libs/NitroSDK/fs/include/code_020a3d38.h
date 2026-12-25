#pragma once

#include "types.h"

struct TrickListScene;

extern struct SceneHandlers gTrickListSceneHandlers;

extern u16 gTrickListRowCellIds[];

u16 *GetTrickListTagText(s32 tag, s32 occurrence);
void PrintTrickListRow(s32 row, s32 entry);
void InitTrickListScene(struct TrickListScene *scene);
void NopUpdateTrickListScene(void);
void SetupTrickListSceneMain(struct TrickListScene *scene);
void UpdateTrickListSceneMain(struct TrickListScene *scene);
void TrickListSceneBeforeTransfer(struct TrickListScene *scene);
void NopTrickListSceneAfterTransfer(void);
void SetupTrickListSceneEnter(void);
void UpdateTrickListSceneEnter(void);
void SetupTrickListSceneLeave(void);
void UpdateTrickListSceneLeave(void);
