#include "card_pullout_callback_set.h"

void CARD_SetPulledOutCallback(CARDPulledOutCallback callback) {
    gRemovalCallback = callback;
}

s32 CARD_IsPulledOut(void) {
    return gRemovalSeen;
}
