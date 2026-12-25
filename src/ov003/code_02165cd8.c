#include "ov003/code_02165cd8.h"
#include "ov003/code_0216579c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void func_ov003_02166430(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18b;
    a0->mNextAnimIds[1] = 0x13;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_021663e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0x13;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_021663a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0x13;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_02166358(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0x13;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_02166310(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0x13;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_021662c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0x13;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_02166284(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf6;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025594(a0);
    a0->mEventValue = 0;
    ResetDogLook(a0);
}

void func_ov003_02166240(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025594(a0);
    a0->mEventValue = 1;
    ResetDogLook(a0);
}

void func_ov003_02166200(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf7;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_021661c0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf8;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_0216618c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xf9;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02166158(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02166118(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfb;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_021660d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfc;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_021660a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfd;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02166070(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xfe;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_0216603c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xff;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02166008(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x100;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165fc4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x101;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165f80(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x102;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165f3c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x103;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165efc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x104;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165eb8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x105;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165e74(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x106;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165e30(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x107;
    a0->mLookMode = 0xa;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165dfc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x108;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165dc4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x109;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165d8c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10a;
    a0->mWinkKind = 4;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165d54(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10b;
    a0->mWinkKind = 4;
    func_02026b9c(a0);
    func_02025594(a0);
}

void func_ov003_02165d18(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10c;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
    ResetDogLook(a0);
}

void func_ov003_02165cd8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10d;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025594(a0);
    ResetDogLook(a0);
}
