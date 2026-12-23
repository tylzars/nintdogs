#include "geometry_flush_and_node_opcodes.h"
#include "types.h"

extern volatile u32 NNS_G3dFlagGXDmaAsync;

void NNS_G3dGeWaitSendDL(void) {
    while (NNS_G3dFlagGXDmaAsync != 0) {
    }
}
