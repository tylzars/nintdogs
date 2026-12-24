#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "code_020788ec.h"

struct Unk02079b0cT;

struct Unk02079b0cT {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x3];
};

extern const struct Unk02079b0cT data_02129248[];

void getJntSRTAnmResult_(const NNSG3dResJntAnm *a0, u32 a1, s32 a2, NNSG3dJntAnmResult *a3, Vec3 *a4);
void getMdlRot_(NNSG3dJntAnmResult *out);
