#pragma once

#include "types.h"

struct Unk02025bfc;
struct Unkov006_02160774_109;
struct Unkov006_02161c64;
struct Unkov006_02161f1cS;
struct Unkov006_02161f1cT;
struct Unkov006_02161f1cU;
struct Unkov006_02161f1cX;
struct Unkov006_02161f1cY;
struct Unkov006_02161f1cZ;
struct Unkov006_021622ecY;
struct Unkov006_021622ecZ;
struct Unkov006_021625d0V;
struct Unkov006_021625d0W;
struct Unkov006_021625d0X;
struct Unkov006_021625d0Y;
struct Unkov006_021625d0Z;
struct Unkov006_02162718;
struct Unkov006_021627e8Z;
struct Unkov006_02164264;

struct Unkov006_02161f1cS {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[6];
};

struct Unkov006_02161f1cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161f1cU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov006_02161f1cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unkov006_02161f1cX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov006_02161f1cZ mUnk_04;
    /* 10 */ s32 pad_10[21];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 pad_70[21];
    /* c4 */ struct Unkov006_02161f1cY *mUnk_c4;
    /* c8 */ u8 mUnk_c8[0x4];
};

struct Unkov006_02161f1cY {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[1];
    /* 38 */ s32 mUnk_38;
};

struct Unkov006_021622ecY {
    /* 0 */ s32 mUnk_00[12];
};

struct Unkov006_021622ecZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov006_021625d0W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021625d0Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov006_021625d0V {
    /* 00 */ s32 pad_00[9];
    /* 24 */ struct Unkov006_021625d0W mUnk_24;
    /* 30 */ struct Unkov006_021625d0Z mUnk_30;
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov006_021625d0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021625d0X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov006_021625d0Z mUnk_08;
    /* 14 */ struct Unkov006_021625d0Y mUnk_14;
};

struct Unkov006_02162718 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)();
};

struct Unkov006_021627e8Z {
    /* 0 */ s32 mUnk_00[4];
};

extern u8 data_ov006_02163f54[];
extern u8 data_ov006_02163f9c[];
extern u8 data_ov006_02163fbc[];
extern s32 data_ov006_02163fd4;
extern u8 data_ov006_02163fd8[];
extern u8 data_ov006_02163ff0[];
extern u8 data_ov006_02163ff8[];
extern u8 data_ov006_0216400c[];
extern struct Unkov006_02164264 *data_ov006_02164264;

void func_ov006_02161f1c(struct Unkov006_02161c64 *a0);
void func_ov006_021622ec(struct Unkov006_02160774_109 *a0, s32 *a1, void *a2);
void func_ov006_021625cc(void);
void func_ov006_021625d0(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021625d0X *a2);
void func_ov006_02162718(struct Unkov006_02162718 *a0);
void func_ov006_02162744(struct Unkov006_02160774_109 *a0);
void func_ov006_0216278c(struct Unk02025bfc *a0);
void func_ov006_021627a8(void);
void func_ov006_021627e4(void);
s32 func_ov006_021627e8(s32 *a0);
struct Unkov006_02164264 *func_ov006_02162a30(s32 a0);
s32 func_ov006_02162a88(s32 a0);
