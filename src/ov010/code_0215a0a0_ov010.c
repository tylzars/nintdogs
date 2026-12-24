#include "ov010/code_0215a0a0_ov010.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0206b374.h"
#include "code_02076b9c.h"
#include "main/code_020c8af0.h"
#include "main/code_020cfe78.h"
#include "ov010/code_0215a190.h"
#include "ov010/code_0215b37c.h"

void func_ov010_0215a15c(void) {
    DC_StoreAll();
    func_0206b4ac(data_ov010_0215ba80->mUnk_18, 0, 0x6000);
}

// non-matching: regs: 3 words differ (first +0x98)
void func_ov010_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov010_0215b598();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov010_0215a190();
        if (func_02003a00() != 0 && (u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        DC_StoreAll();
        func_0206b4ac((void *) (*(s32 *) ((u8 *) &data_ov010_0215ba80) + 0x18), 0, 0x6000);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())((s32) func_ov010_0215a190), (s32(*)())((s32) func_ov010_0215a15c));
    func_020c92d8();
    func_02004270();
    func_020d08ac();
    func_02006894();
    *(s32 *) ((u8 *) &data_ov010_0215ba80) = 0;
}
