#include "Contest/agility_point_panel_close.h"
#include "Contest/agility_point_panel.h"
#include "main/code_020fadd4.h"

void AdvanceAgPointClose(struct AgPointScreen *screen) {
    screen->mStateFrames++;
    if (screen->mStateFrames >= 0x10) {
        gPanel->mCloseDone = TRUE;
    }
}
