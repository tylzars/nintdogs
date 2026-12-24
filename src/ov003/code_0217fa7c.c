#include "ov003/code_0217fa7c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "ov003/code_02181254.h"

void func_ov003_0217fae8(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;

    v1 = func_02028114(a0);
    v2 = ((s64) v1 * 0xa3 + 0x800);
    func_ov003_02181b3c(a0, 2, 0xf1, 0x14, 0x32, (s32) (v2 >> 12));
}

void func_ov003_0217fa7c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_ov003_02181b3c(a0, 3, 0xf2, 0x14, 0x32, -(s32) (((s64) v1 * 0xa3 + 0x800) >> 12));
}
