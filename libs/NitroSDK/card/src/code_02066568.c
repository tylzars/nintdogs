#include "code_02066568.h"

void CARD_SetPulledOutCallback(CARDPulledOutCallback callback) {
    gRemovalCallback = callback;
}

s32 CARD_IsPulledOut(void) {
    return gRemovalSeen;
}
