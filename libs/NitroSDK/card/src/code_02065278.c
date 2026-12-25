#include "code_02065278.h"
#include "code_020652a4.h"
#include "code_02080ca4.h"

void OS_Terminate(void);

void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    OS_Terminate();
}
