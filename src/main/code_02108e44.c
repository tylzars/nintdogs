#include "main/code_02108e44.h"
#include "main/code_02108e70.h"
#include "main/code_020fadd4.h"

void AdvanceAgPointClose(struct AgPointScreen *screen) {
    screen->mStateFrames++;
    if (screen->mStateFrames >= 0x10) {
        gPanel->mCloseDone = TRUE;
    }
}
