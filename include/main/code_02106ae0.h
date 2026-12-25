#pragma once

#include "types.h"

struct HomeScene;

void QueueHomeClockImages(void);
void UpdateHomeUnlocks(struct HomeScene *home);
void OffsetHomeResult3Cells(void);
void ResetHomeResult3Cells(void);
void NopHomeResult3ButtonDone(void);
void HideHomeResult3Cells(void);
void ShowHomeResult3Cells(void);
void ShowHomeResult2PressedCell(void);
void ShowHomeResult2IdleCell(void);
void NopHomeResult2ButtonDone(void);
void HideHomeResult2Cells(void);
void ShowHomeResult2Cells(void);
BOOL IsHomeClockNotOwnDog(s32 slot);
void InitHomeButtons(struct HomeScene *home);
void UpdateHomeButtons(struct HomeScene *home);
