#include "code_020638d0.h"

s32 gFloatStatus;
struct FloatTrapTable gFloatTrapTable;

void ExitViaSwi(s32 status) {
    SwiCall24(status);
}

struct FloatTrapTable *GetFloatTrapTable(void) {
    return &gFloatTrapTable;
}

s32 *GetFloatStatus(void) {
    return &gFloatStatus;
}
