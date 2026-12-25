#include "ov003/code_0216979c.h"
#include "ov003/code_02169cd8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void func_ov003_02169c88(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169c38(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02169bec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x218;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169b9c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02169b4c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02169afc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x70;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_02169aac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x71;
    a0->mNextAnimIds[1] = PickDogIyaiyaOrWaitSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}

void func_ov003_02169a60(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18b;
    a0->mNextAnimIds[1] = 0x11;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_02169a18(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0x11;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_021699b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x1a, 1);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169968(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x19;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_0216991c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x218;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_021698bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 3, 2);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216985c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 4, 2);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_021697fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x70;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 5, 2);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_0216979c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x71;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 6, 2);
    RequestDogPoseCamera(a0, 6);
}
