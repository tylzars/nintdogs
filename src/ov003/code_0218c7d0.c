#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c834.h"

void func_ov003_0218c7d0(struct DogObject *a0) {
    if (func_020325f8(a0) != 0) {
        func_02039128(a0);
    }
    func_02037130(a0, 0x300);
    if (a0->mMoveState != 0) {
        return;
    }
    if (a0->mTurnKind != 0) {
        return;
    }
    func_ov003_0219687c(a0, func_020350fc(a0));
}
