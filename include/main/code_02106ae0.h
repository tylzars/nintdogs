#pragma once

#include "types.h"

struct HomeScene;

void UpdateHomeButtons(struct HomeScene *home);
void InitHomeButtons(struct HomeScene *home);
BOOL IsHomeClockNotOwnDog(s32 slot);
void ShowHomeResult2Cells(void);
void HideHomeResult2Cells(void);
void NopHomeResult2ButtonDone(void);
void ShowHomeResult2IdleCell(void);
void ShowHomeResult2PressedCell(void);
void ShowHomeResult3Cells(void);
void HideHomeResult3Cells(void);
void NopHomeResult3ButtonDone(void);
void ResetHomeResult3Cells(void);
void OffsetHomeResult3Cells(void);
void UpdateHomeUnlocks(struct HomeScene *home);
void QueueHomeClockImages(void);
