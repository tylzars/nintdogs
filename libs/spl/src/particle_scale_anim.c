#include "particle_scale_anim.h"

void SPLAnim_Scale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    ParticleScaleAnim *scaleAnim;
    s32 scale;
    s32 lo;
    s32 hi;

    scaleAnim = res->mScaleAnim;
    lo = scaleAnim->mMidStart;
    hi = scaleAnim->mMidEnd;
    if (lifeRate < lo) {
        scale = scaleAnim->mStartScale;
        ptcl->mScale = scale + (lifeRate * (scaleAnim->mMidScale - scale)) / lo;
        return;
    }
    if (lifeRate < hi) {
        ptcl->mScale = scaleAnim->mMidScale;
        return;
    }
    scale = scaleAnim->mEndScale;
    ptcl->mScale = scale + ((lifeRate - 0xff) * (scale - scaleAnim->mMidScale)) / (0xff - hi);
}
