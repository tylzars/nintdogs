#include "code_02070178.h"
#include "types.h"

void AdvanceRequestId(void) {
    gRequestId++;
    if (gRequestId == 0) {
        gRequestId++;
    }
}
