#include "code_02070178.h"
#include "code_02070054.h"

void AdvanceRequestId(void) {
    gRequestId++;
    if (gRequestId == 0) {
        gRequestId++;
    }
}
