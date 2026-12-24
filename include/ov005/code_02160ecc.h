#pragma once

#include "types.h"

struct Unk020138fcB;
struct Unkov005_02160eccW;
struct Unkov005_02161394Y;
struct Unkov005_02161394Z;
struct Unkov005_02161530;
struct Unkov005_02161530B;
struct Unkov005_0216165c;
struct Unkov005_0216165cC;
struct Unkov005_02161768S;
struct Unkov005_02161768W;

struct Unkov005_02160eccW {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_02161394Z {
    /* 0 */ s32 mUnk_00[1];
};

struct Unkov005_02161394Y {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
    /* 0c */ struct Unkov005_02161530 *mUnk_0c;
    /* 10 */ struct Unkov005_02161530 *mUnk_10;
    /* 14 */ struct Unkov005_02161530 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov005_02161530 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unkov005_02161530 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unkov005_02161530 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[7];
    /* 54 */ struct Unkov005_02161394Z mUnk_54;
    /* 58 */ s32 pad_58[6];
    /* 70 */ u16 mUnk_70;
};

struct Unkov005_02161530 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unkov005_02161530B *mUnk_08;
};

struct Unkov005_02161530B {
    /* 00 */ struct Unkov005_02161530B *mUnk_00;
    /* 04 */ struct Unkov005_02161530B *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unkov005_0216165c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov005_0216165cC **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x2];
    /* 5a */ u16 mUnk_5a;
};

struct Unkov005_0216165cC {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov005_02161768S {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_02161768W {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[3];
};

extern const s32 data_ov005_02165ce8[];
extern s32 data_ov005_02165e84;
extern s32 data_ov005_02165e88;
extern s32 data_ov005_02165e90;
extern s32 data_ov005_02165e94;
extern s32 data_ov005_02165e98;
extern s32 data_ov005_02165e9c;

void func_ov005_02160ecc(struct Unk020138fcB *a0);
void func_ov005_0216107c(struct Unk020138fcB *a0);
void func_ov005_02161220(struct Unk020138fcB *a0);
void func_ov005_02161394(void);
void func_ov005_02161530(struct Unkov005_02161530 *a0, s32 a1);
void func_ov005_0216165c(struct Unkov005_0216165c *a0);
void func_ov005_021616d0(s32 *a0);
void func_ov005_02161768(void *a0, s32 a1, Vec3 *a2, s32 *a3);

struct Unkov005_02165fa4;

extern const Vec3 data_ov005_02165d40[22];
extern s32 data_ov005_02165e8c;
extern s32 data_ov005_02165ea0;
extern s32 data_ov005_02165ea4;
extern s32 data_ov005_02165ea8;
extern s32 data_ov005_02165eac;
extern s32 data_ov005_02165eb0;
extern s32 data_ov005_02165eb4;
extern s16 data_ov005_02165eb8[];
extern struct Unkov005_02165fa4 *data_ov005_02165fa4;

void func_ov005_02161ae0(void *a0, Vec3 *a1, s32 *a2);
void func_ov005_02161c68(void *a0, Vec3 *a1, s32 *a2);
void func_ov005_02161dec(void *a0, s32 a1, Vec3 *a2);
struct Unkov005_02165fa4 *func_ov005_02162308(void);
void func_ov005_0216231c(void);
s32 func_ov005_021626c4(void);
void func_ov005_021626fc(s32 a0);
