#include "terminate_by_endless_halt.h"
#include "card_enable_and_result.h"
#include "idle_thread_loop.h"

void OS_Terminate(void) {
    while (TRUE) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}
