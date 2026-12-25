#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct ItemEntry;

s32 CollectOwnedItemsOfKind(struct ItemEntry *out, s32 outSize, s32 kind);
s32 CollectFilteredItems(struct ItemEntry *out, s32 outSize, s32 category);
s32 CollectUnwornItems(struct ItemEntry *out, s32 outSize, s32 category);
s32 CollectUnwornItemsHeldCount(struct ItemEntry *out, s32 outSize, s32 category);
s32 CollectShopItems(struct ItemEntry *out, s32 outSize, s32 shopBits);
void FormatDollarPrice(u16 *text, s32 length, s32 cents);
s32 CountDigits(s32 value, s32 maxDigits);
s32 GetShopPrice(struct ItemEntry *item, s32 shopKind);
void UpdateKennelTopSceneLeave(void);
void NopSetupKennelTopSceneLeave(void);
