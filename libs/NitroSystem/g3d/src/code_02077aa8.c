#include "code_02077aa8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02073dc4.h"
#include "code_020741cc.h"
#include "code_020742bc.h"
#include "code_0207782c.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources.h"
#include "render_object_resources_2.h"

const s8 data_02129148[256] = {
    1,  1,  3,  2,  2,  2,  4,  2,  2,  0,  9,  1,  3,  3,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, 2,  -1, 5,  3,  3,  0,  -1, 1,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2,  -1, 5,  3,  3,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 6,  4,  4,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1};

s32 func_02077dfc(struct Unk02077d9c *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = data_02129148[v1];
    if (v2 < 0) {
        return -1;
    }
    if (v2 == 0) {
        return v1 == 9 ? (a0->mUnk_02 + 1) * 3 : -1;
    }
    return v2;
}

struct Unk02077d9c *func_02077d9c(struct Unk02077d9c *a0, s32 a1) {
    struct Unk02077d9c *v1;
    s32 v2;
    u8 v3;

    v1 = a0;
    v2 = v1->mUnk_00 & 0x1f;
    if (v2 != 1) {
        v3 = a1 & 0x1f;
        do {
            if (v3 == v2) {
                return v1;
            }
            v1 = (struct Unk02077d9c *) ((u8 *) v1 + func_02077dfc(v1));
            v2 = v1->mUnk_00 & 0x1f;
        } while (v2 != 1);
    }
    return 0;
}

s32 func_02077d30(u8 *a0, void *a1, s32 a2) {
    struct Unk02077d9c *v2;
    s32 v1;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = func_02077d9c(a1, 6);
    while (v2 != 0) {
        v3 = v2->mUnk_02;
        if (v3 == a2) {
            v4 = v2->mUnk_01;
            if (v3 != v4) {
                a0[v1] = v4;
                v1++;
            }
        }
        v2 = func_02077d9c((struct Unk02077d9c *) ((u8 *) v2 + func_02077dfc(v2)), 6);
    }
    return v1;
}

s32 NNS_G3dResDefaultSetup(NNSG3dResFileHeader *file) {
    s32 v2;
    NNSG3dResTex *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v3;
    s32 v4;
    s32 v9;
    s32 v10;
    s32 v11;
    NNSG3dResMdlSet *v12;

    switch (file->mSigVal) {
        case 0x30444d42:
        case 0x30585442:
            v2 = 1;
            v3 = 1;
            v4 = 1;
            v5 = NNS_G3dGetTex(file);
            if (v5) {
                v6 = NNS_G3dTexGetRequiredSize(v5);
                v7 = NNS_G3dTex4x4GetRequiredSize(v5);
                v8 = NNS_G3dPlttGetRequiredSize(v5);
                if (v6 != 0) {
                    v9 = data_0213cd70(v6, 0, 0);
                    if (v9 == 0) {
                        v2 = 0;
                    }
                } else {
                    v9 = 0;
                }
                if (v7 != 0) {
                    v10 = data_0213cd70(v7, 1, 0);
                    if (v10 == 0) {
                        v3 = 0;
                    }
                } else {
                    v10 = 0;
                }
                if (v8 != 0) {
                    v11 = data_0213cd78(v8, v5->mTex4x4Info.mFlag & 0x8000, 0);
                    if (v11 == 0) {
                        v4 = 0;
                    }
                } else {
                    v11 = 0;
                }
                if (v2 == 0 || v3 == 0 || v4 == 0) {
                    data_0213cd7c(v11);
                    data_0213cd74(v10);
                    data_0213cd74(v9);
                    return 0;
                }
                NNS_G3dTexSetTexKey(v5, v9, v10);
                NNS_G3dPlttSetPlttKey(v5, v11);
                NNS_G3dTexLoad(v5, 1);
                NNS_G3dPlttLoad(v5, 1);
            }
            if (file->mSigVal == 0x30444d42) {
                v12 = NNS_G3dGetMdlSet(file);
                if (v5) {
                    NNS_G3dBindMdlSet(v12, v5);
                }
            }
            return 1;
        case 0x30414342:
        case 0x30414d42:
        case 0x30415442:
        case 0x30415642:
        case 0x30505442:
            return 1;
        default:
            return 0;
    }
}

void NNS_G3dGeSetBuffer(s32 *commandBuffer) {
    if (!data_02153dc0) {
        *commandBuffer = 0;
        data_02153dc0 = commandBuffer;
    }
}
