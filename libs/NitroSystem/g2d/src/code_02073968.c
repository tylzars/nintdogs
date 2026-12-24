#include "code_02073968.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "screen_data_unpack.h"

void func_020739c8(struct Unk0214cf5cB *a0) {
    a0->mUnk_14 = (void *) ((s32) a0->mUnk_14 + (s32) a0);
}

s32 func_02073978(NNSG2dBinaryFileHeader *a0, struct Unk0214cf5cB **a1) {
    struct Unk02073a6cB *v1;

    v1 = (struct Unk02073a6cB *) FindPartByTag(a0, 0x43484152);
    if (!v1) {
        *a1 = 0;
        return 0;
    }
    func_02073968(&v1->mUnk_08);
    *a1 = &v1->mUnk_08;
    return 1;
}

void func_02073968(struct Unk0214cf5cB *a0) {
    a0->mUnk_14 = (void *) ((s32) a0->mUnk_14 + (s32) a0);
}
