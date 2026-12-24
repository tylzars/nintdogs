#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "cell_data_unpack.h"
#include "screen_data_unpack.h"
#include "graphic_resource_unpack.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

struct Unk02006cb4;
struct Unk0207d42cB;
struct Unk02006c64B;
struct Unk02006c04;
struct Unk0214cf5cB;
struct Unk0214d628B;
struct Unk020068b4Z;
struct Unk0214d624;
s32 func_02006fc0(s32 a0);
s32 func_02006f88(s32 a0);
s32 func_02006f44(s32 a0);
s32 func_02006ed8(s32 a0);
s32 func_02006e70(s32 a0);
s32 func_02006e3c(s32 a0);
s32 func_02006dfc(s32 a0);
s32 func_02006db4(s32 a0);
s32 func_02006d24(s32 a0);
s32 func_02006fc0(s32 a0);
s32 func_02006f88(s32 a0);
s32 func_02006f44(s32 a0);
s32 func_02006ed8(s32 a0);
s32 func_02006e70(s32 a0);
s32 func_02006e3c(s32 a0);
s32 func_02006dfc(s32 a0);
s32 func_02006db4(s32 a0);
s32 func_02006d24(s32 a0);
struct Unk02006cb4 *func_02006cb4(struct Unk0207d42cB **a0, s32 a1);
void func_02006c64(struct Unk02006cb4 *a0, struct Unk02006c64B *a1);
void func_02006c04(struct Unk02006c04 *a0, void *a1, s32 *a2, void *a3, u16 a4, s32 a5);
NNSG2dCellDataBank *func_02006bd0(NNSG2dBinaryFileHeader *a0);
struct Unk0214cf5cB *func_02006b9c(NNSG2dBinaryFileHeader *a0);
NNSG2dPaletteData *func_02006b68(NNSG2dBinaryFileHeader *a0);
s32 func_02006a20(void *a0, void *a1);
void func_02006984();
struct Unk0214d628B *func_020068b4(void *a0, struct Unk020068b4Z *a1);
void func_020068b0();
void func_020068ac();
void func_020068a8();
struct Unk0214d628B **func_02006894(void);
void func_02006890(void);
void func_0200688c(void);
void func_020067c8(void);
void func_02006724(void);
s32 func_020066f0(u32 a0, void (*a1)());
s32 func_020066c0(u32 a0);
void func_020066bc();
s32 func_020066b8();
void func_0200669c(struct Unk0214d624 *a0);
void func_02006678(void);
void func_0200658c(void);
