#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020d2d84.h"
#include "code_020703a4.h"

struct Unk020861a4Z;
struct TagResult;
struct Unk0207d42cB;
struct ObjectNode;
struct Unk0210efa4B;
struct Unk020c95fcV;
struct ModelObject;
struct Unk020c93d4;
struct Camera;
struct GroupNode;
struct Unk020ca3a8;
struct Unk020ca530;
struct View3d;
struct Unk02085e88;
struct Unk02086528;
struct Unk02140fe8;

extern u8 data_02142c00[];
extern s32 data_02159e24;
extern struct View3d *data_02159e2c;

struct Unk020ca3a8 *func_020ca3a8(void *a0, NNSG3dResFileHeader *a1);
NNSFndList *func_020ca484(struct Unk0207d42cB **a0);
void func_020ca4a8(struct ObjectNode *a0, void (*a1)());
struct ObjectNode *func_020ca4b0(struct ObjectNode *a0, void (*a1)());
void func_020ca4b8(struct GroupNode *a0, struct ObjectNode *a1);
void func_020ca4f4(struct GroupNode *a0, struct ObjectNode *a1);
void func_020ca530(struct ObjectNode *a0, s32 a1);
struct ObjectNode *func_020ca574(struct Unk0207d42cB **a0);
void *func_020ca5d4(void *a0, s32 a1);
void *func_020ca5ec(void *a0, s32 a1);
struct Camera *func_020ca604(void *a0);
void func_020ca618(struct View3d *a0);
