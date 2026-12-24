#pragma once

#include "types.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_0200347c.h"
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
