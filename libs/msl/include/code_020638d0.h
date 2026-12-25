#pragma once

#include "types.h"

extern s32 gFloatStatus;
extern struct FloatTrapTable gFloatTrapTable;

void ExitViaSwi(s32 a0);
struct FloatTrapTable *GetFloatTrapTable(void);
s32 *GetFloatStatus(void);
s32 SwiCall24();
