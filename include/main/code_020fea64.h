#pragma once

#include "sound_archive_setup.h"

struct ItemGroupScene;

BOOL IsConsoleHeapRecorded(void);
NNSFndHeapHandle GetConsoleArchiveHeap(void);
void InitItemGroupScene(struct ItemGroupScene *scene);
void NopUpdateItemGroupScene(void);
void SetupItemGroupSceneMain(struct ItemGroupScene *work);
void UpdateItemGroupSceneMain(struct ItemGroupScene *work);
void NopItemGroupSceneBeforeTransfer(void);
void NopItemGroupSceneAfterTransfer(void);
void SetupItemGroupSceneEnter(struct ItemGroupScene *work);
void UpdateItemGroupSceneEnter(struct ItemGroupScene *work);
void SetupItemGroupSceneLeave(struct ItemGroupScene *work);
void UpdateItemGroupSceneLeave(void);
