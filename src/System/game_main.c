#include "System/startup_and_heap_calls.h"
#include "Wireless/wireless_block_exchange.h"
#include "System/game_main.h"

void main(void) {
    InitStartup();
    RunRootHeapCall(RunGame);
}
