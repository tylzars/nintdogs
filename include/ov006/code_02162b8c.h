#pragma once

#include "types.h"
#include "screen_data_unpack.h"

struct Unk02025bfc;
struct Unkov006_02162b8cW;
struct Unkov006_02162ef8Z;
struct Unkov006_02164264;

struct Unkov006_02162ef8Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

struct Unkov006_02162b8cW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

extern const u8 data_ov006_02163d5c[][8];
extern const s8 data_ov006_02163d84[][8][2][2];
extern void *data_ov006_02164024;
extern u8 data_ov006_0216402c[];
extern u8 data_ov006_02164044[];
extern u8 data_ov006_02164054[];
extern u8 data_ov006_0216406c[];
extern u8 data_ov006_02164080[];
extern u8 data_ov006_02164094[];
extern u8 data_ov006_021640a8[];

void func_ov006_02162b8c(void);
void func_ov006_02162ef8(void);
void func_ov006_02163050(void);
struct Unkov006_02164264 **func_ov006_02163408(void);
void func_ov006_0216341c(s32 *a0);
void func_ov006_02163600(struct Unk02025bfc *a0);
void func_ov006_02163634(struct Unk02025bfc *a0);
void func_ov006_02163678(struct Unk02025bfc *a0);
void func_ov006_021636b8(struct Unk02025bfc *a0);
void func_ov006_02163714(struct Unk02025bfc *a0);
void func_ov006_02163748(struct Unk02025bfc *a0);
void func_ov006_0216377c(struct Unk02025bfc *a0);
void func_ov006_021637c8(struct Unk02025bfc *a0);
void func_ov006_021637fc(struct Unk02025bfc *a0);
