#pragma once

#include "types.h"

struct ItemEntry;

void NopSetupKennelTopSceneLeave(void);
void UpdateKennelTopSceneLeave(void);
s32 GetShopPrice(struct ItemEntry *item, s32 shopKind);
s32 CountDigits(s32 value, s32 maxDigits);
void FormatDollarPrice(u16 *text, s32 length, s32 cents);
s32 CollectShopItems(struct ItemEntry *out, s32 outSize, s32 shopBits);
s32 CollectUnwornItemsHeldCount(struct ItemEntry *out, s32 outSize, s32 category);
s32 CollectUnwornItems(struct ItemEntry *out, s32 outSize, s32 category);
s32 CollectFilteredItems(struct ItemEntry *out, s32 outSize, s32 category);
s32 CollectOwnedItemsOfKind(struct ItemEntry *out, s32 outSize, s32 kind);
