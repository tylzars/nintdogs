#include "ov003/code_0215cfe0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215a0a0_ov003.h"
#include "code_020142a4.h"

static inline void func_ov003_0215dba4_inline(struct DogObject *a0, s32 a1) {
    func_0202d6e0(a0, a1);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x73, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x72, data_021384e0[a0->mDogIndex]);
    func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x74, data_021384e0[a0->mDogIndex]);
    func_02023580(a0);
    func_0208ff8c(0x51);
}

void func_ov003_0215dba4(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x29;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x4d;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025a74(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_0c);
}

void func_ov003_0215da90(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x4c;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_10);
}

void func_ov003_0215d97c(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x4d;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_14);
}

void func_ov003_0215d868(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x4e;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x49;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_18);
}

void func_ov003_0215d758(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f2;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_1c);
}

void func_ov003_0215d64c(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f4;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_20);
}

void func_ov003_0215d538(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x6a;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x51;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_24);
}

void func_ov003_0215d424(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x6b;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x55;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_28);
}

void func_ov003_0215d310(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x6c;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x51;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_2c);
}

void func_ov003_0215d1fc(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x6d;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[1] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x55;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_30);
}

void func_ov003_0215d0ec(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f6;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_34);
}

void func_ov003_0215cfe0(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[0] = (u16) ((u32) (v2 << 0x10) >> 0x1f) + 0x1f8;
    a0->mWinkKind = 4;
    func_02026c14(a0);
    func_02025538(a0);
    func_ov003_0215dba4_inline(a0, data_02139dd0.mUnk_38);
}
