#include "transfer_request_id_read.h"
#include "block_transfer_state_accessors.h"

u32 GetRequestId(void) {
    return gRequestId;
}
