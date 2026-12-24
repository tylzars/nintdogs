#include "code_02070018.h"

WBTBlockInfoList *GetBlockListHead(void);

WBTBlockInfoList *FindBlockById(u32 a) {
    WBTBlockInfoList *n;

    n = GetBlockListHead();
    while (n != 0) {
        if (n->mUnk_00 == a) {
            return n;
        }
        n = n->mUnk_28;
    }
    return 0;
}
