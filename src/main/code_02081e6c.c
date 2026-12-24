#include "main/code_02081e6c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "code_02084ea0.h"
#include "code_020852e0.h"
#include "code_0208532c.h"
#include "code_0208546c.h"
#include "code_02085618.h"
#include "code_02085a98.h"
#include "code_02084164.h"

void func_02081e6c(struct Unk0215a070 *a0, struct Unk02081174 *a1, s32 a2) {
    ParticleInstance *v20;
    struct ParticleResource *v1;
    ParticleResourceHeader *v2;
    ParticleChildAnim *v3;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    ParticleColorAnim *v9;
    ParticleTextureAnim *v12;
    ParticleInstance *v13;
    s32 v16;
    s32 v17;
    s32 v22;
    s32 v23;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v34;
    ParticleInstance *v36;
    ParticleInstance *v40;
    s32 v41;
    s32 v43;
    s32 v44;
    s32 v4;
    s32 (*v49)();
    u8 b32[2];
    ParticleResourceFlags b36;
    struct Unk02081e6c_113 b40[4];
    struct Unk02081e6c_113 b72[4];
    Vec3 b104;

    v1 = a1->mUnk_18;
    v2 = v1->mHeader;
    v3 = v1->mChildAnim;
    v4 = 0;
    b36 = v2->mFlags;
    v6 = v1->mBehaviorCount;
    v7 = v2->mSpeedRandom + 0x180;
    v5 = v2->mAngle;
    if ((v5 == 0 || a1->mUnk_38 < v5) && a1->mUnk_38 % a1->mUnk_5c == 0) {
        v8 = a1->mUnk_1c;
        if ((u32) (v8 << 0x1f) >> 0x1f == 0 && (u32) (v8 << 0x1e) >> 0x1f == 0 && (u32) (v8 << 0x1b) >> 0x1f != 0) {
            func_02084164(a1, &a0->mUnk_14);
        }
    }
    if (b36.mHasScaleAnim != 0) {
        v4++;
        b40[0].mUnk_00 = (s32(*)()) SPLAnim_Scale;
        b40[0].mUnk_04 = v1->mScaleAnim->mTimeIndex;
    }
    if (b36.mHasColorAnim != 0) {
        v9 = v1->mColorAnim;
        if (v9->mRandomColor == 0) {
            b40[v4].mUnk_00 = (s32(*)()) func_0208546c;
            b40[v4++].mUnk_04 = v9->mTimeIndex;
        }
    }
    if (b36.mHasAlphaAnim != 0) {
        b40[v4].mUnk_00 = (s32(*)()) func_02085390;
        b40[v4++].mUnk_04 = v1->mAlphaAnim->mTimeIndex;
    }
    if (b36.mHasTextureAnim != 0) {
        v12 = v1->mTextureAnim;
        if (v12->mRandomTexture == 0) {
            b40[v4].mUnk_00 = (s32(*)()) func_0208532c;
            b40[v4].mUnk_04 = v12->mTimeIndex;
            v4++;
        }
    }
    v13 = a1->mUnk_08.mUnk_00;
    if (v13) {
        v16 = b36.mFollowEmitter;
        v17 = b36.mHasChildAnim;
        do {
            v20 = v13->mNext;
            b32[0] = v13->mFirstTimeScale * v13->mAge >> 8;
            b32[1] = v13->mSecondTimeOffset + (v13->mSecondTimeScale * v13->mAge >> 8);
            for (v22 = 0; v22 < v4; v22++) {
                b40[v22].mUnk_00(v13, v1, b32[b40[v22].mUnk_04]);
            }
            v23 = 0;
            b104.z = v23;
            b104.y = v23;
            b104.x = v23;
            if (v16 != 0) {
                v13->mOffset = a1->mUnk_20;
            }
            for (v22 = 0; v22 < v6; v22++) {
                v1->mBehaviors[v22].mApply(v1->mBehaviors[v22].mData, v13, &b104);
            }
            v13->mAngle = v13->mAngle + v13->mAngleSpeed;
            v13->mVelocity.x = v13->mVelocity.x * v7 >> 9;
            v13->mVelocity.y = v13->mVelocity.y * v7 >> 9;
            v13->mVelocity.z = v13->mVelocity.z * v7 >> 9;
            v13->mVelocity.x = v13->mVelocity.x + b104.x;
            v13->mVelocity.y = v13->mVelocity.y + b104.y;
            v13->mVelocity.z = v13->mVelocity.z + b104.z;
            v13->mEmitterPosition.x = v13->mEmitterPosition.x + (v13->mVelocity.x + a1->mUnk_2c.x);
            v13->mEmitterPosition.y = v13->mEmitterPosition.y + (v13->mVelocity.y + a1->mUnk_2c.y);
            v13->mEmitterPosition.z = v13->mEmitterPosition.z + (v13->mVelocity.z + a1->mUnk_2c.z);
            if (v17 != 0) {
                v27 = v13->mLife << 0xc;
                v28 = v3->mStartLifeRate << 0xc;
                v29 = (v13->mAge << 0xc) - ((s32) (((s64) v27 * v28 + 0x800) >> 12) >> 8);
                if (v29 >= 0 && (v29 >> 0xc) % v3->mInterval == 0) {
                    func_02083e9c(v13, a1, &a0->mUnk_14);
                }
            }
            if (a1->mUnk_18->mHeader->mFlags.mFixedPolygonId) {
                v13->mPolygonId = a0->mUnk_2e_2;
            } else {
                v13->mPolygonId = a0->mUnk_2d_4;
                a0->mUnk_2d_4++;
                if (a0->mUnk_2d_4 > a0->mUnk_2c_6) {
                    a0->mUnk_2d_4 = a0->mUnk_2c_0;
                }
            }
            v13->mAge = v13->mAge + 1;
            if (v13->mAge > v13->mLife) {
                func_02085b48(&a0->mUnk_14, func_02085a98(&a1->mUnk_08, v13));
            }
            v13 = v20;
        } while (v13);
    }
    if (b36.mHasChildAnim != 0) {
        v34 = 0;
        if (v3->mHasScaleAnim != 0) {
            b72[v34].mUnk_00 = (s32(*)()) SPLAnim_ChildScale;
            b72[v34].mUnk_04 = 0;
            v34++;
        }
        if (v3->mHasAlphaAnim != 0) {
            b72[v34].mUnk_00 = (s32(*)()) func_02085288;
            b72[v34].mUnk_04 = 0;
            v34++;
        }
        v36 = a1->mUnk_10.mUnk_00;
        if (v3->mUseBehaviors == 0) {
            v6 = 0;
        }
        if (v36) {
            do {
                v40 = v36->mNext;
                b32[0] = (v36->mAge << 8) / v36->mLife;
                for (v41 = 0; v41 < v34; v41++) {
                    b72[v41].mUnk_00(v36, v1, b32[0]);
                }
                v43 = 0;
                b104.z = v43;
                b104.y = v43;
                b104.x = v43;
                if (v3->mFollowEmitter != 0) {
                    v36->mOffset = a1->mUnk_20;
                }
                for (v44 = 0; v44 < v6; v44++) {
                    v1->mBehaviors[v44].mApply(v1->mBehaviors[v44].mData, v36, &b104);
                }
                v36->mAngle = v36->mAngle + v36->mAngleSpeed;
                v36->mVelocity.x = v36->mVelocity.x * v7 >> 9;
                v36->mVelocity.y = v36->mVelocity.y * v7 >> 9;
                v36->mVelocity.z = v36->mVelocity.z * v7 >> 9;
                v36->mVelocity.x = v36->mVelocity.x + b104.x;
                v36->mVelocity.y = v36->mVelocity.y + b104.y;
                v36->mVelocity.z = v36->mVelocity.z + b104.z;
                v36->mEmitterPosition.x = v36->mEmitterPosition.x + (v36->mVelocity.x + a1->mUnk_2c.x);
                v36->mEmitterPosition.y = v36->mEmitterPosition.y + (v36->mVelocity.y + a1->mUnk_2c.y);
                v36->mEmitterPosition.z = v36->mEmitterPosition.z + (v36->mVelocity.z + a1->mUnk_2c.z);
                if (a1->mUnk_18->mHeader->mFlags.mFixedChildPolygonId) {
                    v36->mPolygonId = a0->mUnk_2e_2;
                } else {
                    v36->mPolygonId = a0->mUnk_2d_4;
                    a0->mUnk_2d_4++;
                    if (a0->mUnk_2d_4 > a0->mUnk_2c_6) {
                        a0->mUnk_2d_4 = a0->mUnk_2c_0;
                    }
                }
                v36->mAge = v36->mAge + 1;
                if (v36->mAge > v36->mLife) {
                    func_02085b48(&a0->mUnk_14, func_02085a98(&a1->mUnk_10, v36));
                }
                v36 = v40;
            } while (v36);
        }
    }
    a1->mUnk_38 = a1->mUnk_38 + 1;
    v49 = a1->mUnk_6c;
    if (v49 == 0) {
        return;
    }
    v49(a1);
}
