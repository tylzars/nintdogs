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

void UpdateParticleEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr, s32 unused) {
    ParticleInstance *next;
    struct ParticleResource *resource;
    ParticleResourceHeader *header;
    ParticleChildAnim *childAnim;
    u32 emitFrameCount;
    s32 behaviorCount;
    s32 dragFactor;
    ParticleColorAnim *colorAnim;
    ParticleTextureAnim *textureAnim;
    ParticleInstance *particle;
    s32 followEmitter;
    s32 hasChildAnim;
    s32 index;
    s32 life;
    s32 startRate;
    s32 childAge;
    s32 childAnimCount;
    ParticleInstance *child;
    ParticleInstance *nextChild;
    s32 childIndex;
    s32 behaviorIndex;
    s32 animCount;
    void (*callback)(struct ParticleEmitter *);
    u8 animTime[2];
    ParticleResourceFlags flags;
    struct ParticleAnimEntry animTable[4];
    struct ParticleAnimEntry childAnimTable[4];
    Vec3 accel;

    resource = emtr->mResource;
    header = resource->mHeader;
    childAnim = resource->mChildAnim;
    animCount = 0;
    flags = header->mFlags;
    behaviorCount = resource->mBehaviorCount;
    dragFactor = header->mDragFactor + 0x180;
    emitFrameCount = header->mEmitFrameCount;
    if ((emitFrameCount == 0 || emtr->mAge < emitFrameCount) && emtr->mAge % emtr->mEmitInterval == 0) {
        if (emtr->mEnding == 0 && emtr->mEmissionStopped == 0 && emtr->mStarted != 0) {
            SPLEmitter_EmitParticles(emtr, &mgr->mFreeParticles);
        }
    }
    if (flags.mHasScaleAnim != 0) {
        animCount++;
        animTable[0].mAnimate = SPLAnim_Scale;
        animTable[0].mTimeIndex = resource->mScaleAnim->mTimeIndex;
    }
    if (flags.mHasColorAnim != 0) {
        colorAnim = resource->mColorAnim;
        if (colorAnim->mRandomColor == 0) {
            animTable[animCount].mAnimate = SPLAnim_Color;
            animTable[animCount++].mTimeIndex = colorAnim->mTimeIndex;
        }
    }
    if (flags.mHasAlphaAnim != 0) {
        animTable[animCount].mAnimate = SPLAnim_Alpha;
        animTable[animCount++].mTimeIndex = resource->mAlphaAnim->mTimeIndex;
    }
    if (flags.mHasTextureAnim != 0) {
        textureAnim = resource->mTextureAnim;
        if (textureAnim->mRandomTexture == 0) {
            animTable[animCount].mAnimate = SPLAnim_Texture;
            animTable[animCount].mTimeIndex = textureAnim->mTimeIndex;
            animCount++;
        }
    }
    particle = emtr->mParticles.mFront;
    if (particle) {
        followEmitter = flags.mFollowEmitter;
        hasChildAnim = flags.mHasChildAnim;
        do {
            next = particle->mNext;
            animTime[0] = particle->mFirstTimeScale * particle->mAge >> 8;
            animTime[1] = particle->mSecondTimeOffset + (particle->mSecondTimeScale * particle->mAge >> 8);
            for (index = 0; index < animCount; index++) {
                animTable[index].mAnimate(particle, resource, animTime[animTable[index].mTimeIndex]);
            }
            accel.z = 0;
            accel.y = 0;
            accel.x = 0;
            if (followEmitter != 0) {
                particle->mEmitterPosition = emtr->mPosition;
            }
            for (index = 0; index < behaviorCount; index++) {
                resource->mBehaviors[index].mApply(resource->mBehaviors[index].mData, particle, &accel);
            }
            particle->mAngle += particle->mAngleSpeed;
            particle->mVelocity.x = particle->mVelocity.x * dragFactor >> 9;
            particle->mVelocity.y = particle->mVelocity.y * dragFactor >> 9;
            particle->mVelocity.z = particle->mVelocity.z * dragFactor >> 9;
            particle->mVelocity.x += accel.x;
            particle->mVelocity.y += accel.y;
            particle->mVelocity.z += accel.z;
            particle->mOffset.x += particle->mVelocity.x + emtr->mParticleShift.x;
            particle->mOffset.y += particle->mVelocity.y + emtr->mParticleShift.y;
            particle->mOffset.z += particle->mVelocity.z + emtr->mParticleShift.z;
            if (hasChildAnim != 0) {
                life = particle->mLife << 0xc;
                startRate = childAnim->mStartLifeRate << 0xc;
                childAge = (particle->mAge << 0xc) - (MUL_FIXED12_ROUNDED(life, startRate) >> 8);
                if (childAge >= 0 && (childAge >> 0xc) % childAnim->mInterval == 0) {
                    SPLEmitter_EmitChildren(particle, emtr, &mgr->mFreeParticles);
                }
            }
            if (emtr->mResource->mHeader->mFlags.mFixedPolygonId) {
                particle->mPolygonId = mgr->mPolygonIDFix;
            } else {
                particle->mPolygonId = mgr->mPolygonIDCurrent;
                mgr->mPolygonIDCurrent++;
                if (mgr->mPolygonIDCurrent > mgr->mPolygonIDMax) {
                    mgr->mPolygonIDCurrent = mgr->mPolygonIDMin;
                }
            }
            particle->mAge++;
            if (particle->mAge > particle->mLife) {
                SPLList_PushFront(&mgr->mFreeParticles, SPLList_Erase(&emtr->mParticles, particle));
            }
            particle = next;
        } while (particle);
    }
    if (flags.mHasChildAnim != 0) {
        childAnimCount = 0;
        if (childAnim->mHasScaleAnim != 0) {
            childAnimTable[childAnimCount].mAnimate = SPLAnim_ChildScale;
            childAnimTable[childAnimCount].mTimeIndex = 0;
            childAnimCount++;
        }
        if (childAnim->mHasAlphaAnim != 0) {
            childAnimTable[childAnimCount].mAnimate = SPLAnim_ChildAlpha;
            childAnimTable[childAnimCount].mTimeIndex = 0;
            childAnimCount++;
        }
        child = emtr->mChildParticles.mFront;
        if (childAnim->mUseBehaviors == 0) {
            behaviorCount = 0;
        }
        while (child) {
            nextChild = child->mNext;
            animTime[0] = (child->mAge << 8) / child->mLife;
            for (childIndex = 0; childIndex < childAnimCount; childIndex++) {
                childAnimTable[childIndex].mAnimate(child, resource, animTime[0]);
            }
            accel.z = 0;
            accel.y = 0;
            accel.x = 0;
            if (childAnim->mFollowEmitter != 0) {
                child->mEmitterPosition = emtr->mPosition;
            }
            for (behaviorIndex = 0; behaviorIndex < behaviorCount; behaviorIndex++) {
                resource->mBehaviors[behaviorIndex].mApply(resource->mBehaviors[behaviorIndex].mData, child, &accel);
            }
            child->mAngle += child->mAngleSpeed;
            child->mVelocity.x = child->mVelocity.x * dragFactor >> 9;
            child->mVelocity.y = child->mVelocity.y * dragFactor >> 9;
            child->mVelocity.z = child->mVelocity.z * dragFactor >> 9;
            child->mVelocity.x += accel.x;
            child->mVelocity.y += accel.y;
            child->mVelocity.z += accel.z;
            child->mOffset.x += child->mVelocity.x + emtr->mParticleShift.x;
            child->mOffset.y += child->mVelocity.y + emtr->mParticleShift.y;
            child->mOffset.z += child->mVelocity.z + emtr->mParticleShift.z;
            if (emtr->mResource->mHeader->mFlags.mFixedChildPolygonId) {
                child->mPolygonId = mgr->mPolygonIDFix;
            } else {
                child->mPolygonId = mgr->mPolygonIDCurrent;
                mgr->mPolygonIDCurrent++;
                if (mgr->mPolygonIDCurrent > mgr->mPolygonIDMax) {
                    mgr->mPolygonIDCurrent = mgr->mPolygonIDMin;
                }
            }
            child->mAge++;
            if (child->mAge > child->mLife) {
                SPLList_PushFront(&mgr->mFreeParticles, SPLList_Erase(&emtr->mChildParticles, child));
            }
            child = nextChild;
        }
    }
    emtr->mAge++;
    callback = emtr->mUpdateCallback;
    if (callback == NULL) {
        return;
    }
    callback(emtr);
}
