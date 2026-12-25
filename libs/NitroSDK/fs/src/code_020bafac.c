#include "code_020bafac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "scan_text_random.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_02112af0.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "registers.h"

static inline void func_020bb8e0_inline(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1 = &a0->mUnk_60;

    v1->mUnk_08 = 0;
    v1->mUnk_00 = 0x4b0;
}

void func_020bba84(struct Unk020b89fc *a0) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    func_020b95d0(a0, 3, -1, 0);
}

void func_020bb9d4(struct Unk020b89fc *a0) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (a0->mUnk_34 == 2) {
        func_020b95d0(a0, 3, -1, 0);
    }
    if ((u16) (gKeyState.mPressed & 0x200) == 0) {
        return;
    }
    if (a0->mUnk_34 == 3) {
        func_020b95d0(a0, 0x1b, -1, 0);
        func_020b95c4(a0);
    } else if (a0->mUnk_34 == 0x1b) {
        func_020b95d0(a0, 3, -1, 0);
        func_020b95c4(a0);
    }
}

void func_020bb9a8(struct Unk020b89fc *a0) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    func_020b95d0(a0, 0x15, -1, 0);
}

void func_020bb8f8(struct Unk020b89fc *a0) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (a0->mUnk_34 == 2) {
        func_020b95d0(a0, 0x15, -1, 0);
    }
    if ((u16) (gKeyState.mPressed & 0x200) == 0) {
        return;
    }
    if (a0->mUnk_34 == 0x15) {
        func_020b95d0(a0, 0x1c, -1, 0);
        func_020b95c4(a0);
    } else if (a0->mUnk_34 == 0x1c) {
        func_020b95d0(a0, 0x15, -1, 0);
        func_020b95c4(a0);
    }
}

void func_020bb8e0(struct Unk020b89fc *a0) {
    func_020bb8e0_inline(a0);
}

static inline s32 func_020bb734_inline2(void) {
    s32 v1;

    v1 = GetItemCategory(data_02159e94->mUnk_7c);
    return ((v1 == 0 || v1 == 1) && IsAnyItemInUse() != 0) ? 3 : 2;
}

static inline void func_020bb734_inline(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1 = &a0->mUnk_60;

    v1->mUnk_08 = 1;
    v1->mUnk_04 = 0;
}

void func_020bb734(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    s32 v2;
    s32 v4;

    v1 = &a0->mUnk_60;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
    if ((u16) (gKeyState.mPressed & 0xc03) != 0) {
        switch (a0->mUnk_34) {
            case 2:
            case 3:
                v2 = FindNextCameraDog(-1);
                if (v2 != -1) {
                    PlayCommonSound(0x4f);
                    func_020b95d0(a0, 4, v2, 0);
                    func_020b95a8(a0);
                }
                break;
            case 4:
                v2 = FindNextCameraDog(a0->mUnk_3e);
                if (v2 == -1) {
                    PlayCommonSound(0x50);
                    v4 = func_020bb734_inline2();
                    func_020b95d0(a0, v4, -1, 0);
                    func_020b95a8(a0);
                } else {
                    PlayCommonSound(0x4f);
                    func_020b95d0(a0, 4, v2, 0);
                    func_020b95a8(a0);
                }
                break;
        }
    }
    if ((u16) (gKeyState.mPressed & 0x2fff) != 0 || data_02159e94->mUnk_34 != -1 || a0->mUnk_3e != -1) {
        v1->mUnk_00 = 0x4b0;
    }
    v1->mUnk_00--;
    if (v1->mUnk_00 <= 0) {
        func_020bb734_inline(a0);
    }
}

void func_020bb590(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v8;

    v1 = &a0->mUnk_60;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_FIXED);
    v1->mUnk_04--;
    if (v1->mUnk_04 <= 0) {
        v2 = rand();
        SetCameraOrbitYaw((u16) (GetCameraOrbitYaw() + 0x8000));
        if (v2 < 0x2aaa) {
            SetCameraOrbitHeight(GetCameraOrbitMinHeight());
        } else if (v2 < 0x3fff) {
            v3 = GetCameraOrbitMinHeight();
            v4 = v3 + GetCameraOrbitMaxHeight();
            SetCameraOrbitHeight(v4 / 2);
        } else {
            SetCameraOrbitHeight(GetCameraOrbitMaxHeight());
        }
        v6 = func_020bb734_inline2();
        func_020b95d0(a0, v6, -1, 0);
        func_020b95c4(a0);
        v1->mUnk_04 = 0x4b0;
    }
    if ((u16) (gKeyState.mPressed & 0x2fff) == 0 && data_02159e94->mUnk_34 == -1) {
        return;
    }
    func_020bb8e0_inline(a0);
    if (v1->mUnk_08 != 1) {
        return;
    }
    v8 = func_020bb734_inline2();
    func_020b95d0(a0, v8, -1, 0);
}

void func_020bb490(struct Unk020b89fc *a0) {
    s32 v2;
    s32 v3;

    func_020bb8e0_inline(a0);
    a0->mUnk_60.mUnk_08 = 0;
    if (a0->mUnk_70 != 0) {
        a0->mUnk_70 = 0;
        a0->mUnk_6c = 1;
        func_020b95d0(a0, 0x14, -1, 0);
        func_020b95c4(a0);
        FaceCameraOrbitToMapToolEntry();
        return;
    }
    v2 = func_020bb734_inline2();
    func_020b95d0(a0, v2, -1, 0);
    a0->mUnk_6c = 0;
    if (IsAnyItemInUse() == 0) {
        return;
    }
    v3 = GetItemCategory(data_02159e94->mUnk_7c);
    switch (v3) {
        default:
            return;
        case 0xb:
            func_020bb9a8(a0);
            return;
        case 0xc:
            func_020bba84(a0);
            return;
    }
}

static inline s32 func_020bb12c_inline(s32 a0) {
    switch (a0) {
        case 6:
        case 8:
        case 10:
        case 12:
        case 14:
            return 1;
        default:
            return 0;
    }
}

static inline void *func_020bb12c_inline2(s32 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

void func_020bb12c(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    void *v2;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &a0->mUnk_60;
    GetFieldControl(0);
    if ((reg_GX_POWCNT & 0x8000) >> 15 == 0) {
        func_020b95a0(a0, 3);
        return;
    }
    if (GetItemCategory(data_02159e94->mUnk_7c) == 0x11 || GetItemCategory(data_02159e94->mUnk_7c) == 0x12) {
        a0->mUnk_6c = 0;
    }
    if (func_020bb12c_inline(a0->mUnk_34)) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        return;
    }
    if (a0->mUnk_6c == 1) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        if ((u16) (gKeyState.mPressed & 0x2fff) == 0) {
            return;
        }
        if (a0->mUnk_34 != 0x11) {
            return;
        }
        a0->mUnk_6c = 0;
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
        v4 = func_020bb734_inline2();
        func_020b95d0(a0, v4, -1, 0);
        return;
    }
    v5 = data_02159e94->mUnk_7a;
    v2 = func_020bb12c_inline2(v5);
    if (a0->mUnk_76 != data_02159e94->mUnk_7c) {
        switch (GetItemCategory(data_02159e94->mUnk_7c)) {
            case 0xb:
                func_020bb9a8(a0);
                break;
            case 0xc:
                func_020bba84(a0);
                break;
            case 0x11:
            case 0x12:
                func_020b95d0(a0, 2, -1, 0);
                break;
        }
    }
    switch (GetItemCategory(data_02159e94->mUnk_7c)) {
        case 0xb:
            if (IsAnyItemInUse() != 0) {
                func_020bb8f8(a0);
                return;
            }
            break;
        case 0xc:
            if (IsAnyItemInUse() != 0) {
                func_020bb9d4(a0);
                return;
            }
            break;
        case 0x11:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
            if (v2 == 0) {
                return;
            }
            v6 = func_02113740(v2);
            if (v6 == func_020a5d54()) {
                return;
            }
            if (v6 == -1) {
                func_020b95d0(a0, 2, -1, 0);
                return;
            }
            func_020b95d0(a0, 4, v6, 0);
            return;
        case 0x12:
            func_020bb8e0_inline(a0);
            break;
    }
    if (v1->mUnk_08 != 0) {
        func_020bb590(a0);
    } else {
        func_020bb734(a0);
    }
}

void func_020bb0f0(struct Unk020bad7c *a0, s32 a1, struct Unk0213eee8 *a2) {
    *a2 = a0->mUnk_20[a1];
}

void func_020bb0b4(struct Unk020bad7c *a0, s32 a1, struct Unk0213eee8 *a2) {
    a0->mUnk_20[a1] = *a2;
}

s32 func_020bb054(struct Unk020bad7c *a0, struct Unk0213eee8 *a1, s32 a2) {
    s32 v1;
    struct Unk0213eee8 *v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_20;
    if (v1 - 1 >= a2) {
        return 0;
    }
    v2[v1] = *a1;
    a0->mUnk_00++;
    return 1;
}

s32 func_020bafac(struct Unk020bad7c *a0, s32 a1, struct Unk0213eee8 *a2, s32 a3) {
    s32 v1;
    s32 i;
    struct Unk0213eee8 *v2;
    struct Unk0213eee8 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_20;
    if (v1 - 1 < a3) {
        a0->mUnk_00 = v1 + 1;
        for (i = a0->mUnk_00 - 2; i >= a1; i--) {
            v3 = &v2[i];
            v3[1] = *v3;
        }
        v2[a1] = *a2;
        return 1;
    }
    return 0;
}
