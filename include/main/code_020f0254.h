#pragma once

#include "types.h"

struct ItemListScene;

extern struct SceneHandlers gItemListSceneHandlers;

void DrawItemListRow(s32 row, s32 itemIndex);
void InitItemListScene(struct ItemListScene *scene);
void NopUpdateItemListScene(void);
void SetupItemListSceneMain(struct ItemListScene *screen);
void UpdateItemListSceneMain(struct ItemListScene *scene);
void ItemListSceneBeforeTransfer(struct ItemListScene *scene);
void ItemListSceneAfterTransfer(struct ItemListScene *scene);
void SetupItemListSceneEnter(struct ItemListScene *scene);
void UpdateItemListSceneEnter(struct ItemListScene *scene);
void SetupItemListSceneLeave(struct ItemListScene *scene);
void UpdateItemListSceneLeave(void);
