#include "transfer_request_id_advance.h"
#include "block_transfer_state_accessors.h"

void AdvanceRequestId(void) {
    gRequestId++;
    if (gRequestId == 0) {
        gRequestId++;
    }
}
