#include "layout_rect_hit_test.h"
#include "layout_label_position.h"

RectTableEntry *RectTableGetEntry(RectTable *table, s32 index) {
    RectTableEntry *entries;

    entries = table->mEntries;
    if (index < 0 || index >= RectTableGetCount(table)) {
        return NULL;
    }
    return &entries[index];
}

s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY) {
    s32 entryIndex;
    RectTableEntry *entry;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;

    entry = table->mEntries;
    for (entryIndex = 0; entryIndex < RectTableGetCount(table); entryIndex++, entry++) {
        left = GetLayoutAxisStartX(entry->mAxisX, entry->mWidth);
        top = GetLayoutAxisStartY(entry->mAxisY, entry->mHeight);
        right = left + entry->mWidth;
        bottom = top + entry->mHeight;
        if (left <= pointX && pointX <= right && top <= pointY && pointY <= bottom) {
            return entryIndex;
        }
    }
    return -1;
}
