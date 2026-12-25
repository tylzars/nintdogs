#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct ItemObject;
void func_020aa550(struct ItemObject *a0);
void func_020aa380(struct ItemObject *a0);
void func_020aa218(struct ItemObject *a0);
void func_020aa550(struct ItemObject *a0);
void func_020aa380(struct ItemObject *a0);
void func_020aa218(struct ItemObject *a0);

#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02027418;
struct Unk0207d42cB;
struct Unk020bcfb0;

extern const u8 data_0212bf6c[];
extern const u8 data_0212bf7c[];
extern const u8 data_0212bf8c[];
extern const u8 data_0212bf9c[];
extern const u8 data_0212bfac[];
extern s32 data_0213e9d4;
extern s32 data_0213e9d8;
extern s32 data_0213e9f0;
extern s32 data_0213e9f8;
extern s32 data_0213e9fc;
extern struct Unk02027418 *data_027c0b64;

void func_020aa73c(struct ItemObject *a0, u8 *a1, u8 *a2);
void func_020aa940(struct ItemObject *a0);
void func_020aaa7c(struct ItemObject *a0);
void func_020aaa80(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020aac10(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020aad04(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020aadf8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020aaee8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020ab154(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020ab3d4(struct ItemObject *a0, Vec3 *a1);

#include "code_020742bc.h"

struct Motion;
struct SoundEmitter;
struct Unk020ab968B;
struct Unk020ac97c;
struct Unk020c3b60C;
struct Unk020c3f04;
struct Unk0210d688;
struct Unk0213eaa8B;
struct Unk02159e0c;
struct Unk02081174;

struct Unk020ab968B {
    /* 00 */ struct ModelObject *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14[1];
};

struct Unk020ac97c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0213eac0 *mUnk_14;
};

struct Unk0213eaa8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020c3b60C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020c3f04 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk0210d688 {
    /* 00 */ struct Unk020c3f04 *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
};

extern s32 data_0213ea2c;
extern s16 data_02155600;

void func_020ab418(struct ItemObject *a0);
void func_020ab454(struct ItemObject *a0);
s32 func_020ab664(s32 a0, s32 a1);
s32 func_020ab680(s32 *a0, Vec3 *a1);
void func_020ab784(void *a0, Vec3 *a1);
void func_020ab798(struct ItemObject *a0, Vec3 *a1);
void func_020ab7a8(struct ItemObject *a0);
void func_020ab804(struct ItemObject *a0);
void func_020ab948(struct ItemObject *a0);
void func_020ab968(struct ItemObject *a0, struct Unk0207d42cB **a1);
s32 func_020aba98(struct ItemObject *a0);
void func_020abaa4(struct ItemObject *a0, s32 a1);
s32 func_020abb3c(struct ItemObject *a0);
void func_020abb48(s32 a0);
void func_020abb70(struct Unk02159e0c *a0);
void func_020abbcc(struct Unk02159e0c *a0);
s32 func_020abcf0(s32 a0, s32 a1);
void func_020abcfc(struct ItemObject *a0);
void func_020abf28(struct ItemObject *a0);

extern s32 data_0213ea14;
extern s32 data_0213ea38;
extern s32 data_0213ea48;
extern s32 data_0213ea4c;
extern s32 data_0213ea50;
extern s32 data_0213ea54;
extern s32 data_0213ea58;
extern s32 data_0213ea5c;
extern s32 data_0213ea60;
extern s32 data_0213ea74;
extern s32 data_0213ea8c;
extern s32 data_0213ea90;
extern s32 data_0213ea94;
extern s32 data_0213ea98;
extern s32 data_0213ea9c;
extern s32 data_0215560c;
extern s32 data_02155610;

s32 func_020ac014(struct ItemObject *a0);

void func_020ac754(struct ItemObject *a0, s32 a1);

extern s32 data_0213ea30;
extern s32 data_0213ea34;
extern s32 data_0213ea64;
extern s32 data_0213ea68;
extern s32 data_0213ea70;
extern s32 data_0213ea78;
extern s32 data_0213ea7c;
extern s32 data_0213ea80;
extern s32 data_0213ea84;
extern s32 data_0213ea88;
extern s32 data_0213eaa0;
extern s16 data_02155604;
extern s16 data_02155608;
extern s32 data_02155614;
extern s32 data_02155618;

void func_020ac82c(struct ItemObject *a0, Vec3 *a1);
void func_020ac8bc(struct ItemObject *a0, Vec3 *a1);
void func_020ac96c(struct ItemObject *a0, Vec3 *a1);
void func_020ac97c(struct ItemObject *a0);
void func_020acc6c(struct ItemObject *a0);
void func_020acf4c(struct ItemObject *a0);

#include "code_020a7924.h"
#include "code_020a7af4.h"

struct Unk0213eac0;

extern s32 data_0213ea00;
extern s32 data_0213ea04;
extern s32 data_0213ea08;
extern s32 data_0213ea0c;
extern s32 data_0213ea10;
extern s32 data_0213ea18;
extern s32 data_0213ea1c;
extern s32 data_0213ea20;
extern s32 data_0213ea24;
extern s32 data_0213ea28;
extern s32 data_0213ea6c;
extern s32 data_0213eaa4;
extern struct Unk0213eac0 data_0213eac0[];

void func_020ad4c8(struct ItemObject *a0);
void func_020ad578(struct ItemObject *a0);
void func_020ad6f8(struct ItemObject *a0);
void func_020ad6fc(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ad784(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ad80c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ad894(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ad91c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ad9a4(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ada2c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adab4(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adb3c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adbc4(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adc4c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adcd4(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020add5c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adde4(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020ade6c(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020adef0(struct ItemObject *a0, struct Motion *a1, Vec3 *a2, s32 a3, s32 a4);

struct Unk020aef68B;

struct Unk020aef68B {
    /* 000 */ Vec3 mUnk_00[11];
    /* 084 */ Vec3 mUnk_84[11];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c[3];
    /* 118 */ s32 mUnk_118[1];
};

extern s32 data_0213ea3c;
extern s32 data_0213ea40;
extern s32 data_0213ea44;

s32 func_020ae108(s32 a0);
s32 func_020ae22c(struct ItemObject *a0);
s32 func_020ae268(struct ItemObject *a0);
s32 func_020ae274(struct ItemObject *a0);
void func_020ae298(s32 a0, struct ItemObject *a1);
void func_020ae350(struct ItemObject *a0);
void func_020ae464(struct ItemObject *a0);
void func_020ae4c0(struct ItemObject *a0);
void func_020ae5b4(struct ItemObject *a0);

static inline s32 func_0202a9cc_inline(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    return v1 == 0 || v1 == 2 ? 1 : a0->mStatus.mKind == 0x35 && func_020abb3c(a0) == 0;
}

static inline struct Unkov005_021650cc *func_ov005_021639d8_inline(struct ItemObject *a0) {
    return a0->mWork;
}
