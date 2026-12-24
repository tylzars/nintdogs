#include "registers.h"
#include "code_02068d10.h"
#include "code_02068b0c.h"
#include "code_02068e8c.h"

u16 data_0214f452[1];
u16 data_0214f454[1];
u16 data_0214f456[1];

s32 func_02068e78(void) {
    return disableBankForX_(data_0214f452);
}

s32 func_02068e64(void) {
    return disableBankForX_(data_0214f454);
}

s32 func_02068e40(void) {
    reg_GX_DISPCNT &= ~0x40000000;
    return disableBankForX_(data_0214f45e);
}

s32 func_02068e1c(void) {
    reg_GX_DISPCNT &= ~0x80000000;
    return disableBankForX_(data_0214f460);
}

s32 func_02068e08(void) {
    return disableBankForX_(data_0214f458);
}

s32 func_02068df4(void) {
    return disableBankForX_(data_0214f45a);
}

s32 func_02068de0(void) {
    return disableBankForX_(data_0214f45c);
}

s32 func_02068dcc(void) {
    return disableBankForX_(data_0214f456);
}

void func_02068db8(void) {
    disableBankForX_(&gVramBankMasks.mUnk_00);
}

s32 func_02068da4(void) {
    return disableBankForX_(data_0214f462);
}

s32 func_02068d90(void) {
    return disableBankForX_(data_0214f464);
}

s32 func_02068d68(void) {
    reg_GXS_DB_DISPCNT &= ~0x40000000;
    return disableBankForX_(data_0214f466);
}

s32 func_02068d40(void) {
    reg_GXS_DB_DISPCNT &= ~0x80000000;
    return disableBankForX_(data_0214f468);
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
