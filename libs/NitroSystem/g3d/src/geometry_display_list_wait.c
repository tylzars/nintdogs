#include "geometry_display_list_wait.h"
#include "geometry_display_list_send.h"

void NNS_G3dGeWaitSendDL(void) {
    while (NNS_G3dFlagGXDmaAsync) {
    }
}
