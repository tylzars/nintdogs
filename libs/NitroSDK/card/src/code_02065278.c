#include "code_02065278.h"
#include "types.h"
#include "code_020652a4.h"

void OS_Terminate(void);

void CARD_CheckEnabled(void) {
    if (func_020652a4() != 0) {
        return;
    }
    OS_Terminate();
}
