#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "code_02075030.h"
#include "code_020742bc.h"

struct Unk020c7c48W;
struct ObjectNode;

s32 func_01ffde40(struct Unk020c7c48W *a0, s16 a1, s32 a2);
void func_01ffdf78(struct ObjectNode *a0);
void func_01ffdfe4(void *a0);
void func_01ffe160(void *a0);
BOOL func_01ffe32c(NNSG3dJntAnmResult *a0, NNSG3dAnmObj *a1, u32 a2);
s32 func_01ffe3b8(NNSG3dJntAnmResult *a0, NNSG3dAnmObj *a1, s32 a2);
void func_01ffe4a0(const MtxFx43 *a0, NNSG3dJntAnmResult *a1, NNSG3dJntAnmResult *a2, s32 a3);
