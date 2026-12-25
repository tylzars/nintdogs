#include "code_020c1ce0.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

void func_020c20fc(void *a0) {
    RequestDogCameraState(a0, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(a0);
}

struct Unk020b89fc *func_020c20f8(struct Unk020b89fc *a0) {
    return a0;
}

void func_020c20c8(void *a0) {
    RequestDogCameraState(a0, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(a0);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
}

void func_020c2028(struct Unk020b89fc *a0) {
    s32 v1;
    Vec3 b0;

    v1 = FindNextCameraDog(-1);
    if (v1 == -1) {
        RequestDogCameraState(a0, 2, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (a0->mUnk_34 == 4) {
        return;
    }
    b0.x = 0x1000;
    b0.y = 0x5000;
    b0.z = 0x1000;
    SetCameraOrbitFromPos(&b0);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
    RequestDogCameraCut(a0);
    RequestDogCameraState(a0, 4, v1, CAMERA_BLEND_DEFAULT);
}

void func_020c1fe4(struct Unk020b89fc *a0) {
    RequestDogCameraState(a0, 4, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(a0);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    a0->mUnk_6c = 1;
}

struct Unk020b89fc *func_020c1fe0(struct Unk020b89fc *a0) {
    return a0;
}

void func_020c1fa4(struct Unk020b89fc *a0) {
    RequestDogCameraState(a0, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(a0);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    a0->mUnk_6c = 0;
    a0->mUnk_60.mUnk_04 = 0;
}

void func_020c1ed8(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    s32 v2;
    s32 v3;

    v1 = &a0->mUnk_60;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_FIXED);
    v1->mUnk_04--;
    if (v1->mUnk_04 > 0) {
        return;
    }
    v2 = rand();
    SetCameraOrbitYaw((u16) (GetCameraOrbitYaw() + 0x8000));
    if (v2 < 0x2aaa) {
        SetCameraOrbitHeight(GetCameraOrbitMinHeight());
    } else if (v2 < 0x3fff) {
        v3 = GetCameraOrbitMinHeight();
        SetCameraOrbitHeight((v3 + GetCameraOrbitMaxHeight()) / 2);
    } else {
        SetCameraOrbitHeight(GetCameraOrbitMaxHeight());
    }
    RequestDogCameraState(a0, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(a0);
    v1->mUnk_04 = 0x4b0;
}

void func_020c1ea0(struct Unk020b89fc *a0) {
    if (a0->mUnk_6c == 1) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        return;
    }
    func_020c1ed8(a0);
}

void func_020c1e9c(void) {}

void func_020c1e3c(void *a0, struct Unk021555f4 *a1) {
    s32 v1;

    v1 = FindNextCameraDog(-1);
    if (func_020a5dcc() == 0x11) {
        ComputeDogFrontView(a0, v1);
    } else if (func_020a5dcc() == 0x12) {
        ComputeFixedEyeDogView(a0, v1);
    }
    ApplyCameraView(a0, a1);
}

void func_020c1e28(void *a0, s32 a1) {
    PrintCameraViewDebug(a0, (a1 + 1) & 0xff);
}

void func_020c1de0(struct Unk020ba16cB *a0) {
    a0->mUnk_28 = 1;
    a0->mUnk_00.mUnk_00.x = 0;
    a0->mUnk_00.mUnk_00.y = 0x5000;
    a0->mUnk_00.mUnk_00.z = 0xa000;
    a0->mUnk_00.mUnk_0c.x = 0;
    a0->mUnk_00.mUnk_0c.y = 0x5000;
    a0->mUnk_00.mUnk_0c.z = 0;
    a0->mUnk_00.mUnk_18.x = 0;
    a0->mUnk_00.mUnk_18.y = 0x1000;
    a0->mUnk_00.mUnk_18.z = 0;
    a0->mUnk_00.mUnk_24 = 0x14000;
}

void func_020c1d04(struct Unk020ba16cB *a0, struct Unk021555f4 *a1) {
    s32 v1;
    s32 v2;
    struct Unk020b8774B b8;
    Vec3 b48;

    v1 = FindNextCameraDog(-1);
    GetDogObject(v1);
    switch (a0->mUnk_28) {
        case 0:
            ComputeWalkDogView(&b8, v1);
            BlendCameraView(&a0->mUnk_00, &a0->mUnk_00, &b8, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v2 = GetCameraViewDistance() + 0x2000;
            b48.x = 0;
            b48.y = 0x3000;
            b48.z = v2;
            ComputeDogSizedView(&b8, &b48, func_020a5fcc()->mUnk_00.mAspect, v1);
            BlendCameraView(&a0->mUnk_00, &a0->mUnk_00, &b8, 0x80, 0x80, 0x40);
            break;
    }
    ApplyCameraView(&a0->mUnk_00, a1);
}

void func_020c1cf0(void *a0, s32 a1) {
    PrintCameraViewDebug(a0, (a1 + 1) & 0xff);
}

void func_020c1ce0(void) {
    func_020c0e70(3);
}
