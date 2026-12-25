#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct Motion;
struct Unk0207d42cB;
struct SoundEmitter;
struct ItemObject;
struct Unk020a7c84Z;
struct Unk020ad6fcB;
struct Unk020b8774B;
struct Unk020b89fc;
struct Unk020c3b7c;
struct Unk020c93d4;
struct Unk0213e900;
struct Unk020c95fcV;
struct Unk0213eac0;
struct Unk0214a3d0;
struct Unk021555fcB;

struct Unk020a7c84Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020ad6fcB {
    /* 00 */ struct Unk0214a3d0 *mUnk_00;
    /* 04 */ s32 mUnk_04[1];
    /* 08 */ s32 pad_08[2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unk0213eac0 *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk020c3b7c {
    /* 00 */ struct Unk0214a3d0 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0213e900 {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk0213eac0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk021555fcB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ struct Unk020b8774B mUnk_0c;
};

extern const s64 data_02124d24;
extern s32 data_0213e8f0;
extern s32 data_0213e8f4;
extern s32 data_0213e8f8;
extern s32 data_0213e8fc;
extern struct Unk0213e900 data_0213e900;
extern struct Unk021555fcB *data_021555fc;

void func_020a7924(struct ItemObject *a0, s32 a1);
void func_020a7af0();

static inline s32 NormalizeVecUnlessTiny_inline(Vec3 *vec) {
    if ((s64) vec->x * vec->x + (s64) vec->y * vec->y + (s64) vec->z * vec->z < data_02124d24) {
        return 0;
    }
    return func_02006a20(vec, vec);
}

static inline struct Unk020c3b7c *GetItemPhysicsWork_inline(struct ItemObject *item) {
    return item->mWork;
}

static inline void NormalizeVecUnlessTiny_inline2(Vec3 *vec) {
    if ((s64) vec->x * vec->x + (s64) vec->y * vec->y + (s64) vec->z * vec->z >= data_02124d24) {
        func_02006a20(vec, vec);
    }
}

static inline s32 func_01ff89d0_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= data_02124d24) {
        return func_02006a20(a0, a0);
    }
    return 0;
}
