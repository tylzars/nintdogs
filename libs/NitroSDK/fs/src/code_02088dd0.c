#include "code_02088dd0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02070efc.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_020985d0.h"

struct Unk02154228 *data_02154228;
struct Unk02154224B *data_02154224;
struct Unk0215422c data_0215422c;

s32 func_02088ecc(void) {
    return data_02154228->mUnk_4e30;
}

s32 func_02088e78(void) {
    struct Unk02154224B *v1;

    v1 = data_02154224;
    if (v1->mUnk_4e30 == 0) {
        return 0;
    }
    func_02098bac((u32) v1, 0x39, 1);
    func_0208ff8c(0x7d);
    return 1;
}

s32 func_02088e24(void) {
    struct Unk02154224B *v1;

    v1 = data_02154224;
    if (v1->mUnk_4e30 == 0) {
        return 0;
    }
    func_02098bac((u32) v1, 0x39, 1);
    func_0208ff8c(0x7e);
    return 1;
}

void func_02088df0(void) {
    func_02070f18(0x13, 0x7d, 0x3c);
    func_02070f18(0x13, 0x7e, 0x3c);
}

s32 func_02088dd0(void) {
    s32 v1;

    if (data_0215422c.mUnk_38 != 0) {
        v1 = 0;
    } else {
        v1 = 1;
        data_0215422c.mUnk_38 = v1;
    }
    return v1;
}
