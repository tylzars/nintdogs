#include "main/code_020327bc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02026bfc.h"
#include "code_02050fb8.h"
#include "itcm/code_01ff8058.h"

static inline void func_020327bc_inline(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_020327bc(struct Unk02051444 *a0, Vec3 *a1, s32 a2) {
    switch (a2) {
        case 0: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;

            func_020271d8((s32) a0, &m, 0xc);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x802), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x1cd4, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            a1->y += (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0xcd0 + 0x800) >> 12);
            break;
        }
        case 1: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;

            func_020271d8((s32) a0, &m, 0xc);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0xcd0), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x1338, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            a1->y += (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x1338 + 0x800) >> 12);
            break;
        }
        case 2: {
            s32 v = (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0xe6a + 0x800) >> 12);
            Vec3 b;

            *a1 = a0->mUnk_2dc;
            b = a0->mUnk_18c;
            func_01ff832c((struct Unkov003_0218927cY *) ((v >> 1)), (struct Unk0206ab00 *) &b,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            if (func_02051444(a0)) {
                b = a0->mUnk_1a4;
                func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 3)), (struct Unk0206ab00 *) &b,
                              (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            }
            a1->y += v;
            break;
        }
        case 3: {
            s32 v = (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0xe6a + 0x800) >> 12);
            Vec3 b;

            *a1 = a0->mUnk_2dc;
            b = a0->mUnk_18c;
            func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 1)), (struct Unk0206ab00 *) &b,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            if (func_02051444(a0)) {
                b = a0->mUnk_1a4;
                func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 3)), (struct Unk0206ab00 *) &b,
                              (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            }
            a1->y += v;
            break;
        }
        case 4: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0xc);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0xcd), (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 5: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0xc);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0xcd, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 6: {
            s32 v = (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0xcd0 + 0x800) >> 12);
            Vec3 b;

            *a1 = a0->mUnk_2d0;
            b = a0->mUnk_18c;
            func_01ff832c((struct Unkov003_0218927cY *) (v >> 1), (struct Unk0206ab00 *) &b, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            if (func_02051444(a0)) {
                b = a0->mUnk_1a4;
                func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 2)), (struct Unk0206ab00 *) &b,
                              (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            }
            b = a0->mUnk_1a4;
            func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 1)), (struct Unk0206ab00 *) &b,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            a1->y += v;
            break;
        }
        case 7: {
            s32 v = (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0xcd0 + 0x800) >> 12);
            Vec3 b;

            *a1 = a0->mUnk_2d0;
            b = a0->mUnk_18c;
            func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 1)), (struct Unk0206ab00 *) &b,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            if (func_02051444(a0)) {
                b = a0->mUnk_1a4;
                func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 2)), (struct Unk0206ab00 *) &b,
                              (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            }
            b = a0->mUnk_1a4;
            func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 1)), (struct Unk0206ab00 *) &b,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            a1->y += v;
            break;
        }
        case 8: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0xb);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0xcd, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x802), (struct Unk0206ab00 *) &b2,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            break;
        }
        case 9: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0xb);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0xcd, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x802, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 10: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x802, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x1cd4, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 11: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x1cd4, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x4ce), (struct Unk0206ab00 *) &b2,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            if (func_02051444(a0)) {
                a1->y += (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x1cd4 + 0x800) >> 12);
            } else {
                a1->y += (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x166c + 0x800) >> 12);
            }
            break;
        }
        case 12: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x1cd4, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            if (func_02051444(a0)) {
                a1->y += (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x1cd4 + 0x800) >> 12);
            } else {
                a1->y += (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x166c + 0x800) >> 12);
            }
            break;
        }
        case 13: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x1338), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x334), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0xc03, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 14: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x1338), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x334), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0xc03), (struct Unk0206ab00 *) &b2,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            break;
        }
        case 15: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x1806), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x19a, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0xb36, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 16: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x1806), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0x19a, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0xb36), (struct Unk0206ab00 *) &b2,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            break;
        }
        case 17: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x1338), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0xc03, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 18: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x12);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x1338), (struct Unk0206ab00 *) &b0,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0xc03), (struct Unk0206ab00 *) &b2,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            break;
        }
        case 19: {
            s32 v = (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x668 + 0x800) >> 12);
            MtxFx43 m;
            Vec3 b;

            func_020271d8((s32) a0, &m, 0x15);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            b = a0->mUnk_18c;
            func_01ff832c((struct Unkov003_0218927cY *) (v >> 1), (struct Unk0206ab00 *) &b, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            a1->y += v;
            break;
        }
        case 20: {
            s32 v = (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x668 + 0x800) >> 12);
            MtxFx43 m;
            Vec3 b;

            func_020271d8((s32) a0, &m, 0x19);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            b = a0->mUnk_18c;
            func_01ff832c((struct Unkov003_0218927cY *) (-(v >> 1)), (struct Unk0206ab00 *) &b,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            a1->y += v;
            break;
        }
        case 21: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x15);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0xcd), (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
        case 22: {
            MtxFx43 m;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8((s32) a0, &m, 0x19);
            func_01ff810c(&m, &a0->mUnk_1e0, &m);
            b0.x = m.mRows[0].x;
            b0.y = m.mRows[0].y;
            b0.z = m.mRows[0].z;
            b1.x = m.mRows[1].x;
            b1.y = m.mRows[1].y;
            b1.z = m.mRows[1].z;
            b2.x = m.mRows[2].x;
            b2.y = m.mRows[2].y;
            b2.z = m.mRows[2].z;
            func_020327bc_inline(a1, m.mRows[3].x, m.mRows[3].y, m.mRows[3].z);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4ce, (struct Unk0206ab00 *) &b0, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x99c), (struct Unk0206ab00 *) &b1,
                          (struct Unk020285d8B *) a1, (struct Unk020285d8B *) a1);
            func_01ff832c((struct Unkov003_0218927cY *) 0xcd, (struct Unk0206ab00 *) &b2, (struct Unk020285d8B *) a1,
                          (struct Unk020285d8B *) a1);
            break;
        }
    }
}
