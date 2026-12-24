#include "main/code_02075838.h"
#include "registers.h"
#include "main/code_020042d8.h"
#include "code_02077a28.h"
#include "background_pointer_getters.h"
#include "geometry_clear_fog_and_matrix_stack.h"

struct Unk021524c0 data_021524c0[64];

static inline void func_02075838_inline(void *a0, u32 a1) {
    volatile u32 v0 = 0;
    MIi_CpuClearFast(v0, a0, a1);
}

void func_02075838(struct Unk02075838 *a0) {
    struct Unk02075838D *e;
    u32 n;
    u32 m;
    fx64 w;
    u8 *h;
    u32 i;
    s32 *c;
    s32 *v;
    u32 j;
    s32 p;
    struct {
        MtxFx43 m;
        MtxFx33 n;
    } s;

    e = (struct Unk02075838D *) ((u8 *) a0->mUnk_04->mUnk_04 + a0->mUnk_04->mUnk_04->mUnk_10);
    n = a0->mUnk_00[2];
    w = 0;
    h = a0->mUnk_00 + 3;
    func_02075838_inline(&s, sizeof(s));
    func_02077a28();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_STORE = 1;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    for (i = 0; i < n; i++) {
        j = h[1];
        m = a0->mUnk_cc[j >> 5] & (1 << (j & 31));
        c = data_021524c0[j].mUnk_00;
        if (!m) {
            a0->mUnk_cc[j >> 5] |= 1 << (j & 31);
            reg_G3_MTX_RESTORE = h[0];
            reg_G3_MTX_MODE = 1;
            G3_MultMtx43(&e[j].mUnk_00);
        }
        if (i != 0) {
            s.n.mElements[0] += (w * v[0]) >> 12;
            s.n.mElements[1] += (w * v[1]) >> 12;
            s.n.mElements[2] += (w * v[2]) >> 12;
            s.n.mElements[3] += (w * v[3]) >> 12;
            s.n.mElements[4] += (w * v[4]) >> 12;
            s.n.mElements[5] += (w * v[5]) >> 12;
            s.n.mElements[6] += (w * v[6]) >> 12;
            s.n.mElements[7] += (w * v[7]) >> 12;
            s.n.mElements[8] += (w * v[8]) >> 12;
        }
        if (!m) {
            while (G3X_GetClipMtx(c) != 0) {
            }
            reg_G3_MTX_MODE = 2;
            G3_MultMtx33(&e[j].mUnk_30);
        }
        v = ((struct Unk021524c0 *) data_021524c0[0].mUnk_40)[j].mUnk_00;
        p = h[2] << 4;
        s.m.mRows[0].x += ((s64) p * c[0]) >> 12;
        s.m.mRows[0].y += ((s64) p * c[1]) >> 12;
        s.m.mRows[0].z += ((s64) p * c[2]) >> 12;
        s.m.mRows[1].x += ((s64) p * c[4]) >> 12;
        s.m.mRows[1].y += ((s64) p * c[5]) >> 12;
        s.m.mRows[1].z += ((s64) p * c[6]) >> 12;
        s.m.mRows[2].x += ((s64) p * c[8]) >> 12;
        s.m.mRows[2].y += ((s64) p * c[9]) >> 12;
        s.m.mRows[2].z += ((s64) p * c[10]) >> 12;
        s.m.mRows[3].x += ((s64) p * c[12]) >> 12;
        s.m.mRows[3].y += ((s64) p * c[13]) >> 12;
        s.m.mRows[3].z += ((s64) p * c[14]) >> 12;
        w = p;
        h += 3;
        if (!m) {
            while (G3X_GetVectorMtx(v) != 0) {
            }
        }
    }
    s.n.mElements[0] += (w * v[0]) >> 12;
    s.n.mElements[1] += (w * v[1]) >> 12;
    s.n.mElements[2] += (w * v[2]) >> 12;
    s.n.mElements[3] += (w * v[3]) >> 12;
    s.n.mElements[4] += (w * v[4]) >> 12;
    s.n.mElements[5] += (w * v[5]) >> 12;
    s.n.mElements[6] += (w * v[6]) >> 12;
    s.n.mElements[7] += (w * v[7]) >> 12;
    s.n.mElements[8] += (w * v[8]) >> 12;
    G3_LoadMtx43(&s.n);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&s.m);
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_RESTORE = 1;
    reg_G3_MTX_MODE = 2;
    reg_G3_MTX_STORE = a0->mUnk_00[1];
    a0->mUnk_00 += (a0->mUnk_00[2] + 1) * 3;
}
