#include "code_0207b494.h"
#include "code_02075030.h"
#include "code_0206b374.h"
#include "code_0207782c.h"
#include "code_0207b9c4.h"
#include "code_0207bbac.h"
#include "code_0207bbf4.h"
#include "vram_alloc_joint_srt.h"

s32 (*data_0213cd30[8])() = {
    (s32(*)()) func_0207bd74,          (s32(*)()) func_0207bc7c,
    (s32(*)()) func_0207bbf4,          (s32(*)()) FillTexMtxNoResetTranslate,
    (s32(*)()) func_0207baa8,          (s32(*)()) func_0207b9c4,
    (s32(*)()) FillTexMtxNoResetScale, (s32(*)()) func_0207b950,
};

struct Unk0207b494B data_02151ec0[64];

void func_0207b950(struct Unk0207b950 *a0) {
    a0->mUnk_00 = 0x1000;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

void func_0207b804(struct Unk0207b804Z *a0) {
    struct Unk0207b804Y b0;

    if (a0->mUnk_00 & 8) {
        b0.mUnk_00 = 0x101610;
    } else {
        b0.mUnk_00 = 0x101810;
    }
    b0.mUnk_04 = 3;
    b0.mUnk_08.mUnk_40 = 2;
    b0.mUnk_08.mUnk_38 = 0;
    b0.mUnk_08.mUnk_2c = 0;
    b0.mUnk_08.mUnk_28 = 0;
    b0.mUnk_08.mUnk_24 = 0;
    b0.mUnk_08.mUnk_20 = 0;
    b0.mUnk_08.mUnk_1c = 0;
    b0.mUnk_08.mUnk_18 = 0;
    b0.mUnk_08.mUnk_0c = 0;
    b0.mUnk_08.mUnk_08 = 0;
    b0.mUnk_08.mUnk_3c = 0x1000;
    data_0213cd30[a0->mUnk_00 & 7](&b0.mUnk_08, a0);
    if (a0->mUnk_30 != 0x1000) {
        b0.mUnk_08.mUnk_00 = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08.mUnk_00 >> 12);
        b0.mUnk_08.mUnk_04 = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08.mUnk_04 >> 12);
        b0.mUnk_08.mUnk_30 = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08.mUnk_30 >> 12);
    }
    if (a0->mUnk_34 != 0x1000) {
        b0.mUnk_08.mUnk_10 = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08.mUnk_10 >> 12);
        b0.mUnk_08.mUnk_14 = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08.mUnk_14 >> 12);
        b0.mUnk_08.mUnk_34 = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08.mUnk_34 >> 12);
    }
    func_0207782c(b0.mUnk_00, (u32 *) &b0 + 1, 0x12);
}

void func_0207b6cc(struct Unk0207b6ccZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0207b6ccY b0;

    v1 = 0;
    v2 = a0->mUnk_00 & 0x18;
    if (v2 == 0) {
        func_0207782c(0x1b, a0->mUnk_1c, 3);
    }
    if ((a0->mUnk_00 & 4) == 0) {
        if (v2 != 0) {
            v1 = 1;
        } else {
            v3 = a0->mUnk_4c;
            v4 = a0->mUnk_10;
            b0.mUnk_00 = (s32) ((s64) v3 * v4 >> 12);
            v5 = a0->mUnk_50;
            v6 = a0->mUnk_14;
            b0.mUnk_04 = (s32) ((s64) v5 * v6 >> 12);
            v7 = a0->mUnk_54;
            v8 = a0->mUnk_18;
            b0.mUnk_08 = (s32) ((s64) v7 * v8 >> 12);
            func_0207782c(0x1c, &b0, 3);
        }
    }
    if ((a0->mUnk_00 & 2) == 0) {
        if (v1 != 0) {
            func_0207782c(0x19, a0->mUnk_28, 0xc);
        } else {
            func_0207782c(0x1a, a0->mUnk_28, 9);
        }
    } else if (v1 != 0) {
        func_0207782c(0x1c, &a0->mUnk_4c, 3);
    }
    if (v2 == 0) {
        func_0207782c(0x1b, &a0->mUnk_10, 3);
    }
    if ((a0->mUnk_00 & 1) != 0) {
        return;
    }
    func_0207782c(0x1b, a0->mUnk_04, 3);
}

void func_0207b494(struct Unk0207b494 *a0, const struct Unk0207b494B *a1, const u8 *a2, u32 a3) {
    u32 v1;
    u32 v2;

    v1 = a2[1];
    v2 = a2[2];
    if ((a3 & 4) != 0) {
        a0->mUnk_00 |= 1;
        if ((NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] & (1 << (v2 & 0x1f))) != 0) {
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] |= 1 << (v1 & 0x1f);
            a0->mUnk_00 |= 0x18;
        } else {
            MIi_CpuCopy32(&data_02151ec0[v2], &data_02151ec0[v1], sizeof(struct Unk0207b494B));
            MIi_CpuCopy32(&data_02151ec0[v2], &a0->mUnk_10, sizeof(struct Unk0207b494B));
        }
    } else {
        a0->mUnk_04.x = a1->mUnk_00.x;
        a0->mUnk_04.y = a1->mUnk_00.y;
        a0->mUnk_04.z = a1->mUnk_00.z;
        if ((NNS_G3dRS->mIsScaleCacheOne[v2 >> 5] & (1 << (v2 & 0x1f))) != 0) {
            MIi_CpuCopy32(a1, &data_02151ec0[v1], sizeof(struct Unk0207b494B));
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] &= ~(1 << (v1 & 0x1f));
            a0->mUnk_00 |= 0x18;
        } else {
            NNS_G3dRS->mIsScaleCacheOne[v1 >> 5] &= ~(1 << (v1 & 0x1f));
            data_02151ec0[v1].mUnk_00.x = (s32) ((s64) a1->mUnk_00.x * data_02151ec0[v2].mUnk_00.x >> 12);
            data_02151ec0[v1].mUnk_00.y = (s32) ((s64) a1->mUnk_00.y * data_02151ec0[v2].mUnk_00.y >> 12);
            data_02151ec0[v1].mUnk_00.z = (s32) ((s64) a1->mUnk_00.z * data_02151ec0[v2].mUnk_00.z >> 12);
            data_02151ec0[v1].mUnk_0c.x = (s32) ((s64) a1->mUnk_0c.x * data_02151ec0[v2].mUnk_0c.x >> 12);
            data_02151ec0[v1].mUnk_0c.y = (s32) ((s64) a1->mUnk_0c.y * data_02151ec0[v2].mUnk_0c.y >> 12);
            data_02151ec0[v1].mUnk_0c.z = (s32) ((s64) a1->mUnk_0c.z * data_02151ec0[v2].mUnk_0c.z >> 12);
            MIi_CpuCopy32(&data_02151ec0[v2], &a0->mUnk_10, sizeof(struct Unk0207b494B));
        }
    }
}
