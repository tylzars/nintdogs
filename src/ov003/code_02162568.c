#include "ov003/code_02162568.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "fixed_arctangent.h"
#include "main/code_020208f4.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"
#include "code_020a54c0.h"
#include "sin_cos_table.h"
#include "code_020b2a54.h"

void func_ov003_0216315c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 6;
    a0->mLookMode = 0;
    a0->mSwingKind = 9;
    func_02026468(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_02163118(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mSwingKind = 9;
    func_02026b9c(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021630c4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163068(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mSwingKind = 9;
    a0->mWinkKind = 1;
    func_02025e24(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_02163018(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mSwingKind = 9;
    func_02025e24(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_02162fbc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x162;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02162f70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 0x31;
    a0->mNextAnimIds[2] = 0x12;
    a0->mLookMode = 7;
    func_02026b9c(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02162f30(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x84;
    func_02026b9c(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    func_02023644(a0, 0x29, 1);
}

void func_ov003_02162ef4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025594(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02162ebc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e5;
    a0->mWinkKind = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162e84(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e6;
    a0->mWinkKind = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162e4c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e5;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162e14(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e6;
    a0->mWinkKind = 2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162ddc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e5;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162da4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e6;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162d6c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e5;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162d34(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e6;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02162c58(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mPrevState - 0x39c;
    switch (v1) {
        case 0:
        case 2:
        case 4:
        case 6:
            a0->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            a0->mSwingKind = 8;
            break;
        default:
            if (a0->mLookSide == 1) {
                a0->mSwingKind = 7;
            } else {
                a0->mSwingKind = 8;
            }
            break;
    }
    if (a0->mSwingKind == 7) {
        func_02023644(a0, 0x23, 1);
        return;
    }
    func_02023644(a0, 0x23, 2);
}

void func_ov003_02162b7c(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mPrevState - 0x39c;
    switch (v1) {
        case 0:
        case 2:
        case 4:
        case 6:
            a0->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            a0->mSwingKind = 8;
            break;
        default:
            if (a0->mLookSide == 1) {
                a0->mSwingKind = 7;
            } else {
                a0->mSwingKind = 8;
            }
            break;
    }
    if (a0->mSwingKind == 7) {
        func_02023644(a0, 0x23, 3);
        return;
    }
    func_02023644(a0, 0x23, 4);
}

void func_ov003_02162aa0(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mPrevState - 0x39c;
    switch (v1) {
        case 0:
        case 2:
        case 4:
        case 6:
            a0->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            a0->mSwingKind = 8;
            break;
        default:
            if (a0->mLookSide == 1) {
                a0->mSwingKind = 7;
            } else {
                a0->mSwingKind = 8;
            }
            break;
    }
    if (a0->mSwingKind == 7) {
        func_02023644(a0, 0x23, 5);
        return;
    }
    func_02023644(a0, 0x23, 6);
}

void func_ov003_021629c4(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x17;
    a0->mLookMode = 5;
    SetDogSlowRunBMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mPrevState - 0x39c;
    switch (v1) {
        case 0:
        case 2:
        case 4:
        case 6:
            a0->mSwingKind = 7;
            break;
        case 1:
        case 3:
        case 5:
        case 7:
            a0->mSwingKind = 8;
            break;
        default:
            if (a0->mLookSide == 1) {
                a0->mSwingKind = 7;
            } else {
                a0->mSwingKind = 8;
            }
            break;
    }
    if (a0->mSwingKind == 7) {
        func_02023644(a0, 0x23, 7);
        return;
    }
    func_02023644(a0, 0x23, 8);
}

void func_ov003_0216296c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x120;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mOrientMode = 1;
    func_02025da0(a0);
    func_02025480(a0);
}

void func_ov003_0216291c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15a;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mOrientMode = 1;
    func_02025da0(a0);
    func_02025480(a0);
}

void func_ov003_021628cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15b;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mOrientMode = 1;
    func_02025da0(a0);
    func_02025480(a0);
}

void func_ov003_021625f8(struct DogObject *a0) {
    struct Unkov006_0215e870 *v1;
    struct DogManager *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (gFieldSetup->mUnk_00 == 1 || gFieldSetup->mUnk_00 == 4) {
        v1 = GetMapToolEntry(0, 0);
        if (v1 != 0) {
            a0->mMoveTargetPos = v1->mUnk_08;
        }
        a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        v4 = (s16) (u16) (v3 & 0xfff);
        v5 = MUL_FIXED12_ROUNDED(v4, 0x6000) - 0x3000;
    } else {
        func_020285d8(a0, &a0->mMoveTargetPos, &a0->mLookTargetPos);
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        v4 = (s16) (u16) (v3 & 0xfff);
        v5 = MUL_FIXED12_ROUNDED(v4, 0xa000) - 0x5000;
    }
    v6 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v7 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    a0->mMoveTargetPos.x += MUL_FIXED12_ROUNDED(v5, v6);
    a0->mMoveTargetPos.z += MUL_FIXED12_ROUNDED(v5, v7);
    v8 = a0->mMoveTargetPos.z;
    v9 = a0->mMoveTargetPos.x;
    v5 = gField->mUnk_0c - MUL_FIXED12_ROUNDED(func_02028120(a0), 0x14cc);
    if (MUL_FIXED12_ROUNDED(v9, v9) + MUL_FIXED12_ROUNDED(v8, v8) <= MUL_FIXED12_ROUNDED(v5, v5)) {
        return;
    }
    v4 = FX_Atan2Idx(a0->mMoveTargetPos.x, a0->mMoveTargetPos.z) >> 4;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v5, FX_SinCosTable_[v4 * 2]);
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v5, FX_SinCosTable_[v4 * 2 + 1]);
}

void func_ov003_021625b0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}

void func_ov003_02162568(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026628(a0);
    func_02025ba0(a0);
    func_ov003_021625f8(a0);
}
