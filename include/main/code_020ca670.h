#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020d2d84.h"
#include "code_020703a4.h"
#include "matrix_4x3_basic_2.h"

struct NNSG3dRS;

struct Unk020cb784Z;
struct Unk02085e88;
struct Unk02086528;
struct Unk020861a4Z;
struct ObjectNode;
struct ModelObject;
struct Unk020c95fcV;
struct Unk0207d42cB;
struct Unk020ca6f4;
s32 func_020cacf0();
s32 func_020cac88(struct Unk020cb784Z *a0, struct Unk02085e88 *a1, struct Unk02086528 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, u16 *(*a9)(s32, s32), s32 a10);
u16 *func_020cac38(s32 a0);
u16 *func_020cabcc(s32 a0, u32 a1);
s32 func_020cab80(u16 *a0);
s32 func_020caae0(struct ModelObject *a0);
void *func_020caa6c(void *a0, u32 a1, void *a2);
void func_020caa40(struct ModelObject *a0, s32 a1);
void func_020ca9b8(struct ModelObject *a0, struct Unk0207d42cB **a1, s32 a2);
void func_020ca970(struct ModelObject *a0, struct Unk0207d42cB **a1, s32 a2);
void func_020ca944(struct ModelObject *a0, struct Unk0207d42cB **a1, s32 a2);
void func_020ca918(struct ModelObject *a0, void *a1, s32 a2);
void func_020ca864(struct ModelObject *a0, s32 a1, struct Unk020c95fcV *a2);
void func_020ca7f0(struct ModelObject *a0, s32 a1, s32 a2);
void func_020ca7d8(struct ModelObject *a0, s32 a1, void (*a2)(struct NNSG3dRS *, MtxFx43 *));
void func_020ca7c8(struct ModelObject *a0, void *a1);
void func_020ca7b8(struct ModelObject *a0, void *a1);
void func_020ca7ac(struct ModelObject *a0, s32 a1);
void func_020ca7a0(struct ModelObject *a0, s32 a1);
void func_020ca78c(struct ModelObject *a0, s32 a1);
void func_020ca778(struct ModelObject *a0, s32 a1);
void func_020ca764(struct ModelObject *a0, s32 a1);
void func_020ca750(struct ModelObject *a0, s32 a1);
void func_020ca73c(struct ModelObject *a0, s32 a1);
void func_020ca6f4(struct Unk020ca6f4 *a0);
void func_020ca6c8(void *a0, struct ObjectNode *a1);
void func_020ca69c(void *a0, struct ObjectNode *a1);
void func_020ca670(void *a0, void *a1);
