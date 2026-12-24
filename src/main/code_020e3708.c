#include "main/code_020e3708.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "main/code_020d73dc.h"
#include "main/code_020d7678.h"

void func_020e410c(void) {}

void func_020e3c70(s32 *a0) {
    void *v1;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x14);
    *(s32 *) ((u8 *) &data_02159ea0) = (s32) v1;
    *(s32 *) ((u8 *) v1) = 0xc000;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 0x10) = 0xffff;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 4) = 0;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 6) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 8) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 0xc) = 0;
    func_020e3d00((struct Unk02159ea0B *) (*(s32 *) ((u8 *) &data_02159ea0)), *(s32 *) ((u8 *) &data_0214d750) + 0x2c,
                  1);
    func_020066f0(0xd, (s32(*)())((s32) func_020e410c));
}

struct Unk02159ea0B **func_020e3c5c(void) {
    data_02159ea0 = 0;
    return &data_02159ea0;
}

void func_020e3c30(void) {
    func_020e3d00((struct Unk02159ea0B *) (*(s32 *) ((u8 *) &data_02159ea0)), *(s32 *) ((u8 *) &data_0214d750) + 0x2c,
                  0);
}

void func_020e3c2c(void) {}
