#include "code_0206c1f8.h"

extern u32 sTexLCDCBlk1;
extern u32 sTexLCDCBlk2;
extern Unk0206c1f8 gTextureBlockTable[16];
extern u32 sTex;
extern u32 gTextureLoadBankMask;
u32 func_02069010(void);

void GX_BeginLoadTex(void) {
    s32 r = func_02069010();

    gTextureLoadBankMask = r;
    sTexLCDCBlk1 = gTextureBlockTable[r].mUnk_00 << 12;
    sTex = gTextureBlockTable[r].mUnk_02 << 12;
    sTexLCDCBlk2 = gTextureBlockTable[r].mUnk_04 << 12;
}
