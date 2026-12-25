#include "code_02085d7c.h"
#include "code_02085c58.h"
#include "code_02085e80.h"

RectTableEntry *RectTableGetEntry(RectTable *table, s32 index) {
    RectTableEntry *v1;

    v1 = table->mEntries;
    if (index < 0 || index >= RectTableGetCount(table)) {
        return 0;
    }
    return &v1[index];
}

s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY) {
    s32 v2;
    RectTableEntry *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = table->mEntries;
    for (v2 = 0; v2 < RectTableGetCount(table); v2++, v1++) {
        v3 = GetLayoutAxisStartX(v1->mAxisX, v1->mWidth);
        v4 = GetLayoutAxisStartY(v1->mAxisY, v1->mHeight);
        v5 = v3 + v1->mWidth;
        v6 = v4 + v1->mHeight;
        if (v3 <= pointX && pointX <= v5 && v4 <= pointY && pointY <= v6) {
            return v2;
        }
    }
    return -1;
}
