#pragma once

#include "types.h"

struct HomeScene;

void QueueHomeClockImages(void);
void UpdateHomeUnlocks(struct HomeScene *home);
void OffsetHomeSaveCells(void);
void ResetHomeSaveCells(void);
void NopHomeSaveButtonDone(void);
void HideHomeSaveCells(void);
void ShowHomeSaveCells(void);
void ShowHomeMenuPressedCell(void);
void ShowHomeMenuIdleCell(void);
void NopHomeMenuButtonDone(void);
void HideHomeMenuCells(void);
void ShowHomeMenuCells(void);
BOOL IsHomeClockNotOwnDog(s32 slot);
void InitHomeButtons(struct HomeScene *home);
void UpdateHomeButtons(struct HomeScene *home);
