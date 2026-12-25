#include "code_0207874c.h"
#include "code_02079730.h"

const struct RotPivotRow gRotPivotIndices[9] = {{4, {5, 7, 8}}, {3, {5, 6, 8}}, {3, {4, 6, 7}},
                                                {1, {2, 7, 8}}, {0, {2, 6, 8}}, {0, {1, 6, 7}},
                                                {1, {2, 4, 5}}, {0, {2, 3, 5}}, {0, {1, 3, 4}}};

BOOL getRotDataByIdx_(MtxFx33 *a0, const s16 *a1, const s16 *a2, u32 a3) {
    s32 *v1;
    const s16 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s16 v6;

    v1 = a0->mElements;
    if (a3 & 0x8000) {
        v1[0] = v1[1] = v1[2] = v1[3] = v1[4] = v1[5] = v1[6] = v1[7] = v1[8] = 0;
        v2 = &a1[(a3 & 0x7fff) * 3];
        v3 = v2[0] & 0xf;
        v4 = v2[1];
        v5 = v2[2];
        v1[v3] = (v2[0] & 0x10) ? -0x1000 : 0x1000;
        v1[gRotPivotIndices[v3].mFirstElement] = v4;
        v1[gRotPivotIndices[v3].mOtherElements[0]] = v5;
        v1[gRotPivotIndices[v3].mOtherElements[1]] = (v2[0] & 0x20) ? -v5 : v5;
        v1[gRotPivotIndices[v3].mOtherElements[2]] = (v2[0] & 0x40) ? -v4 : v4;
        return FALSE;
    } else {
        v2 = &a2[(a3 & 0x7fff) * 5];
        v4 = v2[4];
        v1[4] = v4 >> 3;
        v6 = v4 & 7;
        v4 = v2[0];
        v1[0] = v4 >> 3;
        v6 = (v6 << 3) | (v4 & 7);
        v4 = v2[1];
        v1[1] = v4 >> 3;
        v6 = (v6 << 3) | (v4 & 7);
        v4 = v2[2];
        v1[2] = v4 >> 3;
        v6 = (v6 << 3) | (v4 & 7);
        v4 = v2[3];
        v1[3] = v4 >> 3;
        v6 = (v6 << 3) | (v4 & 7);
        v1[5] = (v6 << 19) >> 19;
        return TRUE;
    }
}
