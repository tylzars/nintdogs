#include "code_02070178.h"
#include "types.h"

extern u8 gRequestId;

void AdvanceRequestId(void) {
    gRequestId++;
    if (gRequestId == 0) {
        gRequestId++;
    }
}
