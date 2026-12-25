#pragma once

#include "types.h"

extern u16 data_02159ec0[];
extern u16 data_02159ed8[];
extern u16 gScriptTimeText[];
extern u16 gScriptNumberText[];

void InitScriptWindow(void);
void *GetScriptTagText(s32 tag, s32 entry);
void *func_020f7178();
u16 *func_020f71f8(s32 a0);
void *func_020f72ec(s32 a0);
void *func_020f73ec(s32 a0);
u16 *func_020f75b0(s32 a0);
