#include "code_02070018.h"
#include "code_02070054.h"

WBTBlockInfoList *GetBlockListHead(void);

WBTBlockInfoList *FindBlockById(u32 a) {
    WBTBlockInfoList *n;

    n = GetBlockListHead();
    while (n != 0) {
        if (n->mId == a) {
            return n;
        }
        n = n->mNext;
    }
    return 0;
}
