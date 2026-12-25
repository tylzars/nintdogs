#include "code_02084164.h"
#include "code_020852e0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02067ef8.h"
#include "code_020680a0.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "code_02084ea0.h"
#include "code_02085a98.h"
#include "code_02085b94.h"
#include "sin_cos_table.h"

static inline u32 AdvanceEmitRandom(void) {
    return gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
}

static inline s32 AdvanceSignedEmitRandom(s32 range) {
    return (s32) (range * (AdvanceEmitRandom() >> 0x17) - (range << 8)) >> 8;
}

static inline s32 AdvanceUnitEmitRandom(void) {
    return ((s32) (0x1000 * (AdvanceEmitRandom() >> 0x17) - 0x100000) >> 9) + 0x800;
}

static inline s32 MultiplyEmitValue(s32 value, s32 factor) {
    return MUL_FIXED12_ROUNDED_S64(value, factor);
}

void SPLEmitter_EmitParticles(struct Unk02081174 *a0, struct ParticleList *a1) {
    struct ParticleResource *v1 = a0->mUnk_18;
    ParticleResourceHeader *v2 = v1->mHeader;
    s32 v3;
    s32 v6;
    s32 v4;
    s32 v10;
    s32 v11;
    s32 v5;
    s32 v8;

    v3 = v2->mEmitRate + a0->mUnk_3a;
    a0->mUnk_3a = v3 & 0xfff;
    v4 = v3 >> 0xc;
    v8 = v2->mFlags.mEmitShape;
    if (v8 == 2 || v8 == 3 || (u32) (v8 - 5) <= 4) {
        SPLEmitter_ComputeOrthogonalAxes(a0);
    }
    v6 = 0;
    if (v4 <= 0) {
        return;
    }
    v5 = 0;
    do {
        struct ParticleInstance *v9 = SPLList_PopFront(a1);

        if (v9 == NULL) {
            return;
        }
        SPLList_PushFront(&a0->mUnk_08, v9);
        switch (v2->mFlags.mEmitShape) {
            case 0:
                v9->mEmitterPosition.x = v9->mEmitterPosition.y = v9->mEmitterPosition.z = 0;
                break;
            case 1:
                SPLRandom_VecFx32(&v9->mEmitterPosition);
                v9->mEmitterPosition.x = MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.x, a0->mUnk_44);
                v9->mEmitterPosition.y = MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.y, a0->mUnk_44);
                v9->mEmitterPosition.z = MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.z, a0->mUnk_44);
                break;
            case 2: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v13);
                v13.x = MUL_FIXED12_ROUNDED_S64(v13.x, a0->mUnk_44);
                v13.y = MUL_FIXED12_ROUNDED_S64(v13.y, a0->mUnk_44);
                v13.z = 0;
                SPLUtil_TiltCoordinates(&v9->mEmitterPosition, &v13, a0);
                break;
            }
            case 3: {
                Vec3 v13;
                s32 v14 = v5 / v4;

                v5 += 0x10000;
                v13.x = MultiplyEmitValue(FX_SinCosTable_[(v14 >> 4) * 2], a0->mUnk_44);
                v13.y = MultiplyEmitValue(FX_SinCosTable_[(v14 >> 4) * 2 + 1], a0->mUnk_44);
                v13.z = 0;
                SPLUtil_TiltCoordinates(&v9->mEmitterPosition, &v13, a0);
                break;
            }
            case 4:
                SPLRandom_VecFx32(&v9->mEmitterPosition);
                v9->mEmitterPosition.x = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.x, a0->mUnk_44), AdvanceSignedEmitRandom(0x1000));
                v9->mEmitterPosition.y = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.y, a0->mUnk_44), AdvanceSignedEmitRandom(0x1000));
                v9->mEmitterPosition.z = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.z, a0->mUnk_44), AdvanceSignedEmitRandom(0x1000));
                break;
            case 5: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v13);
                v13.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v13.x, a0->mUnk_44),
                                                AdvanceSignedEmitRandom(0x1000));
                v13.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v13.y, a0->mUnk_44),
                                                AdvanceSignedEmitRandom(0x1000));
                SPLUtil_TiltCoordinates(&v9->mEmitterPosition, &v13, a0);
                break;
            }
            case 8: {
                Vec3s16 v13;
                Vec3 v14;

                SPLRandom_VecFx32(&v9->mEmitterPosition);
                VEC_Fx16CrossProduct(&a0->mUnk_60, &a0->mUnk_66, &v13);
                v14.x = v13.x;
                v14.y = v13.y;
                v14.z = v13.z;
                if (VEC_DotProduct(&v14, &v9->mEmitterPosition) <= 0) {
                    v9->mEmitterPosition.x = -v9->mEmitterPosition.x;
                    v9->mEmitterPosition.y = -v9->mEmitterPosition.y;
                    v9->mEmitterPosition.z = -v9->mEmitterPosition.z;
                }
                v9->mEmitterPosition.x = MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.x, a0->mUnk_44);
                v9->mEmitterPosition.y = MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.y, a0->mUnk_44);
                v9->mEmitterPosition.z = MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.z, a0->mUnk_44);
                break;
            }
            case 9: {
                Vec3s16 v13;
                Vec3 v14;

                SPLRandom_VecFx32(&v9->mEmitterPosition);
                VEC_Fx16CrossProduct(&a0->mUnk_60, &a0->mUnk_66, &v13);
                v14.x = v13.x;
                v14.y = v13.y;
                v14.z = v13.z;
                if (VEC_DotProduct(&v14, &v9->mEmitterPosition) < 0) {
                    v9->mEmitterPosition.x = -v9->mEmitterPosition.x;
                    v9->mEmitterPosition.y = -v9->mEmitterPosition.y;
                    v9->mEmitterPosition.z = -v9->mEmitterPosition.z;
                }
                v9->mEmitterPosition.x = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.x, a0->mUnk_44), AdvanceUnitEmitRandom());
                v9->mEmitterPosition.y = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.y, a0->mUnk_44), AdvanceUnitEmitRandom());
                v9->mEmitterPosition.z = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(v9->mEmitterPosition.z, a0->mUnk_44), AdvanceUnitEmitRandom());
                break;
            }
            case 6: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v9->mVelocity);
                v13.x = MUL_FIXED12_ROUNDED_S64(v9->mVelocity.x, a0->mUnk_44);
                v13.y = MUL_FIXED12_ROUNDED_S64(v9->mVelocity.y, a0->mUnk_44);
                v13.z = (s32) (a0->mUnk_48 * (AdvanceEmitRandom() >> 0x17) - (a0->mUnk_48 << 8)) >> 8;
                SPLUtil_TiltCoordinates(&v9->mEmitterPosition, &v13, a0);
                break;
            }
            case 7: {
                Vec3 v13;

                SPLRandom_VecFx32_XY(&v9->mVelocity);
                v13.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mVelocity.x, a0->mUnk_44),
                                                AdvanceSignedEmitRandom(0x1000));
                v13.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v9->mVelocity.y, a0->mUnk_44),
                                                AdvanceSignedEmitRandom(0x1000));
                v13.z = (s32) (a0->mUnk_48 * (AdvanceEmitRandom() >> 0x17) - (a0->mUnk_48 << 8)) >> 8;
                SPLUtil_TiltCoordinates(&v9->mEmitterPosition, &v13, a0);
                break;
            }
        }
        v10 =
            a0->mUnk_4c * (0xff + v2->mSpeedRandom - ((s32) (v2->mSpeedRandom * (AdvanceEmitRandom() >> 0x18)) >> 7)) >>
            8;
        v11 =
            a0->mUnk_50 * (0xff + v2->mSpeedRandom - ((s32) (v2->mSpeedRandom * (AdvanceEmitRandom() >> 0x18)) >> 7)) >>
            8;
        {
            Vec3 v12;

            if (v2->mFlags.mEmitShape == 6) {
                Vec3 v13;

                v13.x = MUL_FIXED12_ROUNDED_S64(v9->mVelocity.x, a0->mUnk_60.x) +
                        MUL_FIXED12_ROUNDED_S64(v9->mVelocity.y, a0->mUnk_66.x);
                v13.y = MUL_FIXED12_ROUNDED_S64(v9->mVelocity.x, a0->mUnk_60.y) +
                        MUL_FIXED12_ROUNDED_S64(v9->mVelocity.y, a0->mUnk_66.y);
                v13.z = MUL_FIXED12_ROUNDED_S64(v9->mVelocity.x, a0->mUnk_60.z) +
                        MUL_FIXED12_ROUNDED_S64(v9->mVelocity.y, a0->mUnk_66.z);
                VEC_Normalize(&v13, &v12);
            } else if (v9->mEmitterPosition.x == 0 && v9->mEmitterPosition.y == 0 && v9->mEmitterPosition.z == 0) {
                SPLRandom_VecFx32(&v12);
            } else {
                VEC_Normalize(&v9->mEmitterPosition, &v12);
            }
            v9->mVelocity.x = MUL_FIXED12_ROUNDED_S64(v12.x, v10) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_3c.x, v11);
            v9->mVelocity.y = MUL_FIXED12_ROUNDED_S64(v12.y, v10) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_3c.y, v11);
            v9->mVelocity.z = MUL_FIXED12_ROUNDED_S64(v12.z, v10) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_3c.z, v11);
        }
        v9->mOffset = a0->mUnk_20;
        v9->mSize =
            a0->mUnk_54 * (0xff + v2->mSizeRandom - ((s32) (v2->mSizeRandom * (AdvanceEmitRandom() >> 0x18)) >> 7)) >>
            8;
        v9->mScale = 0x1000;
        if (v2->mFlags.mHasColorAnim && v1->mColorAnim->mRandomColor) {
            u32 v14 = (AdvanceEmitRandom() >> 0x14) % 3;
            u16 v13[3];

            v13[0] = v1->mColorAnim->mStartColor;
            v13[1] = v2->mColor;
            v13[2] = v1->mColorAnim->mEndColor;
            v9->mColor = v13[v14];
        } else {
            v9->mColor = v2->mColor;
        }
        v9->mBaseAlpha = a0->mUnk_5d;
        v9->mAnimAlpha = 31;
        if (v2->mFlags.mRandomAngle) {
            v9->mAngle = AdvanceEmitRandom();
        } else {
            v9->mAngle = 0;
        }
        if (v2->mFlags.mRandomAngleSpeed) {
            v9->mAngleSpeed = ((v2->mAngleSpeedMax - v2->mAngleSpeedMin) * (AdvanceEmitRandom() >> 0x14) +
                               (v2->mAngleSpeedMin << 0xc)) >>
                              0xc;
        } else {
            v9->mAngleSpeed = 0;
        }
        v9->mLife = (a0->mUnk_58 * (0xff - ((s32) (v2->mLifeRandom * (AdvanceEmitRandom() >> 0x18)) >> 8)) >> 8) + 1;
        v9->mAge = 0;
        if (v2->mFlags.mHasTextureAnim && v1->mTextureAnim->mRandomTexture) {
            ParticleTextureAnim *v13;
            u32 v14 = AdvanceEmitRandom() >> 0x14;

            v13 = v1->mTextureAnim;
            v9->mTextureIndex = v13->mTextureIndices[v14 % v13->mFrameCount];
        } else if (v2->mFlags.mHasTextureAnim && !v1->mTextureAnim->mRandomTexture) {
            v9->mTextureIndex = v1->mTextureAnim->mTextureIndices[0];
        } else {
            v9->mTextureIndex = v2->mTextureIndex;
        }
        v9->mSecondTimeScale = 0xffff / v1->mHeader->mDrawParams.mSecondTimeLength;
        v9->mFirstTimeScale = 0xffff / v9->mLife;
        v9->mSecondTimeOffset = 0;
        if (v2->mFlags.mRandomSecondTimeOffset) {
            v9->mSecondTimeOffset = AdvanceEmitRandom() >> 0x18;
        }
        v6++;
    } while (v6 < v4);
}
