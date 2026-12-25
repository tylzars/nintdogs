#include "block_transfer_block_lookup.h"
#include "block_transfer_state_accessors.h"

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
