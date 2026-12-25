#include "code_020638d0.h"
#include "code_0205e340.h"

s32 gFloatStatus;
struct FloatTrapTable gFloatTrapTable;

void ExitViaSwi(s32 a0) {
    SwiCall24(a0);
}

struct FloatTrapTable *GetFloatTrapTable(void) {
    return &gFloatTrapTable;
}

s32 *GetFloatStatus(void) {
    return &gFloatStatus;
}
