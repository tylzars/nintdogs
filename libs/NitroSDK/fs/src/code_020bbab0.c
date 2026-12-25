#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "main/code_020b89fc.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "registers.h"

void func_020bbd00(struct Unk020b89fc *a0) {
    s32 v1;

    v1 = GetItemCategory(data_02159e94->mUnk_7c);
    switch (v1) {
        default:
            return;
        case 0xb:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            func_020b95d0(a0, 0x15, -1, 0);
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            func_020b95d0(a0, 3, -1, 0);
            return;
    }
}

void func_020bbab0(struct Unk020b89fc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = GetItemCategory(data_02159e94->mUnk_7c);
    switch (v1) {
        case 4:
            func_020bc004(a0, 0xc8, 3, 2);
            return;
        case 5:
            func_020bc004(a0, 0xc8, 3, 3);
            return;
        case 6:
            func_020bbd7c(a0, 0x5a, 0);
            return;
        case 0:
        case 1:
            func_020b95d0(a0, 3, -1, 0);
            return;
        case 0xb:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            if (a0->mUnk_34 == 2) {
                func_020b95d0(a0, 0x15, -1, 0);
            }
            if ((u16) (gKeyState.mPressed & 0x200) == 0) {
                return;
            }
            v2 = a0->mUnk_34;
            if (v2 == 0x15) {
                func_020b95d0(a0, 0x1c, -1, 0);
                func_020b95c4(a0);
            } else if (v2 == 0x1c) {
                func_020b95d0(a0, 0x15, -1, 0);
                func_020b95c4(a0);
            }
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            if (a0->mUnk_34 == 2) {
                func_020b95d0(a0, 3, -1, 0);
            }
            if ((u16) (gKeyState.mPressed & 0x200) == 0) {
                return;
            }
            v3 = a0->mUnk_34;
            if (v3 == 3) {
                func_020b95d0(a0, 0x1b, -1, 0);
                func_020b95c4(a0);
            } else if (v3 == 0x1b) {
                func_020b95d0(a0, 3, -1, 0);
                func_020b95c4(a0);
            }
            return;
        case 0xd:
            func_020bc004(a0, 0x5a, 0, 3);
            return;
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
        case 0xa:
        default:
            func_020bc004(a0, 0x5a, 0, 3);
            return;
    }
}
