#pragma once

#include "types.h"

struct Unk0214d624;
struct Unk0200657c;
struct Unk0214d5fc;
void func_0200657c(struct Unk0200657c *a0);
void func_02006410(s32 a0, struct Unk0214d5fc *a1);
void func_020063bc(void);
void func_02006350(void);
void func_02006338(s32 a0, s32 a1, s32 a2);
void func_020062a4(s32 a0, s32 a1);
void func_020061f4(s32 a0);
s32 func_0200615c(void);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "screen_data_unpack.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

struct Unk02003798;
struct Unk020068b4Z;
struct Unk02006c04;
struct Unk02073accY;
struct Unk02006c64B;
struct Unk02006c64C;
struct Unk02006cb4;
struct Unk02007040Z;
struct Unk02007344;
struct Unk02073a6cB;
struct Unk0207d42cB;
struct Unk0214cf5cB;
struct Unk0214d628B;
struct Unk0214d630;
struct Unk0214d670;
struct Unk0214d750B;

struct Unk020068b4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
};

struct Unk02006c04 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unk02073accY *mUnk_04;
};

struct Unk02006c64B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x6];
};

struct Unk02006c64C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02007040Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

struct Unk02007344 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u32 mUnk_10;
};

struct Unk02073a6cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0214cf5cB mUnk_08;
};

struct Unk0214d630 {
    /* 0 */ void *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0214d670 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

struct Unk0214d750B {
    /* 00 */ struct RTCDate mUnk_00;
    /* 10 */ struct RTCTime mUnk_10;
    /* 1c */ struct RTCDate mUnk_1c;
    /* 2c */ struct RTCTime mUnk_2c;
    /* 38 */ s32 mUnk_38;
    /* 3c */ TPData mUnk_3c;
};

extern void (*const data_02124d2c[])(void *, s32, u32);
extern const s16 data_02124e64[];
extern u8 data_02134f6c[];
extern u8 data_02134f78[];
extern struct Unk02003798 *data_0214d62c;
extern struct Unk0214d630 data_0214d630[];
extern struct Unk0214d670 data_0214d670[];
extern struct Unk0214d750B *data_0214d750;
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);
