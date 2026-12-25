#include "particle_color_anim.h"

void SPLAnim_Color(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    ParticleColorAnim *colorAnim;
    ParticleResourceHeader *header;
    s32 firstBlendStart;
    s32 firstBlendEnd;
    s32 secondBlendEnd;

    header = res->mHeader;
    colorAnim = res->mColorAnim;
    firstBlendStart = colorAnim->mFirstBlendStart;
    firstBlendEnd = colorAnim->mFirstBlendEnd;
    secondBlendEnd = colorAnim->mSecondBlendEnd;
    if (lifeRate < firstBlendStart) {
        ptcl->mColor = colorAnim->mStartColor;
        return;
    }
    if (lifeRate < firstBlendEnd) {
        s32 headerRed;
        s32 startRed;
        s32 headerGreen;
        s32 startGreen;
        s32 startBlue;
        s32 headerBlue;
        s32 elapsed;
        s32 span;

        headerRed = header->mColor & 0x1f;
        startRed = colorAnim->mStartColor & 0x1f;
        headerGreen = (header->mColor >> 5) & 0x1f;
        startGreen = (colorAnim->mStartColor >> 5) & 0x1f;
        headerBlue = (header->mColor >> 0xa) & 0x1f;
        startBlue = (colorAnim->mStartColor >> 0xa) & 0x1f;
        span = firstBlendEnd - firstBlendStart;
        elapsed = lifeRate - firstBlendStart;
        if (colorAnim->mBlend == 0) {
            elapsed = span;
        }
        ptcl->mColor = (startRed + elapsed * (headerRed - startRed) / span) | ((startGreen + elapsed * (headerGreen - startGreen) / span) << 5) |
                       ((startBlue + elapsed * (headerBlue - startBlue) / span) << 10);
        return;
    }
    if (lifeRate < secondBlendEnd) {
        s32 endBlue;
        s32 headerRed;
        s32 endRed;
        s32 headerGreen;
        s32 endGreen;
        s32 headerBlue;
        s32 elapsed;
        s32 span;

        headerRed = header->mColor & 0x1f;
        headerGreen = (header->mColor >> 5) & 0x1f;
        headerBlue = (header->mColor >> 0xa) & 0x1f;
        endRed = colorAnim->mEndColor & 0x1f;
        endGreen = (colorAnim->mEndColor >> 5) & 0x1f;
        endBlue = (colorAnim->mEndColor >> 0xa) & 0x1f;
        elapsed = lifeRate - firstBlendEnd;
        span = secondBlendEnd - firstBlendEnd;
        if (colorAnim->mBlend == 0) {
            elapsed = span;
        }
        ptcl->mColor = (headerRed + elapsed * (endRed - headerRed) / span) | ((headerGreen + elapsed * (endGreen - headerGreen) / span) << 5) |
                       ((headerBlue + elapsed * (endBlue - headerBlue) / span) << 10);
        return;
    }
    ptcl->mColor = colorAnim->mEndColor;
}
