#include "code_02068d10.h"
#include "code_02068b0c.h"
#include "code_02068e8c.h"

s32 func_02068e78(void) {
    return disableBankForX_((u16 *) data_0214f452);
}

s32 func_02068e64(void) {
    return disableBankForX_((u16 *) data_0214f454);
}

s32 func_02068e40(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x40000000;
    return disableBankForX_((u16 *) data_0214f45e);
}

s32 func_02068e1c(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & -0x80000001;
    return disableBankForX_((u16 *) data_0214f460);
}

s32 func_02068e08(void) {
    return disableBankForX_((u16 *) data_0214f458);
}

s32 func_02068df4(void) {
    return disableBankForX_((u16 *) data_0214f45a);
}

s32 func_02068de0(void) {
    return disableBankForX_((u16 *) data_0214f45c);
}

s32 func_02068dcc(void) {
    return disableBankForX_((u16 *) data_0214f456);
}

void func_02068db8(void) {
    disableBankForX_((u16 *) (&gVramBankMasks));
}

s32 func_02068da4(void) {
    return disableBankForX_((u16 *) data_0214f462);
}

s32 func_02068d90(void) {
    return disableBankForX_((u16 *) data_0214f464);
}

s32 func_02068d68(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x40000000;
    return disableBankForX_((u16 *) data_0214f466);
}

s32 func_02068d40(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & -0x80000001;
    return disableBankForX_((u16 *) data_0214f468);
}

s32 func_02068d30(void) {
    return gVramBankMasks.mUnk_02;
}

s32 func_02068d20(void) {
    return gVramBankMasks.mUnk_04;
}

s32 func_02068d10(void) {
    return gVramBankMasks.mUnk_0e;
}
