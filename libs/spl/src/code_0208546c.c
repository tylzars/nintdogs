#include "code_0208546c.h"
#include "main/code_02081e6c.h"

void SPLAnim_Color(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    ParticleColorAnim *v1;
    ParticleResourceHeader *v4;
    s32 v2;
    s32 v3;
    s32 v5;

    v4 = res->mHeader;
    v1 = res->mColorAnim;
    v2 = v1->mFirstBlendStart;
    v3 = v1->mFirstBlendEnd;
    v5 = v1->mSecondBlendEnd;
    if (lifeRate < v2) {
        ptcl->mColor = v1->mStartColor;
        return;
    }
    if (lifeRate < v3) {
        s32 v6;
        s32 v7;
        s32 v8;
        s32 v9;
        s32 v10;
        s32 v11;
        s32 v12;
        s32 v13;

        v6 = v4->mColor & 0x1f;
        v7 = v1->mStartColor & 0x1f;
        v8 = (v4->mColor >> 5) & 0x1f;
        v9 = (v1->mStartColor >> 5) & 0x1f;
        v11 = (v4->mColor >> 0xa) & 0x1f;
        v10 = (v1->mStartColor >> 0xa) & 0x1f;
        v13 = v3 - v2;
        v12 = lifeRate - v2;
        if (v1->mBlend == 0) {
            v12 = v13;
        }
        ptcl->mColor = (v7 + v12 * (v6 - v7) / v13) | ((v9 + v12 * (v8 - v9) / v13) << 5) |
                       ((v10 + v12 * (v11 - v10) / v13) << 10);
        return;
    }
    if (lifeRate < v5) {
        s32 v6;
        s32 v7;
        s32 v8;
        s32 v9;
        s32 v10;
        s32 v11;
        s32 v12;
        s32 v13;

        v7 = v4->mColor & 0x1f;
        v9 = (v4->mColor >> 5) & 0x1f;
        v11 = (v4->mColor >> 0xa) & 0x1f;
        v8 = v1->mEndColor & 0x1f;
        v10 = (v1->mEndColor >> 5) & 0x1f;
        v6 = (v1->mEndColor >> 0xa) & 0x1f;
        v12 = lifeRate - v3;
        v13 = v5 - v3;
        if (v1->mBlend == 0) {
            v12 = v13;
        }
        ptcl->mColor = (v7 + v12 * (v8 - v7) / v13) | ((v9 + v12 * (v10 - v9) / v13) << 5) |
                       ((v11 + v12 * (v6 - v11) / v13) << 10);
        return;
    }
    ptcl->mColor = v1->mEndColor;
}
