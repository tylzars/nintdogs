#include "destructors_and_console_read.h"

struct MWiDestructorChain *gGlobalDestructorChain;

void RunGlobalDestructors(void) {
    struct MWiDestructorChain *entry;

    entry = gGlobalDestructorChain;
    if (entry == NULL) {
        return;
    }
    do {
        gGlobalDestructorChain = entry->mNext;
        entry->mDtor(entry->mObj, -1);
        entry = gGlobalDestructorChain;
    } while (entry);
}

s32 SwiReadBytes(s32 fileHandle, u8 *buffer, u32 *countPtr) {
    u32 index;
    u32 capacity;

    capacity = *countPtr;
    for (index = 0; index < capacity; index++) {
        buffer[index] = SwiReadByte();
        if (buffer[index] == '\r' || buffer[index] == '\n') {
            *countPtr = index + 1;
            break;
        }
    }
    return 0;
}
