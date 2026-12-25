#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "code_020bd3bc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c27d0.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020b89fc.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"

struct Unk021555f4 *data_021555f4;

void func_020a5ec8(void) {
    data_021555f4 = 0;
    ClearCameraOrbitPointer();
}

void func_020a5de0(s32 a0) {
    struct Unk021555f4 *v1;
    s32 v2;

    data_021555f4->mUnk_7c = a0;
    v1 = data_021555f4;
    v2 = v1->mUnk_7c;
    switch (v2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            v1->mUnk_82 = 1;
            break;
        case 5:
            v1->mUnk_82 = 4;
            break;
        case 6:
        case 9:
        case 0xc:
        case 0xd:
            v1->mUnk_82 = 5;
            break;
        case 7:
            v1->mUnk_82 = 1;
            break;
        case 8:
            v1->mUnk_82 = 6;
            break;
        case 0xa:
        case 0xb:
            v1->mUnk_82 = 7;
            break;
        case 0xe:
            v1->mUnk_82 = 8;
            break;
        case 0xf:
            v1->mUnk_82 = 9;
            break;
        case 0x10:
            v1->mUnk_82 = 0xa;
            break;
        case 0x11:
        case 0x12:
            v1->mUnk_82 = 0xb;
            break;
    }
}

s32 func_020a5dcc(void) {
    return data_021555f4->mUnk_7c;
}

s32 func_020a5d54(void) {
    struct Unk021555f4 *v1;
    s32 v2;

    v1 = data_021555f4;
    if (v1) {
        v2 = v1->mUnk_84;
        switch (v2) {
            case 1:
                return v1->mUnk_88.mUnk_3e;
            case 8:
                return FindNextCameraDog(-1);
            default:
                return -1;
        }
    }
    return -1;
}

s32 func_020a5d38(void) {
    return IsDogCameraEyeLow(&data_021555f4->mUnk_88);
}

s32 func_020a5d1c(void) {
    return IsDogCameraInState18(&data_021555f4->mUnk_88);
}

void func_020a5c2c(Vec3 *a0) {
    struct Unk021555f4 *v1;
    s32 v2;
    s32 v3;

    v1 = data_021555f4;
    v2 = v1->mUnk_7c;
    switch (v2) {
        case 0:
        case 4:
        case 7:
            GetDogCameraOrbitPos(&v1->mUnk_88, a0);
            return;
        case 5:
            GetTitleCameraPos(&v1->mUnk_144, a0);
            return;
        case 1:
        case 2:
        case 3:
            v3 = GetCameraOrbitRadius();
            a0->x = 0;
            a0->y = 0;
            a0->z = v3;
            return;
        case 6:
        case 8:
            *a0 = v1->mUnk_00.mPos;
            return;
        case 0xa:
            func_020bd634(&v1->mUnk_21c, a0);
            return;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
            *a0 = v1->mUnk_00.mPos;
            return;
        case 9:
        case 0xb:
        case 0xc:
        case 0xd:
        default:
            return;
    }
}

void func_020a5c0c(s32 a0) {
    SetDogCameraSelectedDog(&data_021555f4->mUnk_88, a0);
}

void func_020a5bf0(void) {
    ClearDogCameraSelectedDog(&data_021555f4->mUnk_88);
}

void func_020a5a1c(s32 a0, s32 a1) {
    struct Unk021555f4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_021555f4;
    v2 = v1->mUnk_7c;
    if (v2 == 0 || v2 == 3 || v2 == 4) {
        switch (a0) {
            case 0:
                v3 = 0x11;
                a1 = -1;
                break;
            case 1:
                v3 = 2;
                a1 = -1;
                break;
            case 2:
                v3 = 4;
                break;
            case 3:
                v3 = 5;
                break;
            case 4:
                v3 = 1;
                break;
            case 5:
                v3 = 6;
                break;
            case 6:
                v3 = 7;
                break;
            case 7:
                v3 = 8;
                break;
            case 8:
                v3 = 9;
                break;
            case 9:
                v3 = 0xa;
                break;
            case 0xa:
                v3 = 0xb;
                break;
            case 0xb:
                v3 = 0xc;
                break;
            case 0xc:
                v3 = 0xd;
                break;
            case 0xd:
                v3 = 0xe;
                break;
            case 0xe:
                v3 = 0xf;
                break;
            case 0xf:
                v3 = 0x13;
                break;
        }
        RequestDogCameraState(&v1->mUnk_88, v3, a1, CAMERA_BLEND_DEFAULT);
        if (v3 == 0x13 && data_021555f4->mUnk_88.mUnk_34 != 0x14) {
            FaceCameraOrbitToMapToolEntry();
            RequestDogCameraCut(&data_021555f4->mUnk_88);
        }
    } else if (v2 == 0xe) {
        switch (a0) {
            case 2:
            case 3:
                v4 = 0;
                break;
            case 6:
                v4 = 2;
                break;
            case 8:
                v4 = 3;
                break;
            case 0xa:
                v4 = 4;
                break;
            case 0xc:
                v4 = 1;
                break;
            default:
                v4 = 0;
                break;
        }
        func_020c36b8(&v1->mUnk_27c, v4);
    }
}

void func_020a5a00(void) {
    StartSecondTitlePath(&data_021555f4->mUnk_144);
}

void func_020a59e4(void) {
    SeekTitlePathEnd(&data_021555f4->mUnk_144);
}

s32 func_020a59c8(void) {
    return IsFirstTitlePathAtEnd(&data_021555f4->mUnk_144);
}

void func_020a5960(s32 a0) {
    switch (a0) {
        default:
            return;
        case 0:
            func_020c2578(&data_021555f4->mUnk_88, 1);
            return;
        case 1:
            func_020c2578(&data_021555f4->mUnk_88, 2);
            return;
    }
}

void func_020a5940(void) {
    func_020bd648(&data_021555f4->mUnk_21c, 1);
}

void func_020a5920(void) {
    func_020bd648(&data_021555f4->mUnk_21c, 2);
}

void func_020a5900(s32 a0) {
    func_020bd5f0(&data_021555f4->mUnk_21c, a0);
}

void func_020a58e4(void) {
    func_020bd5e4(&data_021555f4->mUnk_21c);
}

void func_020a587c(s32 a0) {
    switch (a0) {
        default:
            return;
        case 0:
            func_020c36c0(&data_021555f4->mUnk_27c, 2);
            return;
        case 1:
            func_020c36c0(&data_021555f4->mUnk_27c, 1);
            return;
    }
}

void func_020a5860(void) {
    data_021555f4->mUnk_2c4.mUnk_28 = 0;
}

void func_020a5844(void) {
    data_021555f4->mUnk_2c4.mUnk_28 = 1;
}

void func_020a5828(void) {
    data_021555f4->mUnk_2c4.mUnk_28 = 2;
}

void func_020a561c(struct Unk021555f4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_84;
    if (v1 != a0->mUnk_82) {
        a0->mUnk_86 = v1;
        a0->mUnk_84 = a0->mUnk_82;
        v2 = a0->mUnk_84;
        switch (v2) {
            case 1:
                InitDogCamera(&a0->mUnk_88, a0);
                break;
            case 2:
                InitFreeCamera(&a0->mUnk_100, a0);
                break;
            case 3:
                InitCameraEditor(a0->mUnk_108, a0);
                break;
            case 4:
                InitTitleCamera(&a0->mUnk_144, a0);
                break;
            case 5:
                InitOpeningCamera(&a0->mUnk_1b4, a0);
                break;
            case 6:
                InitItemCamera(&a0->mUnk_1f0, a0);
                break;
            case 7:
                func_020bd4d4(&a0->mUnk_21c, a0);
                break;
            case 8:
                func_020c348c(&a0->mUnk_27c, a0);
                break;
            case 9:
                func_020c1de0(&a0->mUnk_2c4, a0);
                break;
            case 0xa:
                func_020c2d10(a0->mUnk_2f0, a0);
                break;
            case 0xb:
                func_020c1e9c(a0->mUnk_318, a0);
                break;
        }
    }
    v3 = a0->mUnk_84;
    switch (v3) {
        case 1:
            UpdateDogCamera(&a0->mUnk_88, a0);
            break;
        case 2:
            UpdateFreeCamera(&a0->mUnk_100, a0);
            break;
        case 3:
            UpdateCameraEditor(a0->mUnk_108, a0);
            break;
        case 4:
            UpdateTitleCamera(&a0->mUnk_144, a0);
            break;
        case 5:
            UpdateOpeningCamera(&a0->mUnk_1b4, a0);
            break;
        case 6:
            UpdateItemCamera(&a0->mUnk_1f0, a0);
            break;
        case 7:
            func_020bd200(&a0->mUnk_21c, a0);
            break;
        case 8:
            func_020c2d2c(&a0->mUnk_27c, a0);
            break;
        case 9:
            func_020c1d04(&a0->mUnk_2c4, a0);
            break;
        case 0xa:
            func_020c2ce4(a0->mUnk_2f0, a0);
            break;
        case 0xb:
            func_020c1e3c(a0->mUnk_318, a0);
            break;
    }
    UpdateCamera(a0);
}

void func_020a54c0(void) {
    struct Unk021555f4 *v1;
    s32 v2;

    v1 = data_021555f4;
    v2 = v1->mUnk_84;
    switch (v2) {
        case 1:
            PrintDogCameraDebug(&v1->mUnk_88, 4);
            return;
        case 2:
            NopPrintFreeCameraDebug(&v1->mUnk_100, 4);
            return;
        case 3:
            PrintCameraEditorDebug(v1->mUnk_108, 4);
            return;
        case 4:
            PrintTitleCameraDebug(&v1->mUnk_144, 4);
            return;
        case 5:
            PrintOpeningCameraDebug(&v1->mUnk_1b4, 4);
            return;
        case 6:
            PrintItemCameraDebug(&v1->mUnk_1f0, 4);
            return;
        case 7:
            func_020bd1d8(&v1->mUnk_21c, 4);
            return;
        case 8:
            func_020c2d14(&v1->mUnk_27c, 4);
            return;
        case 9:
            func_020c1cf0(&v1->mUnk_2c4, 4);
            return;
        case 0xa:
            func_020c2cd0(v1->mUnk_2f0, 4);
            return;
        case 0xb:
            func_020c1e28(v1->mUnk_318, 4);
            return;
        case 0:
        default:
            return;
    }
}
