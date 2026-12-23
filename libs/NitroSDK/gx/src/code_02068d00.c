#include "code_02068d00.h"
#include "code_02068744.h"

extern VramBankMasks gVramBankMasks;

u16 GetObjExtPlttBank(void) {
    return gVramBankMasks.mObjExtPltt;
}
