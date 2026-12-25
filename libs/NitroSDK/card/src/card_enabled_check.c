#include "card_enabled_check.h"
#include "card_common_init.h"
#include "terminate_by_endless_halt.h"

void OS_Terminate(void);

void CARD_CheckEnabled(void) {
    if (!CARD_IsEnabled()) {
        OS_Terminate();
    }
}
