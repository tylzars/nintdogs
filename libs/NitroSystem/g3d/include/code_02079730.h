#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "code_020788ec.h"

struct Unk02079b0cS;
struct Unk02079b0cT;
struct Unk02079b0c_108;
struct Unk02079b0c_109;

struct Unk02079b0cS {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unk02079b0cT {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x3];
};

struct Unk02079b0c_108 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unk02079b0c_109 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

extern const struct Unk02079b0cT data_02129248[];
extern struct Unk02079b0cS data_02129249[];
extern struct Unk02079b0c_108 data_0212924a[];
extern struct Unk02079b0c_109 data_0212924b[];

void func_02079730(const NNSG3dResJntAnm *a0, u32 a1, s32 a2, NNSG3dJntAnmResult *a3, Vec3 *a4);
void func_02079b0c(NNSG3dJntAnmResult *a0);
