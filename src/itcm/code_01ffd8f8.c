#include "itcm/code_01ffd8f8.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0203de80.h"
#include "code_02089a4c.h"
#include "main/code_0203ec80.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"

s16 data_02139c70[5][2] = {{2, 1}, {-1, -1}, {0, -1}, {-1, -1}, {-1, -1}};
s16 data_02139d94[5][6] = {
    {1, -1, 0, 0, 0, 0}, {2, 3, 4, -1, 0, 0}, {-1, 0, 0, 0, 0, 0}, {-1, 0, 0, 0, 0, 0}, {-1, 0, 0, 0, 0, 0}};

struct Unk0200cf88 *func_01ffdb08(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline u16 func_01ffd8f8_inline(u16 a0) {
    s32 v1;

    v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;
    data_0214da84->mUnk_00 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline void func_01ffd8f8_inline2(struct Unk0203ec80J *a0, u32 a1, s32 a2, s16 a3) {
    s8 v7;
    s32 v8;

    for (v7 = 0; v7 < 2; v7++) {
        v8 = data_02139c70[a1][v7];
        if (v8 == -1) {
            break;
        }
        func_0208aa80(&a0->mUnk_95c, v8, a2, a3 < 0);
    }
}

void func_01ffd8f8(struct Unk0203ec80J *a0, s32 a1, void *a2, s32 a3, s32 a4, s16 a5, s32 a6, s16 a7, s16 a8) {
    struct Unk020c95fcV *v1;
    s32 v3;
    s32 v10;
    s16 v12;
    s16 *v11;

    v1 = &a0->mUnk_74[(s16) a1];
    func_020c95fc(v1, a2);
    v1->mUnk_1c = a5 << 0xc;
    v1->mUnk_14 = a6;
    v3 = a7 + 1;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = a8;
    switch (v3) {
        case 1:
            break;
        case 0:
            v1->mUnk_20 = a4 << 0xc;
            break;
        case 2:
            v1->mUnk_20 = (s16) v1->mUnk_18 << 0xc;
            break;
        case 3:
            if (a4 == -1) {
                a4 = func_01ffd8f8_inline(v1->mUnk_18);
            }
            v1->mUnk_20 = a4 << 0xc;
            break;
        default:
            v1->mUnk_20 = a7 - 3 << 0xc;
            break;
    }
    func_01ffd8f8_inline2(a0, a1, a3, a5);
    v10 = data_02139d94[a1][0];
    v11 = (s16 *) ((u8 *) data_02139d94 + a1 * 12);
    v12 = 0;
    if (v10 == -1) {
        return;
    }
    do {
        if (a0->mUnk_17c[data_02139a84[v10]] == 0) {
            func_01ffd8f8(a0, v10, a2, a3, a4, a5, a6, a7, a8);
        }
        v10 = v11[v12];
        v12++;
    } while (v10 != -1);
}
