#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_020703a4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02002e40.h"

struct Unk02005e08;
struct Unk02005988;
struct Unk02005718;
struct Unk0200562c;
struct Unk02005690;
struct Unk0207d42cB;
struct Unk02004f00;
struct Unk0200493c;
struct Unk02004270Z;
struct Unk02003970;
struct Unk02003798;
void func_02005928(void);
NNSFndHeapHandle func_02003960(void *a0, u32 a1);
void *func_020038a8(void *a0, u32 a1);
void func_02003718(void *a0);
NNSFndHeapHandle func_0200360c(void *a0);
void func_0200347c(void);
void func_020033f8(void);
void func_02005e08(struct Unk02005e08 *a0);
void func_02005de4(struct Unk02005988 *a0, s32 a1);
void func_02005dc0(struct Unk02005988 *a0, s32 a1);
struct Unk02005988 *func_02005d68(struct Unk02005988 *a0, s32 a1);
void func_02005c84(struct Unk02005988 *a0);
void func_02005a68(struct Unk02005988 *a0);
void func_020059f8(struct Unk02005988 *a0);
void func_02005988(struct Unk02005988 *a0);
void func_02005928(void);
s32 func_020058f0(void);
void func_02005718(struct Unk02005718 *a0, s32 a1);
void func_02005690(struct Unk0200562c *a0, struct Unk02005690 *a1);
struct Unk0200562c *func_0200562c(struct Unk0207d42cB **a0, void *a1);
void func_020055fc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_020055cc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_020055a4(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_0200557c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_02005554(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_0200552c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02005504(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_020054f8(struct Unk0200562c *a0, s32 a1);
void func_020054dc(struct Unk0200562c *a0, s32 a1, s32 a2);
void func_020054d4(struct Unk0200562c *a0, s32 a1);
void func_020054cc(struct Unk0200562c *a0, s32 a1);
void func_020054c4(struct Unk0200562c *a0, s32 a1);
void func_02004f00(struct Unk02004f00 *a0, s32 a1);
void func_0200493c(struct Unk0200493c *a0, s32 a1);
s32 func_020042d8(struct Unk02004270Z *a0);
struct Unk02004270Z **func_02004270(void);
s32 func_02004170(s32 a0);
s32 func_0200412c(void);
s32 func_02003fa4(void);
s32 func_02003eec(void);
s32 func_02003e4c(void);
s32 func_02003de8(s16 a0);
s32 func_02003db4(s16 a0);
s32 func_02003d80(s16 a0);
void func_02003d54(void);
void func_02003cf0(s16 a0);
void func_02003c90(s16 a0);
void func_02003c48(s16 a0);
void func_02003c00(s16 a0);
void func_02003bd4(void);
s32 func_02003aa0(void (*a0)(), void (*a1)());
s32 func_02003a6c(void);
s32 func_02003a50(void);
s32 func_02003a34(void);
s32 func_02003a00(void);
s32 func_020039e4(void);
s32 func_020039c8(void);
void func_020039b8(s32 a0, void (*a1)());
void func_02003970(NNSFndList *a0, s32 a1, struct Unk02003970 *a2);
NNSFndHeapHandle func_02003960(void *a0, u32 a1);
void func_02003908(void *a0, void *a1, s32 a2);
void *func_020038a8(void *a0, u32 a1);
u8 *func_02003850(void *a0, s32 a1, s32 a2);
s32 func_020037f4(void *a0);
s32 func_02003798(struct Unk02003798 *a0, s32 a1);
void func_02003718(void *a0);
s32 func_020036c0(void *a0, NNSG3dResFileHeader *a1, u8 *a2);
NNSFndHeapHandle func_0200360c(void *a0);
struct Unk0207d42cB **func_02003558(void *a0);
void *func_020034f0(void *a0, s32 a1);
s32 func_020034bc(void *a0);
void func_020034ac(struct Unk0207d42cB **a0);
void func_02003498(void);
void func_0200347c(void);
void func_020033f8(void);

extern struct Unk02003fa4X data_02134f5c;
void func_02005e64(void);
