#include "System/startup_and_heap_calls.h"
#include "main/code_020d5698.h"
#include "System/game_main.h"

void main(void) {
    InitStartup();
    RunRootHeapCall(RunGame);
}
