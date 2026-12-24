#pragma once

#include "types.h"
#include "ov019/code_0215aa54.h"

struct Unkov019_0215ab28B;
struct Unkov019_0215ad78;
struct Unkov019_0215e5ccX;
struct Unkov019_0215e5ccY;
struct Unkov019_0215e5ccZ;
struct Unkov019_0215e6d8;
struct Unkov019_0215e6d8Z;
struct Unkov019_0215e8d4;
struct Unkov019_0215e954;
struct Unkov019_0215e97c;
struct Unkov019_0215e97cB;
struct Unkov019_0215e994;
struct Unkov019_0215e994B;
struct Unkov019_0215e9b8;
struct Unkov019_0215e9b8B;
struct Unkov019_0215e9d0;
struct Unkov019_0215e9d0B;
struct Unkov019_0215eaa8;
struct Unkov019_0215eaa8B;
struct Unkov019_0215ecb4;

struct Unkov019_0215e5ccX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215e5ccY {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 pad_20[3];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 mUnk_3c[0x70];
    /* ac */ struct Unkov019_0215e5ccZ *mUnk_ac;
};

struct Unkov019_0215e5ccZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215e6d8 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unkov019_0215ab28B mUnk_3c;
};

struct Unkov019_0215e6d8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215e8d4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov019_0215e954 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215e97c {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e97cB *mUnk_ac;
};

struct Unkov019_0215e97cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215e994 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e994B *mUnk_ac;
};

struct Unkov019_0215e994B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215e9b8 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e9b8B *mUnk_ac;
};

struct Unkov019_0215e9b8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215e9d0 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e9d0B *mUnk_ac;
};

struct Unkov019_0215e9d0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215eaa8 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215eaa8B *mUnk_ac;
};

struct Unkov019_0215eaa8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215ecb4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

extern s32 (*data_ov019_0215f2d8[])();
extern s32 (*data_ov019_0215f4c8[])();

void func_ov019_0215e5c8(void);
void func_ov019_0215e5cc(struct Unkov019_0215e5ccY *a0);
void func_ov019_0215e6d0(void);
void func_ov019_0215e6d4(void);
void func_ov019_0215e6d8(struct Unkov019_0215e6d8 *a0);
void func_ov019_0215e8d4(struct Unkov019_0215e8d4 *a0);
void func_ov019_0215e94c(void);
void func_ov019_0215e950(void);
void func_ov019_0215e954(struct Unkov019_0215e954 *a0);
void func_ov019_0215e97c(struct Unkov019_0215e97c *a0);
void func_ov019_0215e994(struct Unkov019_0215e994 *a0);
void func_ov019_0215e9b8(struct Unkov019_0215e9b8 *a0);
void func_ov019_0215e9d0(struct Unkov019_0215e9d0 *a0);
void func_ov019_0215e9e8(struct Unkov019_0215ad78 *a0);
void func_ov019_0215ea34(struct Unkov019_0215ad78 *a0);
void func_ov019_0215eaa8(struct Unkov019_0215eaa8 *a0);
void func_ov019_0215eac0(struct Unkov019_0215ad78 *a0);
void func_ov019_0215eb0c(struct Unkov019_0215ad78 *a0, s32 *a1);
void func_ov019_0215ecb4(struct Unkov019_0215ecb4 *a0);
void func_ov019_0215ecdc(void);
void func_ov019_0215ece0(void);
void func_ov019_0215ece4(void);
void func_ov019_0215ece8(void);
void func_ov019_0215ecec(void);
void func_ov019_0215ecf0(void);
