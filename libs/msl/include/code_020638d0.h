#pragma once

#include "types.h"
#include "code_0205e340.h"

struct FloatTrapTable;

s32 SwiCall24();
extern s32 gFloatStatus;
extern struct FloatTrapTable gFloatTrapTable;

s32 *GetFloatStatus(void);
struct FloatTrapTable *GetFloatTrapTable(void);
void ExitViaSwi(s32 a0);
