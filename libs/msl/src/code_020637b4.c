#include "code_020637b4.h"

struct MWiDestructorChain *gGlobalDestructorChain;

void RunGlobalDestructors(void) {
    struct MWiDestructorChain *v1;

    v1 = gGlobalDestructorChain;
    if (!v1) {
        return;
    }
    do {
        gGlobalDestructorChain = v1->mNext;
        v1->mDtor(v1->mObj, -1);
        v1 = gGlobalDestructorChain;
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
