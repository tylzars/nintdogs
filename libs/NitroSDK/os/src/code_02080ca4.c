#include "code_02080ca4.h"
#include "code_02065194.h"
#include "code_0207f39c.h"

void OS_Terminate(void) {
    while (TRUE) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}
