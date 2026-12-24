#include "code_0208532c.h"

void func_02085390(ParticleInstance *v1, ParticleResource *v2, s32 v3) {
    ParticleAlphaAnim *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v4 = v2->mAlphaAnim;
    v6 = v4->mMidStartRate;
    v7 = v4->mMidEndRate;
    if (v3 < v6) {
        v5 = v4->mStartAlpha + (v3 * (v4->mMidAlpha - v4->mStartAlpha)) / v6;
    } else if (v3 < v7) {
        v5 = v4->mMidAlpha;
    } else {
        v5 = v4->mEndAlpha + ((v3 - 0xff) * (v4->mEndAlpha - v4->mMidAlpha)) / (0xff - v7);
    }
    v1->mAnimAlpha =
        (v5 * (0xff - ((v4->mAlphaRandom *
                        (s32) ((u32) (gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173) >> 24)) >>
                       8))) >>
        8;
}

void func_0208532c(ParticleInstance *v1, ParticleResource *v2, s32 v3) {
    ParticleTextureAnim *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v4 = v2->mTextureAnim;
    v5 = 0;
    v8 = v4->mFrameCount;
    if (v8 <= 0) {
        return;
    }
    v7 = v4->mFrameLength;
    v6 = 0;
    do {
        if (v3 < v6 + v7) {
            v1->mTextureIndex = v4->mTextureIndices[v5];
            return;
        }
        v6 += v4->mFrameLength;
        v5++;
    } while (v5 < v8);
}
