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

void UpdateParticleEmitter(struct Unk0215a070 *mgr, struct Unk02081174 *emtr, s32 unused) {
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
    void (*callback)(struct Unk02081174 *);
    u8 animTime[2];
    ParticleResourceFlags flags;
    struct ParticleAnimEntry animTable[4];
    struct ParticleAnimEntry childAnimTable[4];
    Vec3 accel;

    resource = emtr->mUnk_18;
    header = resource->mHeader;
    childAnim = resource->mChildAnim;
    animCount = 0;
    flags = header->mFlags;
    behaviorCount = resource->mBehaviorCount;
    dragFactor = header->mDragFactor + 0x180;
    emitFrameCount = header->mEmitFrameCount;
    if ((emitFrameCount == 0 || emtr->mUnk_38 < emitFrameCount) && emtr->mUnk_38 % emtr->mUnk_5c == 0) {
        if (emtr->mUnk_1c_0 == 0 && emtr->mUnk_1c_1 == 0 && emtr->mUnk_1c_4 != 0) {
            SPLEmitter_EmitParticles(emtr, &mgr->mUnk_14);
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
    particle = emtr->mUnk_08.mFront;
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
                particle->mOffset = emtr->mUnk_20;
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
            particle->mEmitterPosition.x += particle->mVelocity.x + emtr->mUnk_2c.x;
            particle->mEmitterPosition.y += particle->mVelocity.y + emtr->mUnk_2c.y;
            particle->mEmitterPosition.z += particle->mVelocity.z + emtr->mUnk_2c.z;
            if (hasChildAnim != 0) {
                life = particle->mLife << 0xc;
                startRate = childAnim->mStartLifeRate << 0xc;
                childAge = (particle->mAge << 0xc) - (MUL_FIXED12_ROUNDED(life, startRate) >> 8);
                if (childAge >= 0 && (childAge >> 0xc) % childAnim->mInterval == 0) {
                    SPLEmitter_EmitChildren(particle, emtr, &mgr->mUnk_14);
                }
            }
            if (emtr->mUnk_18->mHeader->mFlags.mFixedPolygonId) {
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
                SPLList_PushFront(&mgr->mUnk_14, SPLList_Erase(&emtr->mUnk_08, particle));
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
        child = emtr->mUnk_10.mFront;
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
                child->mOffset = emtr->mUnk_20;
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
            child->mEmitterPosition.x += child->mVelocity.x + emtr->mUnk_2c.x;
            child->mEmitterPosition.y += child->mVelocity.y + emtr->mUnk_2c.y;
            child->mEmitterPosition.z += child->mVelocity.z + emtr->mUnk_2c.z;
            if (emtr->mUnk_18->mHeader->mFlags.mFixedChildPolygonId) {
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
                SPLList_PushFront(&mgr->mUnk_14, SPLList_Erase(&emtr->mUnk_10, child));
            }
            child = nextChild;
        }
    }
    emtr->mUnk_38++;
    callback = emtr->mUnk_6c;
    if (callback == NULL) {
        return;
    }
    callback(emtr);
}
