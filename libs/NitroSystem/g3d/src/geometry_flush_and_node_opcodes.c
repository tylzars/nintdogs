#include "geometry_flush_and_node_opcodes.h"
#include "code_0207782c.h"

void NNS_G3dGeWaitSendDL(void) {
    while (NNS_G3dFlagGXDmaAsync != 0) {
    }
}
