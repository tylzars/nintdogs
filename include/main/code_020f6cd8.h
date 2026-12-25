#pragma once

#include "types.h"

extern u16 gScriptScoreText[];
extern u16 gScriptPrizeText[];
extern u16 gScriptTimeText[];
extern u16 gScriptNumberText[];

void InitScriptWindow(void);
void *GetScriptTagText(s32 tag, s32 entry);
void *GetCompeWinStreakText();
u16 *GetCompeClassText(s32 source);
void *GetDsRoundTrickText(s32 entry);
void *GetCompeScoreText(s32 place);
u16 *GetTrickNameText(s32 trickBit);
