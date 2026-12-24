#include "code_0207010c.h"
#include "code_02070178.h"
#include "code_0206dc00.h"

u8 gRequestId;

s16 data_0214f57c;
s16 data_0214f580;
Unk0206dc00F gBlockTransfer;

void func_02070164(void) {
    gRequestId = 0;
}

s16 func_02070154(void) {
    return data_0214f57c;
}

s16 func_02070144(void) {
    return data_0214f580;
}

void func_02070134(s32 a0) {
    data_0214f57c = a0;
}

void func_02070124(s32 a0) {
    data_0214f580 = a0;
}

void *func_02070118(void) {
    return &gBlockTransfer;
}

Unk0206dc00E *func_0207010c(void) {
    return &gBlockTransfer.mUnk_9c;
}
