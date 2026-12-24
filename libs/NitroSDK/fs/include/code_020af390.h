#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "matrix_4x3_basic_2.h"

struct NNSG3dRS;
struct ItemObject;
struct Unk020af650B;
struct Unk020b1becB;

struct Unk020af650B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ Vec3 mUnk_0c;
};

struct Unk020b1becB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

extern const u8 data_0212bfbc[];
extern const u8 data_0212bfcc[];
extern const u8 data_0212bfdc[];
extern const u8 data_0212bfec[];
extern const u8 data_0212bffc[];
extern const u8 data_0212c00c[];
extern const u8 data_0212c01c[];
extern const u8 data_0212c02c[];
extern const u8 data_0212c03c[];
extern const u8 data_0212c04c[];

void func_020af390(struct ItemObject *a0, s32 *a1);
void func_020af650(struct ItemObject *a0, Vec3 *a1);
void func_020af668(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af678(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af688(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af698(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af6a8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af6b8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af6c8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af6d8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af6e8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af6f8(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_020af708(struct NNSG3dRS *a0, MtxFx43 *a1, s32 a2);
s32 func_020af930(struct ItemObject *a0, s32 a1, s32 a2);
s32 func_020af9d8(struct ItemObject *a0, s32 a1, s32 a2);
s32 func_020afa38(struct ItemObject *a0, s32 a1);
s32 func_020afa9c(struct ItemObject *a0, s32 a1);
s32 func_020afb00(struct ItemObject *a0);
s32 func_020afb54(struct ItemObject *a0, s32 a1);
s32 func_020afbc4(struct ItemObject *a0);
s32 func_020afbf4(struct ItemObject *a0);
s32 func_020afc24(struct ItemObject *a0);
s32 func_020afc54(struct ItemObject *a0);
s32 func_020afc84(struct ItemObject *a0, s32 a1, void *a2, void *a3, s32 a4, void (*a5)(), void (*a6)(), void (*a7)(),
                  s32 (*a8)(), void (*a9)());
