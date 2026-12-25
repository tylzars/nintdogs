#include "Graphics/cell_priority_reset.h"
#include "Menu/console_scene_switching.h"

static inline void FillCellPriorities_inline(struct CellState *state, s32 value) {
    s32 i;

    for (i = 0; i < 0x80; i++, state++) {
        state->mPriority = value;
    }
}

void ResetCellPriorities(void) {
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[1], 1);
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[0], 1);
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[3], 1);
    FillCellPriorities_inline(((struct CellState(*)[0x80]) gConsole->mCellStates)[2], 2);
}
