#pragma once

#include "types.h"

struct ScrollList;
struct ScrollBarLayout;

void UpdateScrollListSettle(struct ScrollList *list);
void InitScrollList(struct ScrollList *list, void (*drawRow)(s32, s32), struct ScrollBarLayout *barLayout,
                    u16 *rowCells, s32 rowCellCount, s32 slotCount, s32 rowHeight, s32 itemCount, s32 scroll);
void UpdateScrollList(struct ScrollList *list);
s32 GetScrollListItemIndex(struct ScrollList *list, s32 row);
s32 GetScrollListRowSlot(struct ScrollList *list, s32 row);
s32 GetScrollListOffsetY(struct ScrollList *list);
void SetScrollListItemCount(struct ScrollList *list, s32 itemCount);
