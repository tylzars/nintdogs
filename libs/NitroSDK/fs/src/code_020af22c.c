#include "code_020af22c.h"
#include "main/code_020ae7b8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02044898.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "code_02074848.h"

void func_020af38c(void) {}

void func_020af294(struct Unk020aef68 *a0) {
    struct Unk020aef68B *v1;
    s16 v2;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_214;
    func_020a7470((struct Unk020a7470 *) a0);
    a0->mUnk_20 |= 0x10;
    func_02044980(a0->mUnk_9c);
    func_020a80bc(a0, &b0, 0x1a000);
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x3000, &b12, &b0, &b12);
    b12.y = 0;
    for (v2 = 0; v2 < 11; v2++) {
        VEC_Subtract(&b12, &b0, &b24);
        func_01ff832c((s32) ((u32) v2 << 0xc) / 11, &b24, &b0, &v1->mUnk_00[v2]);
        v1->mUnk_84[v2].x = 0;
        v1->mUnk_84[v2].y = 0;
        v1->mUnk_84[v2].z = 0;
    }
    v1->mUnk_108 = 0;
}

void func_020af22c(struct Unk020aef68 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            func_020af294(a0);
            return;
        case 6:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 1:
        case 3:
        case 4:
        case 5:
        default:
            return;
    }
}
