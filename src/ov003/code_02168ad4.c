#include "ov003/code_02168ad4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void func_ov003_02169740(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18b;
    a0->mNextAnimIds[1] = 0xc;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 7, 2);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_021696e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mNextAnimIds[1] = 0xc;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 8, 2);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_0216968c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169630(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_021695e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x218;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169588(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2a;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216952c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_021694d0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x70;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_02169474(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x71;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}

void func_ov003_02169414(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18b;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_021693b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[0] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_0216935c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169300(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_021692b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x218;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02169258(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2a;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_021691fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4f;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_021691a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x70;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 5);
}

void func_ov003_02169144(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x71;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 6);
}

void func_ov003_021690e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18b;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 7);
}

void func_ov003_02169088(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18c;
    a0->mLookMode = 0xe;
    a0->mEarDragModes[1] = GetDogBreedEarDragMode(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 8);
}

void func_ov003_02169048(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02169008(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x22;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02168fc8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x34;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02168f88(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x35;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02168f48(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x53;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02168f08(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x54;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02168eb8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x23;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x17, 1);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02168e68(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x24;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x17, 2);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02168e18(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x36;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x18, 1);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02168dc8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x37;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x18, 2);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02168d78(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x55;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x19, 1);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02168d28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x56;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0x19, 2);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02168ce8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x25;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02168ca8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x26;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02168c68(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x38;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02168c28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x39;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_02168be8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x57;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02168ba8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x58;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 4);
}

void func_ov003_02168b64(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1a0;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 0xa, 3);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_02168b20(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x215;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 1);
}

void func_ov003_02168ad4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x218;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}
