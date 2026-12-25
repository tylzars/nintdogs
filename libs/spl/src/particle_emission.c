#include "particle_emission.h"
#include "vector_length_and_normalize.h"
#include "short_vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "Wireless/scan_data_ggid.h"
#include "particle_child_emission.h"
#include "particle_emitter_axes.h"
#include "particle_random_vectors.h"
#include "sin_cos_table.h"

static inline u32 AdvanceEmitRandom(void) {
    return ADVANCE_PARTICLE_RANDOM();
}

static inline s32 AdvanceSignedEmitRandom(s32 range) {
    return (s32) (range * (AdvanceEmitRandom() >> 0x17) - (range << 8)) >> 8;
}

static inline s32 AdvanceUnitEmitRandom(void) {
    return ((s32) (0x1000 * (AdvanceEmitRandom() >> 0x17) - 0x100000) >> 9) + 0x800;
}

void SPLEmitter_EmitParticles(struct ParticleEmitter *emtr, struct ParticleList *list) {
    struct ParticleResource *resource = emtr->mResource;
    ParticleResourceHeader *header = resource->mHeader;
    s32 emitTotal;
    s32 emitIndex;
    s32 emitCount;
    s32 directionSpeed;
    s32 axisSpeed;
    s32 angleSum;
    s32 emitShape;

    emitTotal = header->mEmitRate + emtr->mEmitFraction;
    emtr->mEmitFraction = emitTotal & 0xfff;
    emitCount = emitTotal >> 0xc;
    emitShape = header->mFlags.mEmitShape;
    if (emitShape == 2 || emitShape == 3 || (u32) (emitShape - 5) <= 4) {
        SPLEmitter_ComputeOrthogonalAxes(emtr);
    }
    emitIndex = 0;
    if (emitCount <= 0) {
        return;
    }
    angleSum = 0;
    do {
        struct ParticleInstance *particle = SPLList_PopFront(list);

        if (particle == NULL) {
            return;
        }
        SPLList_PushFront(&emtr->mParticles, particle);
        switch (header->mFlags.mEmitShape) {
            case 0:
                particle->mOffset.x = particle->mOffset.y = particle->mOffset.z = 0;
                break;
            case 1:
                SPLRandom_VecFx32(&particle->mOffset);
                particle->mOffset.x = MUL_FIXED12_ROUNDED_S64(particle->mOffset.x, emtr->mRadius);
                particle->mOffset.y = MUL_FIXED12_ROUNDED_S64(particle->mOffset.y, emtr->mRadius);
                particle->mOffset.z = MUL_FIXED12_ROUNDED_S64(particle->mOffset.z, emtr->mRadius);
                break;
            case 2: {
                Vec3 offset;

                SPLRandom_VecFx32_XY(&offset);
                offset.x = MUL_FIXED12_ROUNDED_S64(offset.x, emtr->mRadius);
                offset.y = MUL_FIXED12_ROUNDED_S64(offset.y, emtr->mRadius);
                offset.z = 0;
                SPLUtil_TiltCoordinates(&particle->mOffset, &offset, emtr);
                break;
            }
            case 3: {
                Vec3 offset;
                s32 angle = angleSum / emitCount;

                angleSum += 0x10000;
                offset.x = MulFixedRounded_inline2(SIN_OF_ANGLE(angle), emtr->mRadius);
                offset.y = MulFixedRounded_inline2(COS_OF_ANGLE(angle), emtr->mRadius);
                offset.z = 0;
                SPLUtil_TiltCoordinates(&particle->mOffset, &offset, emtr);
                break;
            }
            case 4:
                SPLRandom_VecFx32(&particle->mOffset);
                particle->mOffset.x = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(particle->mOffset.x, emtr->mRadius), AdvanceSignedEmitRandom(0x1000));
                particle->mOffset.y = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(particle->mOffset.y, emtr->mRadius), AdvanceSignedEmitRandom(0x1000));
                particle->mOffset.z = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(particle->mOffset.z, emtr->mRadius), AdvanceSignedEmitRandom(0x1000));
                break;
            case 5: {
                Vec3 offset;

                SPLRandom_VecFx32_XY(&offset);
                offset.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(offset.x, emtr->mRadius),
                                                   AdvanceSignedEmitRandom(0x1000));
                offset.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(offset.y, emtr->mRadius),
                                                   AdvanceSignedEmitRandom(0x1000));
                SPLUtil_TiltCoordinates(&particle->mOffset, &offset, emtr);
                break;
            }
            case 8: {
                Vec3s16 normalFx16;
                Vec3 normal;

                SPLRandom_VecFx32(&particle->mOffset);
                VEC_Fx16CrossProduct(&emtr->mAxisX, &emtr->mAxisY, &normalFx16);
                normal.x = normalFx16.x;
                normal.y = normalFx16.y;
                normal.z = normalFx16.z;
                if (VEC_DotProduct(&normal, &particle->mOffset) <= 0) {
                    particle->mOffset.x = -particle->mOffset.x;
                    particle->mOffset.y = -particle->mOffset.y;
                    particle->mOffset.z = -particle->mOffset.z;
                }
                particle->mOffset.x = MUL_FIXED12_ROUNDED_S64(particle->mOffset.x, emtr->mRadius);
                particle->mOffset.y = MUL_FIXED12_ROUNDED_S64(particle->mOffset.y, emtr->mRadius);
                particle->mOffset.z = MUL_FIXED12_ROUNDED_S64(particle->mOffset.z, emtr->mRadius);
                break;
            }
            case 9: {
                Vec3s16 normalFx16;
                Vec3 normal;

                SPLRandom_VecFx32(&particle->mOffset);
                VEC_Fx16CrossProduct(&emtr->mAxisX, &emtr->mAxisY, &normalFx16);
                normal.x = normalFx16.x;
                normal.y = normalFx16.y;
                normal.z = normalFx16.z;
                if (VEC_DotProduct(&normal, &particle->mOffset) < 0) {
                    particle->mOffset.x = -particle->mOffset.x;
                    particle->mOffset.y = -particle->mOffset.y;
                    particle->mOffset.z = -particle->mOffset.z;
                }
                particle->mOffset.x = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(particle->mOffset.x, emtr->mRadius), AdvanceUnitEmitRandom());
                particle->mOffset.y = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(particle->mOffset.y, emtr->mRadius), AdvanceUnitEmitRandom());
                particle->mOffset.z = MUL_FIXED12_ROUNDED_S64(
                    MUL_FIXED12_ROUNDED_S64(particle->mOffset.z, emtr->mRadius), AdvanceUnitEmitRandom());
                break;
            }
            case 6: {
                Vec3 offset;

                SPLRandom_VecFx32_XY(&particle->mVelocity);
                offset.x = MUL_FIXED12_ROUNDED_S64(particle->mVelocity.x, emtr->mRadius);
                offset.y = MUL_FIXED12_ROUNDED_S64(particle->mVelocity.y, emtr->mRadius);
                offset.z = (s32) (emtr->mHalfLength * (AdvanceEmitRandom() >> 0x17) - (emtr->mHalfLength << 8)) >> 8;
                SPLUtil_TiltCoordinates(&particle->mOffset, &offset, emtr);
                break;
            }
            case 7: {
                Vec3 offset;

                SPLRandom_VecFx32_XY(&particle->mVelocity);
                offset.x = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(particle->mVelocity.x, emtr->mRadius),
                                                   AdvanceSignedEmitRandom(0x1000));
                offset.y = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(particle->mVelocity.y, emtr->mRadius),
                                                   AdvanceSignedEmitRandom(0x1000));
                offset.z = (s32) (emtr->mHalfLength * (AdvanceEmitRandom() >> 0x17) - (emtr->mHalfLength << 8)) >> 8;
                SPLUtil_TiltCoordinates(&particle->mOffset, &offset, emtr);
                break;
            }
        }
        directionSpeed =
            emtr->mDirectionSpeed *
                (0xff + header->mSpeedRandom - ((s32) (header->mSpeedRandom * (AdvanceEmitRandom() >> 0x18)) >> 7)) >>
            8;
        axisSpeed = emtr->mAxisSpeed * (0xff + header->mSpeedRandom -
                                        ((s32) (header->mSpeedRandom * (AdvanceEmitRandom() >> 0x18)) >> 7)) >>
                    8;
        {
            Vec3 direction;

            if (header->mFlags.mEmitShape == 6) {
                Vec3 planeVelocity;

                planeVelocity.x = MUL_FIXED12_ROUNDED_S64(particle->mVelocity.x, emtr->mAxisX.x) +
                                  MUL_FIXED12_ROUNDED_S64(particle->mVelocity.y, emtr->mAxisY.x);
                planeVelocity.y = MUL_FIXED12_ROUNDED_S64(particle->mVelocity.x, emtr->mAxisX.y) +
                                  MUL_FIXED12_ROUNDED_S64(particle->mVelocity.y, emtr->mAxisY.y);
                planeVelocity.z = MUL_FIXED12_ROUNDED_S64(particle->mVelocity.x, emtr->mAxisX.z) +
                                  MUL_FIXED12_ROUNDED_S64(particle->mVelocity.y, emtr->mAxisY.z);
                VEC_Normalize(&planeVelocity, &direction);
            } else if (particle->mOffset.x == 0 && particle->mOffset.y == 0 && particle->mOffset.z == 0) {
                SPLRandom_VecFx32(&direction);
            } else {
                VEC_Normalize(&particle->mOffset, &direction);
            }
            particle->mVelocity.x = MUL_FIXED12_ROUNDED_S64(direction.x, directionSpeed) +
                                    MUL_FIXED12_ROUNDED_S64(emtr->mDirection.x, axisSpeed);
            particle->mVelocity.y = MUL_FIXED12_ROUNDED_S64(direction.y, directionSpeed) +
                                    MUL_FIXED12_ROUNDED_S64(emtr->mDirection.y, axisSpeed);
            particle->mVelocity.z = MUL_FIXED12_ROUNDED_S64(direction.z, directionSpeed) +
                                    MUL_FIXED12_ROUNDED_S64(emtr->mDirection.z, axisSpeed);
        }
        particle->mEmitterPosition = emtr->mPosition;
        particle->mSize = emtr->mSizeScale * (0xff + header->mSizeRandom -
                                              ((s32) (header->mSizeRandom * (AdvanceEmitRandom() >> 0x18)) >> 7)) >>
                          8;
        particle->mScale = 0x1000;
        if (header->mFlags.mHasColorAnim && resource->mColorAnim->mRandomColor) {
            u32 randomIndex = (AdvanceEmitRandom() >> 0x14) % 3;
            u16 colorChoices[3];

            colorChoices[0] = resource->mColorAnim->mStartColor;
            colorChoices[1] = header->mColor;
            colorChoices[2] = resource->mColorAnim->mEndColor;
            particle->mColor = colorChoices[randomIndex];
        } else {
            particle->mColor = header->mColor;
        }
        particle->mBaseAlpha = emtr->mAlpha;
        particle->mAnimAlpha = 31;
        if (header->mFlags.mRandomAngle) {
            particle->mAngle = AdvanceEmitRandom();
        } else {
            particle->mAngle = 0;
        }
        if (header->mFlags.mRandomAngleSpeed) {
            particle->mAngleSpeed = ((header->mAngleSpeedMax - header->mAngleSpeedMin) * (AdvanceEmitRandom() >> 0x14) +
                                     (header->mAngleSpeedMin << 0xc)) >>
                                    0xc;
        } else {
            particle->mAngleSpeed = 0;
        }
        particle->mLife =
            (emtr->mLife * (0xff - ((s32) (header->mLifeRandom * (AdvanceEmitRandom() >> 0x18)) >> 8)) >> 8) + 1;
        particle->mAge = 0;
        if (header->mFlags.mHasTextureAnim && resource->mTextureAnim->mRandomTexture) {
            ParticleTextureAnim *texAnim;
            u32 randomValue = AdvanceEmitRandom() >> 0x14;

            texAnim = resource->mTextureAnim;
            particle->mTextureIndex = texAnim->mTextureIndices[randomValue % texAnim->mFrameCount];
        } else if (header->mFlags.mHasTextureAnim && !resource->mTextureAnim->mRandomTexture) {
            particle->mTextureIndex = resource->mTextureAnim->mTextureIndices[0];
        } else {
            particle->mTextureIndex = header->mTextureIndex;
        }
        particle->mSecondTimeScale = 0xffff / resource->mHeader->mDrawParams.mSecondTimeLength;
        particle->mFirstTimeScale = 0xffff / particle->mLife;
        particle->mSecondTimeOffset = 0;
        if (header->mFlags.mRandomSecondTimeOffset) {
            particle->mSecondTimeOffset = AdvanceEmitRandom() >> 0x18;
        }
        emitIndex++;
    } while (emitIndex < emitCount);
}
