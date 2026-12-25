#include "particle_child_scale_anim.h"

void SPLAnim_ChildScale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    s32 scale;

    scale = res->mChildAnim->mEndScale;
    ptcl->mScale = scale + ((scale - 0x1000) * (lifeRate - 0xff)) / 0xff;
}
