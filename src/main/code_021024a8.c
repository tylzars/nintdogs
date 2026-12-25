#include "main/code_021024a8.h"
#include "main/code_02100dd8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

static inline void FillCellPriorities_inline(struct CellState *state, s32 value) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        state->mPriority = value;
        state++;
    }
}

void ResetCellPriorities(void) {
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[1], 1);
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[0], 1);
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[3], 1);
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[2], 2);
}
