#include "ov006/code_0215c4a4.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c9720.h"
#include "main/code_020dbb00.h"
#include "main/code_020e1dbc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020f8f04.h"
#include "sin_cos_table.h"
#include "code_020852e0.h"

s8 data_ov006_02163e40[8] = {0, 0, 0, 1, 2, 3, 0, 0};
Vec3 data_ov006_02163e48 = {0, 0x2000, 0};

static inline s32 func_ov006_0215f7d8_inline2(s32 a0, s32 a1) {
    return MulFixedRounded_inline(a0, a0) + MulFixedRounded_inline(a1, a1);
}

static inline void func_ov006_0215f7d8_inline3(s32 a0, s32 a1, s32 a2) {
    s32 v1 = func_ov006_0215f7d8_inline2(a1, a2);

    if (v1 > MulFixedRounded_inline(a0, a0)) {
        s32 v2 = DivideUnlessZero(a0, FX_Sqrt(v1));
        (&gDogManager->mTouchPos)->x = MulFixedRounded_inline((&gDogManager->mTouchPos)->x, v2);
        (&gDogManager->mTouchPos)->z = MulFixedRounded_inline((&gDogManager->mTouchPos)->z, v2);
    }
}

static inline s32 func_ov006_0215f7d8_inline4(struct FieldControl *a0, struct Unkov006_0215e870 *a1, s32 a2) {
    return IsTouchHeldNear(a0, &a1->mUnk_08, GetAgilityObstacleRadius(a1->mUnk_30, a2));
}

static inline void func_ov006_0215f7d8_inline5(Vec3 *a0, s32 a1) {
    gDogManager->mTouchNearPos = gDogManager->mTouchFloorPos = *a0;
    gDogManager->mTouchFloorPos.y = a1;
}

static inline void func_ov006_0215f7d8_inline6(Vec3 *a0, s32 a1, s32 a2) {
    gDogManager->mTouchNearPos = gDogManager->mTouchFloorPos = *a0;
    gDogManager->mTouchNearPos.y = a1;
    gDogManager->mTouchFloorPos.y = a2;
}

static inline BOOL func_ov006_0215f7d8_inline7(s32 a0) {
    if (a0 >= 0x4dd && a0 <= 0x4e2) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline8(s32 a0) {
    if (a0 >= 0x4d5 && a0 <= 0x4dc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline9(s32 a0) {
    if (a0 == 0x4e7) {
        return TRUE;
    }
    if (a0 == 0x4ea) {
        return TRUE;
    }
    if (a0 == 0x4ed) {
        return TRUE;
    }
    if (a0 == 0x4ef) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline10(s32 a0) {
    if (a0 >= 0x4e4 && a0 <= 0x4e6) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline11(struct Unkov006_0215e870 *a0) {
    struct Unkov006_0215e870 *v1;

    if (a0 != 0) {
        v1 = GetMapToolEntry(a0->mUnk_30, (s16) a0->mUnk_2c);
        if (v1 != 0 && &gMapToolData->mPaths[(s16) v1->mUnk_20] != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline void func_ov006_0215f7d8_inline13(void) {
    struct DogManager *v1 = gDogManager;
    struct ParticleEmitter *v2 = v1->mTouchNearEmitter;
    Vec3 *v3;

    if (!v2) {
        return;
    }
    v3 = &v1->mTouchNearPos;
    v2->mPosition.x = v1->mTouchNearPos.x + v2->mResource->mHeader->mPositionOffset.x;
    v2->mPosition.y = v3->y + v2->mResource->mHeader->mPositionOffset.y;
    v2->mPosition.z = v3->z + v2->mResource->mHeader->mPositionOffset.z;
}

static inline void func_ov006_0215f7d8_inline14(void) {
    struct DogManager *v1 = gDogManager;
    struct ParticleEmitter *v2 = v1->mTouchFloorEmitter;
    Vec3 *v3;

    if (!v2) {
        return;
    }
    v3 = &v1->mTouchFloorPos;
    v2->mPosition.x = v1->mTouchFloorPos.x + v2->mResource->mHeader->mPositionOffset.x;
    v2->mPosition.y = v3->y + v2->mResource->mHeader->mPositionOffset.y;
    v2->mPosition.z = v3->z + v2->mResource->mHeader->mPositionOffset.z;
}

void func_ov006_0215f7d8(void) {
    s16 i;
    s32 v1;
    struct DogObject *v2;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    struct Unkov006_0215e870 *v5;
    s16 j;
    MtxFx43 *v6;
    s32 v7;

    v1 = 0x2710000;
    v2 = GetDogObject(gDogManager->mOwnDogIndex);
    gDogManager->mLastObstacleResult = gDogManager->mObstacleResult;
    gDogManager->mObstacleResult = 0;
    if (gFieldControl->mTouch.mFlags & 1) {
        v3 = GetDogAgilitySkill(v2, 0) << 12;
        {
            Vec3 b40 = data_ov006_02163e48;
            GetTouchPointAtHeight(gDogFieldControl, &gDogManager->mTouchPos, &b40);
        }
        func_ov006_0215f7d8_inline3(gField->mRadius, (&gDogManager->mTouchPos)->x, (&gDogManager->mTouchPos)->z);
        if (gFieldControl->mTouch.mFlags & 2) {
            gDogManager->mTouchStrength += 0x7d0000;
        }
        if (gDogManager->mTouchStrength < v3) {
            gDogManager->mTouchStrength = v3;
        }
        func_ov006_0215f7d8_inline6(&gDogManager->mTouchPos, 0, 0);
    } else {
        gDogManager->mTouchStrength -= 0x1000;
        if (gDogManager->mTouchStrength < 0) {
            gDogManager->mTouchStrength = 0;
        }
    }
    for (i = 0; i < gMapToolData->mEntryGroups[9].mCount; i++) {
        v4 = GetMapToolEntry(9, i);
        if (v4) {
            v7 = GetDogAgilitySkill(v2, data_ov006_02163e40[v4->mUnk_30]) << 9;
            gDogManager->mObstaclePulls[i] -= 0xa000;
            if (gDogManager->mObstaclePulls[i] < v7) {
                gDogManager->mObstaclePulls[i] = v7;
            } else if (gDogManager->mObstaclePulls[i] > 0x4000) {
                gDogManager->mObstaclePulls[i] = 0x4000;
            }
            if (func_ov006_0215f7d8_inline4(gDogFieldControl, v4, 1)) {
                s32 v13 = MeasureSquaredFloorDistance(&gDogManager->mTouchPos, &v4->mUnk_08);
                if (v13 < v1) {
                    v1 = v13;
                    func_ov006_0215f7d8_inline5(&v4->mUnk_08, 0);
                }
            }
        }
    }
    if (!func_ov006_0215f7d8_inline7(v2->mState) && !func_ov006_0215f7d8_inline8(v2->mState) &&
        !func_ov006_0215f7d8_inline9(v2->mState)) {
        if (func_ov006_0215f7d8_inline10(v2->mState)) {
            func_ov006_0215f7d8_inline5(&gDogManager->mTouchPos, 0);
        } else if (v2->mState == 0x4e9) {
            Vec3 b52 = gFieldControl->mCamera->mCamera.mPos;
            VEC_Subtract(&b52, &gDogManager->mTouchPos, &b52);
            b52.y -= 0x4000;
            TryNormalizeVec3(&b52);
            AddScaledVec3(0x8000, &b52, &gDogManager->mTouchPos, &gDogManager->mTouchNearPos);
            gDogManager->mTouchFloorPos = gDogManager->mTouchPos;
            gDogManager->mTouchFloorPos.y = 0;
        } else if (v2->mState == 0x4ee) {
            func_ov006_0215f7d8_inline6(&gDogManager->mTouchPos, 0x1000, 0);
        } else if (v2->mState == 0x4ec) {
            v5 = GetDogTargetGroup9Entry(v2);
            if (func_ov006_0215f7d8_inline11(v5)) {
                Vec3 b64;
                Vec3 b76;
                Vec3 b88;
                Vec3 b100 = {0, 0, 0};

                for (j = 0; j < gMapToolData->mEntryGroups[8].mCount; j++) {
                    struct Unkov006_0215e870 *v14 = GetMapToolEntry(8, j);
                    if (v14 && v5->mUnk_2c == v14->mUnk_20) {
                        v6 = GetAgilitySeesawMtx((s16) v14->mUnk_20);
                        SetVec3_inline(&b88, v6->mRows[1].x, v6->mRows[1].y, v6->mRows[1].z);
                        GetTouchPointOnPlane(gDogFieldControl, &b64, &v2->mPos, &b88);
                        b76 = b64;
                        b76.y = 0xa000;
                        b64.y = 0;
                        if (CollideWithOrientedBox(&b64, &b76, 0x2000, &b100, v6, v14->mUnk_14.y, v14->mUnk_14.x,
                                                   v14->mUnk_14.z, 1)) {
                            b100.y -= 0x1c00;
                        }
                        VEC_Add(&b64, &b100, &gDogManager->mTouchNearPos);
                        gDogManager->mTouchFloorPos = gDogManager->mTouchNearPos;
                    }
                }
            }
        }
    }
    if (gFieldControl->mTouch.mFlags & 2) {
        {
            struct DogManager *v15 = gDogManager;
            if (!v15->mTouchNearEmitter) {
                v15->mTouchNearEmitter =
                    SPLManager_CreateEmitter(gEffects ? gEffects->mManager : 0, 0x61, &v15->mTouchNearPos);
            }
        }
        {
            struct DogManager *v15 = gDogManager;
            if (!v15->mTouchFloorEmitter) {
                v15->mTouchFloorEmitter =
                    SPLManager_CreateEmitter(gEffects ? gEffects->mManager : 0, 0x64, &v15->mTouchFloorPos);
            }
        }
        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x62, PlaceAgilityTouchEmitter);
        CreateEmitterAtOrigin(gEffects ? gEffects->mManager : 0, 0x63, PlaceAgilityTouchEmitter);
        {
            Vec3 b112;
            ComputeViewPos(GetFieldCamera(), &gDogManager->mTouchPos, &b112);
            PlayAreaSoundAt(0xd, &b112);
        }
    }
    func_ov006_0215f7d8_inline13();
    func_ov006_0215f7d8_inline14();
}

static inline s16 func_ov006_0215f524_inline(struct DogObject *a0, struct Unkov006_0215e870 *a1) {
    s16 v1;

    v1 = a1->mUnk_20;
    if (a0->mPartnerDogIndex > v1 && a1->mUnk_24 >= 0) {
        v1 = a1->mUnk_24;
    }
    return v1;
}

void func_ov006_0215f524(struct DogObject *a0, s32 *a1, s32 a2, s32 a3) {
    s16 v2;
    struct Unkov006_0215e870 *v1;
    s32 v4;
    struct FieldControl *v5;
    Vec3 b0;

    for (v2 = 0; v2 < gMapToolData->mEntryGroups[9].mCount; v2++) {
        v1 = GetMapToolEntry(9, v2);
        if (v1 == 0) {
            continue;
        }
        VEC_Subtract(&v1->mUnk_08, &a0->mPos, &b0);
        if (IsFloorDotPositive(&a0->mFrontAxis, &b0) == 0) {
            continue;
        }
        v4 = MUL_FIXED12_ROUNDED(b0.x, b0.x) + MUL_FIXED12_ROUNDED(b0.z, b0.z);
        v5 = gDogFieldControl;
        if (IsTouchHeldNear(v5, &v1->mUnk_08, GetAgilityObstacleRadius(v1->mUnk_30, 1)) != 0) {
            if (gFieldControl->mTouch.mFlags & 2) {
                if (((struct DogObject *) a0)->mPartnerDogIndex == func_ov006_0215f524_inline(a0, v1)) {
                    gDogManager->mObstaclePulls[v2] += 0x1f40000;
                    gDogManager->mTouchStrength = 0;
                } else {
                    gDogManager->mObstaclePulls[v2] += 0xfa0000;
                    gDogManager->mTouchStrength = 0;
                }
            } else {
                if (((struct DogObject *) a0)->mPartnerDogIndex == func_ov006_0215f524_inline(a0, v1)) {
                    gDogManager->mObstaclePulls[v2] += 0x3e8000;
                    gDogManager->mTouchStrength = 0;
                } else {
                    gDogManager->mObstaclePulls[v2] += 0x1f4000;
                    gDogManager->mTouchStrength = 0;
                }
            }
        }
        v4 -= gDogManager->mObstaclePulls[v2];
        if (v4 >= *a1) {
            continue;
        }
        if (a2 == 0 || IsDogTargetNotRecent(a0, (s16) (v2 + 0x2d)) != 0) {
            *a1 = v4;
            SetDogTarget(a0, (s16) (v2 + 0x2d));
        }
        if (a3 != 0) {
            a0->mLookTargetPos = v1->mUnk_08;
        }
    }
}

s32 func_ov006_0215f3e4(struct DogObject *a0) {
    s32 v1;

    if (data_02159e74->mUnk_00 != 0 && a0->mPartnerDogIndex >= gDogManager->mObstacleCount) {
        SetDogState(a0, 0x4d4);
        return 1;
    }
    v1 = GetDogScoreLevelRow3(a0, GetDogAgilitySkill(a0, 0));
    switch (v1) {
        case 0:
            SetDogState(a0, 0x4dd);
            return 1;
        case 1:
            SetDogState(a0, 0x4de);
            return 1;
        case 2:
            SetDogState(a0, 0x4df);
            return 1;
        case 3:
            SetDogState(a0, 0x4e0);
            return 1;
        case 4:
            SetDogState(a0, 0x4e1);
            return 1;
        case 5:
            SetDogState(a0, 0x4e2);
            return 1;
        default:
            return 0;
    }
}

s32 func_ov006_0215f240(void *a0) {
    struct Unkov006_0215e870 *v1;
    u16 *v2;
    s32 v3;

    v1 = GetDogTargetGroup9Entry(a0);
    if (v1 != 0) {
        v2 = GetMapToolEntry(v1->mUnk_30, (s16) v1->mUnk_2c);
        if (v2 != 0) {
            v3 = GetDogAgilitySkill(a0, 0);
            if (*v2 == 2) {
                if (v3 > 0x1388) {
                    if (v3 + 0x9c40 >= PickRandomBelow_inline(0xc350)) {
                        return 0x4e6;
                    }
                    return 0x4e5;
                }
                if (v3 + 0xfa0 >= PickRandomBelow_inline(0x2710)) {
                    return 0x4e6;
                }
                return 0x4e5;
            }
            if (v3 >= 0xbb8) {
                return 0x4e5;
            }
            if (v3 + 0x1b58 >= PickRandomBelow_inline(0x2710)) {
                return 0x4e5;
            }
            return 0x4e4;
        }
    }
    return 0x4e4;
}

void func_ov006_0215f214(struct DogObject *a0) {
    if (a0->mAction != 9) {
        return;
    }
    func_ov006_0215f3e4(a0);
    ClearDogAction(a0);
}

void func_ov006_0215f1c8(struct DogObject *a0) {
    if (a0->mNextAnimIds[0] == 0x209 && IsDogAnimAtEnd(a0) != 0) {
        SetDogNextAnim(a0, 0, 0x28);
    }
    SetDogFaceForCondition4(a0);
}

static inline s32 func_ov006_0215f010_inline(s32 a0, s32 a1, s32 a2) {
    return a0 + MulFixedRounded_inline(a1 - a0, a2);
}

void func_ov006_0215f010(struct DogObject *a0) {
    s16 v2;
    s32 v3;
    struct Unkov006_0215e870 *v1;
    struct Unkov006_0215e870 *v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 b0;
    Vec3 b12;

    v1 = 0;
    v3 = 0x384000;
    for (v2 = 0; v2 < gMapToolData->mEntryGroups[11].mCount; v2++) {
        v6 = GetMapToolEntry(0xb, v2);
        if (v6 != 0) {
            VEC_Subtract(&v6->mUnk_08, &a0->mPos, &b0);
            VEC_Subtract(&gDogManager->mTouchPos, &a0->mPos, &b12);
            if (IsFloorDotPositive(&b0, &b12) != 0) {
                v7 = b0.z;
                v8 = b0.x;
                v9 = (s64) v7 * v7;
                v10 = (s64) v8 * v8;
                v11 = (s32) ((v10 + 0x800) >> 12) + (s32) ((v9 + 0x800) >> 12);
                if (v11 < v3) {
                    v3 = v11;
                    v1 = v6;
                }
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    v13 = GetDogAgilitySkill(a0, 0);
    v12 = v1->mUnk_08.x;
    v13 = (v13 * 0x2752 >> 0xf) + 0x333;
    a0->mMoveTargetPos.x = func_ov006_0215f010_inline(v12, a0->mMoveTargetPos.x, v13);
    a0->mMoveTargetPos.y = func_ov006_0215f010_inline(v1->mUnk_08.y, a0->mMoveTargetPos.y, v13);
    a0->mMoveTargetPos.z = func_ov006_0215f010_inline(v1->mUnk_08.z, a0->mMoveTargetPos.z, v13);
}

enum func_ov006_0215ead0_enum { func_ov006_0215ead0_enum_0 };

static inline s32 func_ov006_0215ead0_inline2(void *a0, struct Unkov006_0215e870 *a1) {
    s32 v1;

    if (a1 == 0) {
        return 0;
    }
    switch (a1->mUnk_30) {
        case AGILITY_KIND_HURDLE_A:
        case AGILITY_KIND_HURDLE_B:
            SetDogState(a0, 0x4e3);
            return 1;
        case AGILITY_KIND_TUNNEL:
            SetDogState(a0, 0x4e8);
            return 1;
        case AGILITY_KIND_SEESAW:
            v1 = GetDogAgilitySkill(a0, 2);
            if (v1 < PickRandomBelow_inline(0x3e8)) {
                SetDogState(a0, 0x4ed);
                return 1;
            } else {
                SetDogState(a0, 0x4ec);
                return 1;
            }
        case AGILITY_KIND_BAR_B:
            SetDogState(a0, 0x4ee);
            return 1;
    }
    return 0;
}

static inline s16 func_ov006_0215ead0_inline3(struct Unkov006_0215e870 *a0, s32 a1) {
    s16 v1;
    s32 v2;

    v1 = a0->mUnk_20;
    if (a1 > v1 && (v2 = a0->mUnk_24) >= 0) {
        v1 = v2;
    }
    return v1;
}

static inline Vec3 *func_ov006_0215ead0_inline4(s32 a0) {
    return a0 == 0xc ? &gDogManager->mTouchPos : 0;
}

void func_ov006_0215ead0(struct DogObject *a0) {
    Vec3 *v2;
    s32 v1;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    s16 v7;
    s32 v9;
    enum func_ov006_0215ead0_enum v5;
    s32 v11;
    s32 v12;
    Vec3 *v10;
    s16 v18;
    struct Unkov006_0215e870 *v20;
    s16 v21;
    s32 b0;

    b0 = 0;
    v1 = a0->mTargetId;
    a0->mTargetId = -1;
    func_ov006_0215f524(a0, &b0, 1, 1);
    v2 = &gDogManager->mTouchPos;
    if (v2 != 0 && (v3 = MeasureSquaredFloorDistance(v2, &a0->mPos) - ((s32 *) v2)[9]) < b0) {
        if (IsDogTargetNotRecent(a0, 0xc) != 0) {
            b0 = v3;
            SetDogTarget(a0, 0xc);
        }
        a0->mLookTargetPos = *v2;
    }
    if (a0->mTargetId == -1) {
        SetDogTarget(a0, v1);
    }
    v4 = GetDogTargetGroup9Entry(a0);
    v10 = func_ov006_0215ead0_inline4(a0->mTargetId);
    v5 = (enum func_ov006_0215ead0_enum) 0;
    v7 = 0;
    v9 = 0x3e8000;
    if (v4 != 0) {
        a0->mMoveTargetPos = v4->mUnk_08;
        v12 = gFieldControl->mMoveLevel;
        v7 = GetDogAgilitySkill(a0, v5) + (v12 * 3 >> 0xf);
        v5 = (enum func_ov006_0215ead0_enum) GetAgilityObstacleRadius(v4->mUnk_30, v5);
        v9 = MeasureSquaredFloorDistance(&v4->mUnk_08, &a0->mPos);
    } else if (v10 != 0) {
        a0->mMoveTargetPos = *v10;
        v11 = gFieldControl->mMoveLevel;
        v7 = GetDogAgilitySkill(a0, v5) + (v11 * 3 >> 0xf);
        func_ov006_0215f010(a0);
    }
    SetDogFaceTargetAhead(a0);
    UpdateDogWalkToTarget(a0, 0x310);
    SetDogBaseAnimByScoreRow3(a0, v7);
    if ((gFieldControl->mTouch.mFlags & 1) == 0) {
        a0->mStep++;
    } else {
        a0->mStep = 0;
    }
    if (a0->mStep > 0x12c && data_02159e74->mUnk_00 == 0) {
        SetDogTarget(a0, (s16) (PickRandomBelow_inline(gMapToolData->mEntryGroups[11].mCount) + 0xd));
        if (GetDogTargetSpot(a0) != 0) {
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(a0, 0x4d5);
                    return;
                case 1:
                    SetDogState(a0, 0x4d6);
                    return;
                case 2:
                    SetDogState(a0, 0x4d7);
                    return;
                case 3:
                    SetDogState(a0, 0x4d8);
                    return;
            }
        }
        func_ov006_0215f3e4(a0);
        return;
    }
    if (v9 >= v5) {
        return;
    }
    if (func_ov006_0215ead0_inline2(a0, v4) == 0) {
        return;
    }
    v18 = func_ov006_0215ead0_inline3(v4, a0->mPartnerDogIndex);
    v20 = GetMapToolEntry(9, (s16) v4->mUnk_3c);
    v21 = -1;
    if (v20 != 0) {
        v21 = func_ov006_0215ead0_inline3(v20, a0->mPartnerDogIndex);
    }
    if (v18 == a0->mPartnerDogIndex) {
        gDogManager->mStartedOrder = v18;
    } else if (v21 == a0->mPartnerDogIndex) {
        gDogManager->mStartedOrder = v21;
    } else {
        gDogManager->mStartedOrder = v18;
    }
    gDogManager->mStartedKind = v4->mUnk_30;
    if (v18 >= 0) {
        ShowAgilityCameraCloseView(v18);
        return;
    }
    ShowAgilityCameraCloseView(v21);
}

void func_ov006_0215eac4(struct DogObject *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215eab8(struct DogObject *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215eaac(struct DogObject *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215eaa0(struct DogObject *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215ea94(struct DogObject *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215ea88(struct DogObject *a0) {
    func_ov006_0215ead0(a0);
}

s32 func_ov006_0215e870(struct DogObject *a0, struct Unkov006_0215e870 *a1, s32 a2, s32 a3) {
    struct Unkov006_0215e870 *v3;
    s32 v4;
    s16 v5;
    struct Unkov006_0215e870 *v6;
    s16 v2;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v11;
    s32 v12;

    v3 = GetMapToolEntry(9, (s16) a1->mUnk_3c);
    v2 = a1->mUnk_20;
    if (a0->mPartnerDogIndex > v2 && (v4 = a1->mUnk_24) >= 0) {
        v2 = v4;
    }
    v5 = a1->mUnk_20;
    v6 = GetMapToolEntry(9, (s16) a1->mUnk_3c);
    v7 = -1;
    if (v6 != 0) {
        v7 = v6->mUnk_20;
        if (a0->mPartnerDogIndex > v7 && (v8 = v6->mUnk_24) >= 0) {
            v7 = v8;
        }
    }
    if (a3 != 0) {
        HideAgilityCameraCloseView();
    }
    if (a2 == 0) {
        for (v9 = 0; v9 < gMapToolData->mEntryGroups[9].mCount; v9++) {
            gDogManager->mObstaclePulls[v9] = 0;
        }
        gDogManager->mTouchStrength = 0;
        FinishDogTarget(a0);
        if (v3 != 0) {
            SetDogTarget(a0, (s16) (a1->mUnk_3c + 0x2d));
            FinishDogTarget(a0);
        }
    }
    if (a2 != 0) {
        if (data_02159e74->mUnk_00 == 0) {
            return 1;
        }
        v11 = a0->mPartnerDogIndex;
        if (v2 == v11) {
            a0->mPartnerDogIndex = v11 + 1;
            return 1;
        }
        if (v7 == v11) {
            a0->mPartnerDogIndex = v11 + 1;
            return 2;
        }
        v12 = v11 - 1;
        if (v2 == v12) {
            return 3;
        }
        if (v5 == v12) {
            return 3;
        }
        return v7 == v12 ? 3 : 4;
    }
    return 0;
}

void func_ov006_0215e148(struct DogObject *a0) {
    s32 v1;
    u16 v4;
    u16 v7;
    u16 v10;
    u16 v13;
    u16 v16;

    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    v1 = a0->mKind;
    switch (v1) {
        case 0:
            v4 = PickRandomBelow_inline(8);
            switch (v4) {
                case 0:
                    SetDogNextAnim(a0, 0, 0);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 3;
                    a0->mWinkKind = 0;
                    return;
                case 1:
                    SetDogNextAnim(a0, 0, 0x154);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 0;
                    return;
                case 2:
                    SetDogNextAnim(a0, 0, 0x155);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 0;
                    return;
                case 3:
                    SetDogNextAnim(a0, 0, 0x111);
                    SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 1;
                    return;
            }
            break;
        case 2:
            v7 = PickRandomBelow_inline(8);
            switch (v7) {
                case 0:
                    SetDogNextAnim(a0, 0, 0);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 3;
                    a0->mWinkKind = 2;
                    return;
                case 1:
                    SetDogNextAnim(a0, 0, 0x162);
                    SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 2;
                    return;
                case 2:
                    SetDogNextAnim(a0, 0, 6);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 2;
                    return;
                case 3:
                    SetDogNextAnim(a0, 0, 0x155);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 3;
                    a0->mWinkKind = 2;
                    return;
            }
            break;
        case 3:
            v10 = PickRandomBelow_inline(8);
            switch (v10) {
                case 0:
                    SetDogNextAnim(a0, 0, 0);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 3;
                    a0->mWinkKind = 2;
                    return;
                case 1:
                    SetDogNextAnim(a0, 0, 0x162);
                    SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 2;
                    return;
                case 2:
                    SetDogNextAnim(a0, 0, 0x163);
                    SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 2;
                    return;
                case 3:
                    SetDogNextAnim(a0, 0, 6);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 2;
                    return;
            }
            break;
        case 1:
            v13 = PickRandomBelow_inline(8);
            switch (v13) {
                case 0:
                    SetDogNextAnim(a0, 0, 0x84);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 0;
                    return;
                case 1:
                    SetDogNextAnim(a0, 0, 0x111);
                    SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 0;
                    return;
                case 2:
                    SetDogNextAnim(a0, 0, 6);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 0;
                    return;
                case 3:
                    SetDogNextAnim(a0, 0, 0x8d);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 0;
                    return;
            }
            break;
        case 4:
            v16 = PickRandomBelow_inline(8);
            switch (v16) {
                case 0:
                    SetDogNextAnim(a0, 0, 0);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 3;
                    a0->mWinkKind = 2;
                    return;
                case 1:
                    SetDogNextAnim(a0, 0, 6);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 2;
                    a0->mWinkKind = 2;
                    return;
                case 2:
                    SetDogNextAnim(a0, 0, 0x84);
                    SetDogNextAnim(a0, 3, 0);
                    SetDogTurnMotion(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 2;
                    return;
            }
            break;
    }
}

static inline s32 func_ov006_0215dc14_inline(struct Unkov006_0215e870 *a0, struct MapToolPath **a1) {
    struct Unkov006_0215e870 *v4;

    if (a0 != 0 && (v4 = GetMapToolEntry(a0->mUnk_30, (s16) a0->mUnk_2c)) != 0 &&
        (*a1 = &gMapToolData->mPaths[(s16) v4->mUnk_20]) != 0) {
        return 1;
    }
    return 0;
}

static inline s32 GetAgilityPathPoint_inline(struct Unkov006_0215e870 *entry, s32 pointIndex,
                                             struct MapToolPath **outPath, Vec3 **outPoint) {
    struct MapToolPath *path;
    s32 pointCount;
    s32 reversed;

    if (func_ov006_0215dc14_inline(entry, outPath) != 0) {
        path = *outPath;
        pointCount = path->mPointCount;
        if (pointIndex < 0) {
            pointIndex = 0;
        }
        if (pointIndex >= pointCount) {
            pointIndex = (s16) (pointCount - 1);
        }
        reversed = entry->mUnk_34;
        if (reversed == 0) {
            *outPoint = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + pointIndex)].mPos;
        } else if (reversed == 1) {
            *outPoint = &gMapToolData->mPathPoints[(s16) (path->mFirstPointIndex + pointCount - 1 - pointIndex)].mPos;
        }
        return 1;
    }
    return 0;
}

void func_ov006_0215dc14(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unkov006_0215e870 *v2;
    struct MapToolPath *v5;
    Vec3 *v8;
    s32 v11;
    s32 v14;
    s32 v15;
    Vec3 b0;

    v2 = GetDogTargetGroup9Entry(a0);
    if (GetAgilityPathPoint_inline(v2, a3, &v5, &v8) != 0) {
        v11 = IsTouchHeldNear(gDogFieldControl, v8, 0x19000);
        switch (a0->mStateValue2) {
            case 0:
                a0->mMoveTargetPos = *v8;
                SetDogFaceTargetAhead(a0);
                UpdateDogWalkToTarget(a0, 0x100);
                if (a0->mTurnKind == 0) {
                    func_ov006_0215e148(a0);
                }
                if (v11 != 0) {
                    if ((gFieldControl->mTouch.mFlags & 2) != 0) {
                        a0->mStateValue += 0xc8;
                        if (a4 != 0) {
                            SetDogNextAnim(a0, 0, 0x11);
                            SetDogWalkMotion(a0);
                        }
                        if (PickRandomBelow_inline(3) == 0) {
                            a0->mLookMode = 3;
                            a0->mWinkKind = 0;
                        }
                    } else {
                        a0->mStateValue += 0xa;
                    }
                }
                if (a0->mStateValue + GetDogAgilitySkill(a0, a1) > 0x3e8) {
                    SetDogNextAnim(a0, 0, 0x11);
                    SetDogNextAnim(a0, 1, 1);
                    SetDogWalkMotion(a0);
                    a0->mLookMode = 2;
                    a0->mStateValue2 = 3;
                    return;
                }
                if (IsDogAgainstObstacle(a0) != 0) {
                    VEC_Subtract(v8, &a0->mPos, &b0);
                    if (IsFloorDotPositive(&b0, &a0->mFrontAxis) == 0) {
                        return;
                    }
                    SetDogNextAnim(a0, 0, 0x167);
                    func_02025e24(a0);
                    a0->mLookMode = 0;
                    a0->mWinkKind = 0;
                    a0->mStateValue2 = 2;
                    return;
                }
                if (v11 != 0) {
                    return;
                }
                if (a5 == 0) {
                    return;
                }
                if ((gFieldControl->mTouch.mFlags & 1) == 0) {
                    return;
                }
                SetDogNextAnim(a0, 0, 0x12);
                SetDogTrotMotion(a0);
                a0->mStateValue2 = 1;
                return;
            case 1:
                a0->mMoveTargetPos = gDogManager->mTouchPos;
                SetDogFaceTargetAhead(a0);
                UpdateDogWalkToTarget(a0, 0x310);
                if (v11 != 0) {
                    SetDogNextAnim(a0, 0, 0x11);
                    SetDogWalkMotion(a0);
                    a0->mStateValue2 = 0;
                    return;
                }
                v14 = MeasureSquaredFloorDistance(v8, &a0->mPos);
                if (v14 <= GetDogBodySize(a0) * 0xa9) {
                    return;
                }
                func_ov006_0215e870(a0, v2, 0, 1);
                func_ov006_0215f3e4(a0);
                return;
            case 2:
                a0->mMoveTargetPos = *v8;
                SetDogFaceTargetAhead(a0);
                UpdateDogWalkToTarget(a0, 0x100);
                v15 = GetDogBodySize(a0);
                AddDogFrontVelocityBetweenFrames(a0, 9, 0x11, MulFixedRoundedWide_inline(v15, -0x276));
                if (IsDogAnimAtEnd(a0) == 0) {
                    return;
                }
                SetDogNextAnim(a0, 0, 0);
                SetDogTurnMotion(a0);
                a0->mStateValue2 = 0;
                return;
            case 3:
                if (IsDogAgainstObstacle(a0) == 0 && IsDogLayerAnimAtEnd(a0, 1) == 0) {
                    return;
                }
                SetDogState(a0, a2);
                return;
        }
    } else {
        func_ov006_0215f3e4(a0);
    }
}

void func_ov006_0215d798(struct DogObject *a0) {
    struct Unkov006_0215e870 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v1;
    struct Unkov006_0215e870 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v16;
    s32 v17;
    s32 v30;
    s32 v32;
    s32 v34;
    s32 v35;
    s32 v38;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;

    v2 = GetDogTargetGroup9Entry(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0x2710000;
    if (v2 != 0) {
        v7 = GetMapToolEntry(v2->mUnk_30, (s16) v2->mUnk_2c);
        if (v7 != 0) {
            v8 = (v7->mUnk_04 >> 4) * 2;
            v9 = FX_SinCosTable_[v8];
            v10 = FX_SinCosTable_[v8 + 1];
            if (v7->mUnk_00 == AGILITY_KIND_HURDLE_B) {
                s32 b56[6] = {0xa000, 0xa000, 0xa800, 0xa800, 0xb000, 0xb000};

                v3 = 0x110000;
                v12 = b56[a0->mBaseAnimId - 0x11];
                v4 = MUL_FIXED12_ROUNDED(v12, v12);
            } else {
                s32 b80[6] = {0x4000, 0x4000, 0x5000, 0x6000, 0x7000, 0x8000};

                v3 = 0xa9000;
                v12 = b80[a0->mBaseAnimId - 0x11];
                v4 = MUL_FIXED12_ROUNDED(v12, v12);
            }
            v16 = a0->mPos.x - v7->mUnk_08.x;
            v17 = a0->mPos.z - v7->mUnk_08.z;
            if (MUL_FIXED12_ROUNDED(v9, v16) + MUL_FIXED12_ROUNDED(v10, v17) < 0) {
                v12 = -v12;
            }
            v30 = MulFixedRoundedWide_inline(v9, v12);
            v32 = MulFixedRoundedWide_inline(v10, v12);
            a0->mMoveTargetPos = v7->mUnk_08;
            a0->mMoveTargetPos.x += v30;
            a0->mMoveTargetPos.z += v32;
            b20.z = v10;
            b32.x = -v10;
            b20.x = v9;
            b32.z = v9;
            b20.y = 0;
            b32.y = 0;
            VEC_Subtract(&v7->mUnk_08, &a0->mPos, &b44);
            v34 = GetFourWaySector(&b44, &b20, &b32);
            if ((v34 == 0 || v34 == 3) && ((v35 = GetFourWaySector(&a0->mFrontAxis, &b20, &b32)) == 0 || v35 == 3)) {
                v5 = 1;
            }
        }
        if ((gFieldControl->mTouch.mFlags & 1) != 0) {
            v6 = MeasureSquaredFloorDistance(&a0->mMoveTargetPos, &a0->mPos);
            a0->mMoveTargetPos = gDogManager->mTouchPos;
            SetDogFaceTargetAhead(a0);
            UpdateDogWalkToTarget(a0, 0x310);
        } else {
            SetDogFaceTargetAhead(a0);
            v6 = UpdateDogWalkToTarget(a0, 0x310);
        }
        SetDogBaseAnimByScoreRow3(a0, GetDogAgilitySkill(a0, 0));
        v1 = MeasureSquaredFloorDistance(&v2->mUnk_08, &a0->mPos);
    }
    if (v6 < GetDogBodySize(a0) << 4) {
        v38 = GetDogAgilitySkill(a0, 0);
        if (v38 < PickRandomBelow_inline(0x3e8)) {
            SetDogState(a0, 0x4e7);
            return;
        }
        SetDogState(a0, func_ov006_0215f240(a0));
        return;
    }
    if (v5 != 0 && v1 < v4) {
        v38 = GetDogAgilitySkill(a0, 0);
        if (v38 < PickRandomBelow_inline(0x3e8)) {
            SetDogState(a0, 0x4e7);
            return;
        }
        SetDogState(a0, func_ov006_0215f240(a0));
        return;
    }
    if ((u32) a0->mStateFrames <= 0x1e) {
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}

void func_ov006_0215d188(struct DogObject *a0) {
    s32 v1;
    struct Unkov006_0215e870 *v2;
    struct Unkov006_0215e870 *v4;
    struct Unkov006_0215e870 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    const s16 *v13;
    s32 v14;
    s32 v15;
    s16 v20;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v40;
    s32 v43;
    struct Unkov006_0215e870 *v44;
    s32 v45;
    struct DogManager **v46;
    struct DogManager *v47;
    struct DogManager **v48;
    struct DogManager **v49;
    struct DogManager **v50;
    s32 b56[2];
    struct Unkov006_0215d188U b64;
    struct Unkov006_0215d188W b76[2];
    struct Unkov006_0215d188X b100[2];
    Vec3 b124;

    v1 = 0;
    v2 = GetDogTargetGroup9Entry(a0);
    if (v2 && (v5 = v4 = GetMapToolEntry(v2->mUnk_30, (s16) v2->mUnk_2c)) != 0 &&
        &gMapToolData->mPaths[(s16) v4->mUnk_20] != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        if ((gFieldControl->mTouch.mFlags & 1) != 0) {
            b64.mUnk_00 = gDogManager->mTouchPos;
            v7 = a0->mMoveTargetPos.x;
            v8 = b64.mUnk_00.x - v7;
            a0->mMoveTargetPos.x = v7 + MUL_FIXED12_ROUNDED(v8, 0x100);
            v9 = a0->mMoveTargetPos.z;
            v10 = b64.mUnk_00.z - v9;
            a0->mMoveTargetPos.z = v9 + MUL_FIXED12_ROUNDED(v10, 0x100);
        }
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, 0x300);
        v11 = v2->mUnk_34;
        VEC_Subtract(&a0->mPos, &a0->mPosChange, &b124);
        v13 = FX_SinCosTable_;
        v14 = v5->mUnk_04 >> 4 << 1;
        v15 = v13[v14] >> 1;
        v16 = v13[v14 + 1] >> 1;
        if (v5->mUnk_00 == AGILITY_KIND_HURDLE_B) {
            b56[0] = 5;
            b56[1] = -5;
            v17 = v2->mUnk_2c;
            v1 = 2;
            v18 = 0x1e;
            if (IsAgilityHurdleBKnockedDown((s16) v17, 0) != 0) {
                a0->mStep--;
                a0->mStateValue3 = 1;
            }
            if (IsAgilityHurdleBKnockedDown((s16) v2->mUnk_2c, 1) != 0) {
                a0->mStep--;
                a0->mStateValue3 = 1;
            }
        } else {
            b56[0] = 0;
            b56[1] = 0;
            v19 = v2->mUnk_2c;
            v1 = 1;
            v18 = 0x28;
            if (IsAgilityHurdleAKnockedDown((s16) v19) != 0) {
                a0->mStep--;
                a0->mStateValue3 = 1;
            }
        }
        if (a0->mPartnerDogIndex > v2->mUnk_20 && v2->mUnk_24 >= 0) {
            v11 = v2->mUnk_38;
        }
        for (v20 = 0; v20 < v1; v20++) {
            b100[v20].mUnk_00 = v5->mUnk_08;
            b76[v20].mUnk_00 = b100[v20].mUnk_00;
            b76[v20].mUnk_00.x += v15 * b56[v20] - (v16 << 3);
            b76[v20].mUnk_00.z += (v15 << 3) + v16 * b56[v20];
            b100[v20].mUnk_00.x += (v16 << 3) + v15 * b56[v20];
            b100[v20].mUnk_00.z += v16 * b56[v20] - (v15 << 3);
            if (DoesFloorSegmentCross(&b76[(long) v20], &b100[(long) v20], &a0->mPos, &b124) != 0) {
                v40 = MUL_FIXED12_ROUNDED(v15, a0->mPosChange.x) + MUL_FIXED12_ROUNDED(v16, a0->mPosChange.z);
                v40 = v40 > 0 ? 1 : 0;
                if (data_02159e74->mUnk_00 == 0 || (v11 == 0 && v40 != 0) || (v11 == 1 && v40 == 0)) {
                    a0->mStep++;
                }
                AddDogAgilitySkill(a0, 0, v18);
                a0->mStateValue++;
            }
        }
    }
    ClearDogAction(a0);
    v43 = a0->mStateValue;
    if (v43 >= v1) {
        a0->mStateValue = v43 + 1;
    }
    if (a0->mStateValue2 == 0 &&
        (a0->mStateValue > v1 + 7 || IsDogAnimAtEnd(a0) != 0 || (a0->mStateValue3 != 0 && a0->mStateFrames > 0x1e))) {
        v44 = v2;
        a0->mStateValue2 = 1;
        v45 = func_ov006_0215e870(a0, v44, 1, 1);
        switch (v45) {
            case 0:
            case 3:
                break;
            case 1:
                if (a0->mStep == v1) {
                    v46 = &gDogManager;
                    (*v46)->mObstacleResult = 1;
                    v47 = *v46;
                    v47->mClearStreak++;
                    if (v47->mClearStreak >= 5) {
                        SetAgPointBg(3);
                    } else {
                        SetAgPointBg(2);
                    }
                } else {
                    v48 = &gDogManager;
                    (*v48)->mObstacleResult = 2;
                    (*v48)->mClearStreak = 0;
                    SetAgPointBg(1);
                }
                break;
            case 2:
                v49 = &gDogManager;
                (*v49)->mObstacleResult = 2;
                (*v49)->mClearStreak = 0;
                SetAgPointBg(1);
                break;
            case 4:
                v50 = &gDogManager;
                (*v50)->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                (*v50)->mClearStreak = 0;
                SetAgPointBg(1);
                break;
        }
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 0);
    a0->mCollisionMask |= 4;
    func_ov006_0215f3e4(a0);
}

void func_ov006_0215d0fc(struct DogObject *a0) {
    s32 v1;

    if (IsDogAnimFrameAtLeast(a0, 1) != 0) {
        SetDogShortLeapMotion(a0);
    }
    if (IsDogAnimFrame(a0, 1) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x20);
        a0->mVelocity.y = a0->mGravity * -0xc;
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215d070(struct DogObject *a0) {
    s32 v1;

    if (IsDogAnimFrameAtLeast(a0, 0xa) != 0) {
        SetDogMidLeapMotion(a0);
    }
    if (IsDogAnimFrame(a0, 0xa) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x70);
        a0->mVelocity.y = a0->mGravity * -0xe;
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215cfe4(struct DogObject *a0) {
    s32 v1;

    if (IsDogAnimFrameAtLeast(a0, 0xa) != 0) {
        SetDogLongLeapMotion(a0);
    }
    if (IsDogAnimFrame(a0, 0xa) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0xa0);
        a0->mVelocity.y = -(a0->mGravity << 4);
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215cfa8(struct DogObject *a0) {
    func_ov006_0215dc14(a0, 0, func_ov006_0215f240(a0), 0, 1, 1);
}

struct Unkov006_0215cdc8Z data_ov006_02163e84 = {{0x3000, 0x4000, 0x5000, 0x6000, 0x7000, 0x8000}};

static inline s32 func_ov006_0215cdc8_inline(struct DogObject *a0) {
    struct Unkov006_0215cdc8Z b0 = data_ov006_02163e84;

    return b0.mUnk_00[a0->mBaseAnimId - 0x11];
}

void func_ov006_0215cdc8(struct DogObject *a0) {
    struct Unkov006_0215e870 *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v2 = GetDogTargetGroup9Entry(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v7 = v2->mUnk_04;
        v9 = SIN_OF_ANGLE(v7);
        v8 = COS_OF_ANGLE(v7);
        v10 = &v2->mUnk_08;
        v11 = func_ov006_0215cdc8_inline(a0);
        v4 = MUL_FIXED12_ROUNDED(v11, v11);
        a0->mMoveTargetPos = *v10;
        v3 = 0x90000;
        b0.z = v8;
        b12.x = -v8;
        b0.x = v9;
        b12.z = v9;
        b0.y = v1;
        b12.y = v1;
        VEC_Subtract(v10, &a0->mPos, &b24);
        if (GetFourWaySector(&b24, &b0, &b12) == 0) {
            v5 = 1;
        }
        if ((gFieldControl->mTouch.mFlags & 1) != 0) {
            v1 = MeasureSquaredFloorDistance(&a0->mMoveTargetPos, &a0->mPos);
            a0->mMoveTargetPos = gDogManager->mTouchPos;
            SetDogFaceTargetAhead(a0);
            UpdateDogWalkToTarget(a0, 0x310);
        } else {
            SetDogFaceTargetAhead(a0);
            v1 = UpdateDogWalkToTarget(a0, 0x310);
        }
        SetDogBaseAnimByScoreRow3(a0, GetDogAgilitySkill(a0, 1));
    }
    if (v5 != 0 && v1 < v4) {
        SetDogState(a0, 0x4e9);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}

static inline BOOL GetAgilityTunnelPath_inline(struct Unkov006_0215e870 *entry, struct Unkov006_0215e870 **outRow,
                                               struct MapToolPath **outPath) {
    struct Unkov006_0215e870 *row;

    if (entry != 0) {
        row = GetMapToolEntry(entry->mUnk_30, (s16) entry->mUnk_2c);
        *outRow = row;
        if (row != 0) {
            *outPath = &gMapToolData->mPaths[(s16) row->mUnk_20];
            if (*outPath != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline s32 func_ov006_0215c720_inline3(const struct MapToolPath *a0) {
    return a0->mPointCount;
}

static inline s16 func_ov006_0215c720_inline4(struct MapToolPath *a0, s16 a1) {
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 >= a0->mPointCount) {
        a1 = a0->mPointCount - 1;
    }
    return a1;
}

static inline s32 func_ov006_0215c720_inline5(void *a0) {
    s32 v1;

    v1 = GetDogBodySize(a0);
    if (AccelerateDogToTarget(a0, 0x100, GetDogScoreLevelRow3(a0, GetDogAgilitySkill(a0, 1))) <
        MUL_FIXED12_ROUNDED(v1, 0x1000)) {
        return 1;
    }
    return 0;
}

void func_ov006_0215c720(struct DogObject *a0) {
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov006_0215e870 *v5;
    struct Unkov006_0215e870 *v7;
    struct MapToolPath *v8;
    Vec3 *v16;
    s16 v10;
    Vec3 *v11;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v17;
    struct FieldControl *v18;
    s32 v19;
    Vec3 *v20;
    Vec3 *v21;
    s32 v23;
    s32 v27;
    s32 v28;
    s32 v30;
    s32 v31;
    struct DogManager *v33;
    s32 v32;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = GetDogTargetGroup9Entry(a0);
    if (GetAgilityTunnelPath_inline(v5, &v7, &v8) != 0) {
        v9 = 0;
        v10 = 0;
        if (func_ov006_0215c720_inline3(v8) > 0) {
            v11 = &b44;
            do {
                v14 = func_ov006_0215c720_inline4(v8, v10);
                v13 = v8->mPointCount;
                v15 = v5->mUnk_34;
                if (v15 == 0) {
                    v16 = &gMapToolData->mPathPoints[(s16) (v8->mFirstPointIndex + v14)].mPos;
                } else if (v15 == 1) {
                    v16 = &gMapToolData->mPathPoints[(s16) (v8->mFirstPointIndex + v13 - 1 - v14)].mPos;
                }
                *v11 = *v16;
                v17 = a0->mStep;
                if (v10 == v17 - 1) {
                    b32 = b44;
                }
                if (v10 == v17) {
                    b20 = *v11;
                }
                if (IsTouchHeldNear(gDogFieldControl, v11, 0x9000) != 0) {
                    v18 = gFieldControl;
                    v3 = 1;
                    if ((v18->mTouch.mFlags & 2) != 0) {
                        a0->mStateValue += 0xc8;
                    } else {
                        a0->mStateValue += 0xa;
                    }
                    if (a0->mStateValue > 0x3e8 - GetDogAgilitySkill(a0, 1) &&
                        a0->mStateValue < 0x4b0 - GetDogAgilitySkill(a0, 1)) {
                        a0->mStateValue = 0x4b0 - GetDogAgilitySkill(a0, 1);
                    }
                    if (a0->mStateValue2 == 0) {
                        v19 = a0->mStep;
                        if (v10 < v19 && v10 > 2 && v19 < v8->mPointCount - 2) {
                            a0->mStateValue2 = 1;
                        }
                    } else if (v10 > a0->mStep) {
                        a0->mStateValue2 = v9;
                    }
                }
                v10++;
            } while (v10 < v8->mPointCount);
        }
        if (v3 == 0) {
            a0->mStateValue -= 0x14;
        }
        if (a0->mStateValue < 0) {
            a0->mStateValue = 0;
        }
        if (a0->mStateValue2 != 0) {
            v20 = &a0->mFaceTargetPos;
            *v20 = b32;
            a0->mMoveTargetPos = *v20;
        } else {
            v21 = &a0->mFaceTargetPos;
            *v21 = b20;
            a0->mMoveTargetPos = *v21;
        }
        if (GetDogAgilitySkill(a0, 1) >= 0x3e8) {
            v9 = func_ov006_0215c720_inline5(a0);
        } else {
            v23 = a0->mStep;
            if (v23 <= 2 || v23 >= v8->mPointCount - 2 || a0->mStateValue + GetDogAgilitySkill(a0, 1) > 0x3e8) {
                SetDogNextAnim(a0, 3, 0);
                v9 = func_ov006_0215c720_inline5(a0);
            } else {
                SetDogNextAnim(a0, 0, 0x162);
                SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                SetDogTurnMotion(a0);
            }
        }
        if (v9 != 0) {
            if (a0->mStep == v8->mPointCount >> 1) {
                if (GetDogAgilitySkill(a0, 1) + 0x7d0 < PickRandomBelow_inline(0xfa0)) {
                    a0->mStateValue2 = 1;
                }
            }
            if (a0->mStateValue2 != 0) {
                a0->mStep--;
                v27 = a0->mStep;
                if (v27 == 1) {
                    v4 = 0;
                    v2 = 1;
                }
                if (v27 <= 0) {
                    v1 = 1;
                }
            } else {
                v28 = 1 << a0->mStep;
                if ((a0->mStateValue3 & v28) == 0) {
                    a0->mStateValue3 |= v28;
                    AddDogAgilitySkill(a0, 1, 0xf);
                }
                a0->mStep++;
                v30 = v8->mPointCount;
                v31 = a0->mStep;
                if (v31 == v30 - 1) {
                    if (data_02159e74->mUnk_00 == 0 || v5->mUnk_20 != -1) {
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                    v2 = 1;
                }
                if (v31 >= v30) {
                    v1 = 1;
                }
            }
        }
    }
    ClearDogAction(a0);
    if (v2 != 0) {
        v32 = func_ov006_0215e870(a0, v5, 1, 1);
        switch (v32) {
            case 0:
            case 3:
                break;
            case 1:
                if (v4 != 0) {
                    gDogManager->mObstacleResult = 3;
                    v33 = gDogManager;
                    v33->mClearStreak++;
                    if (v33->mClearStreak >= 5) {
                        SetAgPointBg(3);
                    } else {
                        SetAgPointBg(2);
                    }
                } else {
                    gDogManager->mObstacleResult = 4;
                    gDogManager->mClearStreak = 0;
                    SetAgPointBg(1);
                }
                break;
            case 2:
                gDogManager->mObstacleResult = 4;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(1);
                break;
            case 4:
                gDogManager->mObstacleResult = AGILITY_RESULT_WRONG_ORDER;
                gDogManager->mClearStreak = 0;
                SetAgPointBg(1);
                break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov006_0215e870(a0, v5, 0, 0);
    a0->mCollisionMask |= 1;
    func_ov006_0215f3e4(a0);
}

void func_ov006_0215c6ec(struct DogObject *a0) {
    func_ov006_0215dc14(a0, 1, 0x4e9, 1, 0, 0);
}

void func_ov006_0215c4a4(struct DogObject *a0) {
    struct Unkov006_0215e870 *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v16;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v15;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v2 = GetDogTargetGroup9Entry(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v7 = v2->mUnk_04;
        v16 = (v7 >> 4) * 2;
        {
            struct Unkov006_0215c4a4Z b36 = {{0x3000, 0x3000, 0x3000, 0x4000, 0x4000, 0x4000}};

            v9 = FX_SinCosTable_[v16];
            v8 = FX_SinCosTable_[v16 + 1];
            v10 = &v2->mUnk_08;
            v11 = b36.mUnk_00[a0->mBaseAnimId - 0x11];
            v4 = MUL_FIXED12_ROUNDED(v11, v11);
            a0->mMoveTargetPos = *v10;
            v3 = 0x31000;
            b0.z = v8;
            b12.x = -v8;
            b0.x = v9;
            b12.z = v9;
            b0.y = v1;
            b12.y = v1;
            VEC_Subtract(v10, &a0->mPos, &b24);
            if (GetFourWaySector(&b24, &b0, &b12) == 0) {
                v5 = 1;
            }
            if ((gFieldControl->mTouch.mFlags & 1) != 0) {
                v1 = MeasureSquaredFloorDistance(&a0->mMoveTargetPos, &a0->mPos);
                a0->mMoveTargetPos = gDogManager->mTouchPos;
                SetDogFaceTargetAhead(a0);
                UpdateDogWalkToTarget(a0, 0x310);
            } else {
                SetDogFaceTargetAhead(a0);
                v1 = UpdateDogWalkToTarget(a0, 0x310);
            }
            SetDogBaseAnimByScoreRow3(a0, GetDogAgilitySkill(a0, 2));
        }
    }
    if (v5 != 0 && v1 < v4) {
        v15 = GetDogAgilitySkill(a0, 2);
        if (v15 < PickRandomBelow_inline(0x3e8)) {
            SetDogState(a0, 0x4ed);
            return;
        }
        SetDogState(a0, 0x4ec);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}
