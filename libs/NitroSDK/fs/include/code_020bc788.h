#pragma once

#include "types.h"
#include "code_02071e20.h"
struct FieldCamera;
struct PointChain;
struct Unk020b8774B;
struct AgilityCamera;

extern s32 data_021402c4;
extern s32 data_021402c8;
extern s32 data_021402cc;

void func_020bc788(struct PointChain *a0);
s32 func_020bc938(struct PointChain *a0, s32 a1, s32 a2);
s32 func_020bc9d4(struct PointChain *a0, s32 a1, s32 a2);
s32 func_020bcaf0(struct PointChain *a0, s32 a1, s32 a2);
s32 func_020bcbb4(struct PointChain *a0, s32 a1, s32 a2);
void func_020bccdc(struct PointChain *a0, s32 a1, s32 a2);
void func_020bcdf0(struct PointChain *a0, s32 a1);
void func_020bcf5c(struct PointChain *a0);
void func_020bcfb0(struct PointChain *a0, s32 a1);
void func_020bcfc0(void *a0, s32 a1, void *a2);
void func_020bd010(void *a0, s32 a1);
void func_020bd018(struct PointChain *a0, s32 a1, void *a2);
void func_020bd030(struct PointChain *a0, s32 a1, void *a2);
void func_020bd04c(void *a0, s32 a1, void *a2);
void func_020bd064(void *a0, s32 a1, void *a2);
void func_020bd080(struct PointChain *a0, Vec3 *a1);
void func_020bd108(struct PointChain *a0, NNSFndHeapHandle a1, s32 a2, s32 a3);
void func_020bd1d8(struct AgilityCamera *a0, s32 a1);
void func_020bd200(struct AgilityCamera *a0, struct FieldCamera *a1);
