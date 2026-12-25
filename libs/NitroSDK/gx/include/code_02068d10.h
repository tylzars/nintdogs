#pragma once

#include "types.h"

s32 GX_DisableBankForBG(void);
s32 GX_DisableBankForOBJ(void);
s32 GX_DisableBankForBGExtPltt(void);
s32 GX_DisableBankForOBJExtPltt(void);
s32 GX_DisableBankForTex(void);
s32 GX_DisableBankForTexPltt(void);
s32 GX_DisableBankForClearImage(void);
s32 GX_DisableBankForARM7(void);
void GX_DisableBankForLCDC(void);
s32 GX_DisableBankForSubBG(void);
s32 GX_DisableBankForSubOBJ(void);
s32 GX_DisableBankForSubBGExtPltt(void);
s32 GX_DisableBankForSubOBJExtPltt(void);
s32 GetBgVramBanks(void);
s32 GetObjVramBanks(void);
s32 GetBgExtPlttVramBanks(void);
