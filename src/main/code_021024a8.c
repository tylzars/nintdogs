#include "main/code_021024a8.h"
#include "code_02002e40.h"
#include "main/code_020ed274.h"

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
