#pragma once

#include "types.h"
#include "screen_data_unpack.h"

struct Unk02025bfc;
struct Unkov006_02162ef8Z;
struct Unkov006_0216341cZ;
struct Unkov006_02164264;

struct Unkov006_02162ef8Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

struct Unkov006_0216341cZ {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 pad_01[0x157];
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ NNSG2dBinaryFileHeader *mUnk_160;
    /* 164 */ NNSG2dBinaryFileHeader *mUnk_164;
    /* 168 */ NNSG2dBinaryFileHeader *mUnk_168;
    /* 16c */ NNSG2dBinaryFileHeader *mUnk_16c;
    /* 170 */ u8 mUnk_170[0x4];
    /* 174 */ u8 mUnk_174[0x4];
    /* 178 */ u8 mUnk_178[0x4];
    /* 17c */ u8 mUnk_17c[0x4];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
};

extern u8 data_ov006_02163d5c[];
extern u8 data_ov006_02163d84[];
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
