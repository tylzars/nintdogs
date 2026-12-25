#include "main/code_020b89fc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b60d4.h"
#include "code_020b6a24.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bafac.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"

static inline struct ItemObject *func_020b89fc_inline(s32 a0) {
    return a0 < 0 || gItemManager->mItemCount <= a0 ? 0 : gItemManager->mItems[a0];
}

void func_020b89fc(struct Unk020b89fc *a0, struct Unk021555f4 *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    struct ItemObject *v11;
    s32 v12;
    struct ItemObject *v15;
    struct ItemObject *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct ItemObject *v24;
    struct ItemObject *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v38;
    struct Unk020b8774B b8;
    struct Unk020b8774B b48;
    Vec3 b88;
    Vec3 b100;
    Vec3 b112;
    Vec3 b124;
    Vec3 b136;
    Vec3 b148;
    Vec3 b160;
    Vec3 b172;
    Vec3 b184;
    Vec3 b196;
    Vec3 b208;
    Vec3 b220;
    Vec3 b232;
    Vec3 b244;
    Vec3 b256;
    Vec3 b268;
    Vec3 b280;
    Vec3 b292;
    Vec3 b304;
    Vec3 b316;
    Vec3 b328;
    Vec3 b340;
    enum { func_020b89fc_enum } v1;

    v1 = a0->mUnk_28;
    if (v1 != a0->mUnk_2c) {
        a0->mUnk_28 = a0->mUnk_2c;
        v2 = a0->mUnk_28;
        switch (v2) {
            case 1:
                func_020bb490(a0);
                break;
            case 2:
                func_020c4c88(a0);
                break;
            case 3:
                func_020bc2ec(a0);
                break;
            case 4:
                func_020c20fc(a0);
                break;
            case 5:
                func_020c20c8(a0);
                break;
            case 6:
                func_020c1fe4(a0);
                break;
            case 7:
                func_020c1fa4(a0);
                break;
            case 8:
                func_020c2550(a0);
                break;
        }
    }
    v3 = a0->mUnk_28;
    switch (v3) {
        case 1:
            func_020bb12c(a0);
            break;
        case 2:
            func_020c4be4(a0);
            break;
        case 3:
            func_020bc1c8(a0);
            break;
        case 4:
            func_020c20f8(a0);
            break;
        case 5:
            func_020c2028(a0);
            break;
        case 6:
            func_020c1fe0(a0);
            break;
        case 7:
            func_020c1ea0(a0);
            break;
        case 8:
            func_020c2124(a0);
            break;
    }
    UpdateCameraOrbit();
    v4 = a0->mUnk_34;
    if (v4 != a0->mUnk_30) {
        a0->mUnk_38 = v4;
        a0->mUnk_34 = a0->mUnk_30;
        a0->mUnk_40 = a0->mUnk_3e;
        a0->mUnk_3e = a0->mUnk_3c;
        a0->mUnk_48 = a0->mUnk_44;
        v5 = a0->mUnk_34;
        switch (v5) {
            case 0x16:
                RandomizeItemView();
                break;
            case 0x17:
                RandomizeDogView();
                break;
            case 0x18:
                a0->mUnk_74 = 0;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
                break;
        }
    }
    if (a0->mUnk_34 == 4) {
        v6 = a0->mUnk_3e;
        if (a0->mUnk_3c != v6) {
            a0->mUnk_40 = v6;
            a0->mUnk_3e = a0->mUnk_3c;
            a0->mUnk_48 = a0->mUnk_44;
        }
    }
    b48 = a0->mUnk_00;
    v8 = a0->mUnk_34;
    switch (v8) {
        case 2:
            GetCameraOrbitViewPos(&b88);
            func_020b70e0(&b48, &b88, func_020a5fcc()->mUnk_00.mAspect);
            break;
        case 3:
            v11 = func_020b89fc_inline(data_02159e94->mUnk_7a);
            GetCameraOrbitViewPos(&b100);
            func_020b6a24(&b48, &b100, func_020a5fcc()->mUnk_00.mAspect, v11);
            break;
        case 4:
            GetCameraOrbitViewPos(&b112);
            ComputeDogView4(&b48, &b112, func_020a5d54());
            break;
        case 5:
            GetCameraOrbitViewPos(&b124);
            ComputeDogView5(&b48, &b124, func_020a5d54());
            break;
        case 6:
            GetCameraOrbitViewPos(&b136);
            ComputeDogView6(&b48, &b136, func_020a5d54());
            break;
        case 7:
            GetCameraOrbitViewPos(&b148);
            ComputeDogView7(&b48, &b148, func_020a5d54());
            break;
        case 8:
            GetCameraOrbitViewPos(&b160);
            ComputeDogView8(&b48, &b160, func_020a5d54());
            break;
        case 9:
            GetCameraOrbitViewPos(&b172);
            ComputeDogView9(&b48, &b172, func_020a5d54());
            break;
        case 0xa:
            GetCameraOrbitViewPos(&b184);
            ComputeDogView10(&b48, &b184, func_020a5d54());
            break;
        case 0xb:
            GetCameraOrbitViewPos(&b196);
            ComputeDogView11(&b48, &b196, func_020a5d54());
            break;
        case 0xc:
            GetCameraOrbitViewPos(&b208);
            ComputeDogView12(&b48, &b208, func_020a5d54());
            break;
        case 0xd:
            GetCameraOrbitViewPos(&b220);
            ComputeDogView13(&b48, &b220, func_020a5d54());
            break;
        case 0xe:
            GetCameraOrbitViewPos(&b232);
            ComputeDogView14(&b48, &b232, func_020a5d54());
            break;
        case 0xf:
            GetCameraOrbitViewPos(&b244);
            ComputeDogView15(&b48, &b244, func_020a5d54());
            break;
        case 0x10:
            GetCameraOrbitViewPos(&b256);
            ComputeFieldView(&b48, &b256);
            break;
        case 0x11:
            GetCameraOrbitViewPos(&b268);
            ComputeAllDogsSizedView(&b48, &b268, func_020a5fcc()->mUnk_00.mAspect);
            break;
        case 0x12:
            GetCameraOrbitViewPos(&b280);
            v12 = func_020a5fcc()->mUnk_00.mAspect;
            ComputeDogSizedView(&b48, &b280, v12, func_020a5d54());
            break;
        case 0x13:
            GetCameraOrbitViewPos(&b292);
            ComputeDogView19(&b48, &b292, func_020a5d54());
            break;
        case 0x14:
            GetCameraOrbitViewPos(&b304);
            ComputeFieldView(&b48, &b304);
            break;
        case 0x15:
            GetFieldControl(0);
            v15 = func_020b89fc_inline(data_02159e94->mUnk_7a);
            GetCameraOrbitViewPos(&b316);
            ComputeItemView(&b48, &b316, v15);
            break;
        case 0x16:
            GetFieldControl(0);
            v18 = func_020b89fc_inline(data_02159e94->mUnk_7a);
            v19 = func_020a5fcc()->mUnk_00.mAspect;
            ComputeRandomItemView(&b48, func_020a5d54(), v18, v19);
            break;
        case 0x17:
            ComputeRandomDogView(&b48, func_020a5d54());
            break;
        case 0x18:
            a0->mUnk_74 += 0x20;
            ComputeCircleAcrossView(&b48, a0->mUnk_74);
            break;
        case 0x19:
            GetCameraOrbitViewPos(&b328);
            v20 = func_020a5fcc()->mUnk_00.mAspect;
            ComputeDogSizedView2(&b48, &b328, v20, func_020a5d54());
            break;
        case 0x1a:
            GetCameraOrbitViewPos(&b340);
            v21 = func_020a5fcc()->mUnk_00.mAspect;
            ComputeDogSizedNearView(&b48, &b340, v21, func_020a5d54());
            break;
        case 0x1b:
            v24 = func_020b89fc_inline(data_02159e94->mUnk_7a);
            ComputeItemHeadingView(&b48, v24);
            break;
        case 0x1c:
            v27 = func_020b89fc_inline(data_02159e94->mUnk_7a);
            ComputeItemFollowView(&b48, v27);
            break;
    }
    a0->mUnk_50--;
    v28 = a0->mUnk_50;
    if (v28 <= 0) {
        a0->mUnk_50 = 0;
    } else {
        v29 = 0x3c - v28;
        v30 = data_02134f84.mUnk_08((v29 << 0xc) / 0x3c);
        b48.mUnk_0c.x = LerpFixed_inline(a0->mUnk_54.x, b48.mUnk_0c.x, v30);
        b48.mUnk_0c.y = LerpFixed_inline(a0->mUnk_54.y, b48.mUnk_0c.y, v30);
        b48.mUnk_0c.z = LerpFixed_inline(a0->mUnk_54.z, b48.mUnk_0c.z, v30);
    }
    if (a0->mUnk_48 == 0) {
        a0->mUnk_48 = func_020b9480(a0->mUnk_34);
    }
    if (a0->mUnk_4c == 1) {
        a0->mUnk_00 = b48;
        a0->mUnk_4c = 0;
    } else {
        v38 = a0->mUnk_48;
        switch (v38) {
            case 1:
                a0->mUnk_00 = b48;
                break;
            case 2:
                func_020ba16c(&a0->mUnk_00, &a0->mUnk_00, &b48, 0x400, 0x400, 0x100);
                break;
            case 3:
                func_020ba16c(&a0->mUnk_00, &a0->mUnk_00, &b48, 0x200, 0x200, 0x100);
                break;
            case 4:
                func_020ba16c(&a0->mUnk_00, &a0->mUnk_00, &b48, 0x80, 0x80, 0x40);
                break;
            case 5:
                func_020ba16c(&a0->mUnk_00, &a0->mUnk_00, &b48, 0x40, 0x40, 0x20);
                break;
        }
    }
    b8 = a0->mUnk_00;
    func_020b9384(&a0->mUnk_00, &b8);
    func_020ba364(&b8, a1);
    a0->mUnk_76 = data_02159e94->mUnk_7c;
}
