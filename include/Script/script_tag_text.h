#pragma once

#include "types.h"

extern u16 gScriptScoreText[];
extern u16 gScriptPrizeText[];
extern u16 gScriptTimeText[];
extern u16 gScriptNumberText[];

u16 *GetTrickNameText(s32 trickBit);
void *GetCompeScoreText(s32 place);
u16 *GetDogShowRoundTrickText(s32 entry);
u16 *GetCompeClassText(s32 source);
void *GetCompeWinStreakText();
void *GetScriptTagText(s32 tag, s32 entry);
void InitScriptWindow(void);
