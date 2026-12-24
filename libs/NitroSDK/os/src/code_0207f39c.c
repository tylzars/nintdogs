#include "code_0207f39c.h"

void OSi_IdleThreadProc(void *arg) {
    OS_EnableInterrupts();
    while (TRUE) {
        OS_Halt();
    }
}
