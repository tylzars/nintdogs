#pragma once

#include "types.h"
#include "code_020653c8.h"

#define ROM_COMMAND_READ_PAGE 0xb7000000

void CARDi_SetRomOp(u32 cmd1, u32 cmd2);
