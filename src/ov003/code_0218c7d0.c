#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c400.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c834.h"

void UpdateDogState1084(struct DogObject *dog) {
    if (func_020325f8(dog) != 0) {
        func_02039128(dog);
    }
    func_02037130(dog, 0x300);
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != 0) {
        return;
    }
    func_ov003_0219687c(dog, func_020350fc(dog));
}
