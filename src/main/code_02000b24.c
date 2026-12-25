#include "main/code_02000afc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020d4d94.h"

void main(void) {
    InitStartup();
    RunRootHeapCall(RunGame);
}
