#include "code_020638d0.h"
#include "code_0205e340.h"

s32 data_0214dfb4;
struct Unk0214dfb8 data_0214dfb8;

void func_020638e8(s32 a0) {
    SwiCall24(a0);
}

struct Unk0214dfb8 *GetFloatTrapTable(void) {
    return &data_0214dfb8;
}

s32 *GetFloatStatus(void) {
    return &data_0214dfb4;
}
