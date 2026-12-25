#include "code_02070018.h"
#include "code_02070054.h"

WBTBlockInfoList *GetBlockListHead(void);

WBTBlockInfoList *FindBlockById(u32 blockId) {
    WBTBlockInfoList *block;

    block = GetBlockListHead();
    while (block != NULL) {
        if (block->mId == blockId) {
            return block;
        }
        block = block->mNext;
    }
    return NULL;
}
