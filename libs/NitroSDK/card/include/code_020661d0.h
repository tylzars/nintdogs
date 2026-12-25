#pragma once

#include "types.h"

#define ROM_COMMAND_READ_PAGE 0xb7000000
#define CARD_ROMCNT_BUSY 0x80000000
#define CARD_ROMCNT_DATA_READY 0x800000

void CARDi_SetRomOp(u32 cmd1, u32 cmd2);
