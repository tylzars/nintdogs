#include "code_02068f70.h"
#include "code_02068d10.h"
#include "code_0206906c.h"

u32 func_02069048(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x40000000;
    return resetBankForX_((u16 *) data_0214f45e);
}

u32 func_02069024(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & -0x80000001;
    return resetBankForX_((u16 *) data_0214f460);
}

u32 func_02069010(void) {
    return resetBankForX_((u16 *) data_0214f458);
}

u32 func_02068ffc(void) {
    return resetBankForX_((u16 *) data_0214f45a);
}

u32 func_02068fe8(void) {
    return resetBankForX_((u16 *) data_0214f45c);
}

void func_02068fd4(void) {
    resetBankForX_((u16 *) data_0214f462);
}

void func_02068fc0(void) {
    resetBankForX_((u16 *) data_0214f464);
}

s32 func_02068f98(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x40000000;
    return resetBankForX_((u16 *) data_0214f466);
}

s32 func_02068f70(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & -0x80000001;
    return resetBankForX_((u16 *) data_0214f468);
}
