#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct Unk0207d42cB;
struct Unk02140fe8;
struct Unk02123cfc_108;
struct Unk020cf098;
void func_020c722c(u8 *a0, s32 a1, s32 a2, s32 a3);
void *func_020c7184(struct Unk0207d42cB **a0, s32 a1);
NNSG3dResFileHeader *func_020c710c(struct Unk0207d42cB **a0);
void *func_020c7094(struct Unk0207d42cB **a0);
NNSG3dResFileHeader *func_020c7020(struct Unk0207d42cB **a0, u8 *a1);
void *func_020c6f9c(struct Unk0207d42cB **a0, u8 *a1);
void func_020c6edc(s32 *a0);
void *func_020c6ea0(u8 *a0);
struct Unk02140fe8 *func_020c6e68(void);
NNSG3dResFileHeader *func_020c6df0(struct Unk0207d42cB **a0);
NNSG3dResFileHeader *func_020c6d78(struct Unk0207d42cB **a0);
s32 func_020c6c18(NNSFndHeapHandle a0, s32 a1, struct Unk02123cfc_108 *a2);
void func_020c6a7c(NNSFndHeapHandle a0, s32 a1, s32 a2, struct Unk02123cfc_108 *a3);
struct Unk020cf098 *func_020c69a0(s32 *a0, s32 a1);
void func_020c6858(struct Unk020cf098 **a0, u8 (**a1)[0x13c], s32 *a2, s32 a3);

#include "main/code_020c665c.h"

struct Unk0207836c;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk020bad7c;
struct Unk020c7c48W;
struct Unk020ff1b4Y;
struct Unk02130fb0;
struct Unk02140fe8;

struct Unk02130fb0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
    /* 10 */ char *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s8 mUnk_18;
    /* 19 */ s8 mUnk_19;
    /* 1a */ s16 mUnk_1a;
};

struct Unk02158ac8 {
    /* 00 */ struct Unk02140fe8 *mUnk_00;
};

extern struct Unk02158ac8 data_02158ac8;
extern char *data_02140d40[];
extern char *data_02140d64[];

void func_020c729c(u8 *a0, s32 a1, s32 a2, s32 a3);
void *func_020c72e8(struct Unk0207d42cB **a0, s32 a1);
void *func_020c739c(struct Unk0207d42cB **a0, s32 a1);
struct Unk0207836c *func_020c744c(struct Unk0207d42cB **a0, s32 a1);
void *func_020c74f0(struct Unk0207d42cB **a0, s32 a1);
struct Unk02140fe8 *func_020c75bc(void);
struct Unk02140fe8 *func_020c75d0(s32 *a0);
struct Unk02140fe8 *func_020c7740(void);
void *func_020c7790(u8 *a0);
void func_020c77e0(void *a0, s32 a1);
