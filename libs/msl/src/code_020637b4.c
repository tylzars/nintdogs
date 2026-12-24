#include "code_020637b4.h"

struct Unk0214dfb0B *data_0214dfb0;

void RunGlobalDestructors(void) {
    struct Unk0214dfb0B *v1;

    v1 = data_0214dfb0;
    if (!v1) {
        return;
    }
    do {
        data_0214dfb0 = v1->mUnk_00;
        v1->mUnk_04(v1->mUnk_08, -1);
        v1 = data_0214dfb0;
    } while (v1);
}

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr) {
    u32 v2;
    u32 v1;

    v1 = *countPtr;
    for (v2 = 0; v2 < v1; v2++) {
        buffer[v2] = SwiReadByte();
        if (buffer[v2] == 0xd || buffer[v2] == 0xa) {
            *countPtr = v2 + 1;
            break;
        }
    }
    return 0;
}
