#pragma once

#include "types.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"

struct Unk02002e48;
struct Unk02002fe8Z;
struct Unk02003250Z;
struct Unk0207d42cB;
struct Unk0207d42cC;
struct Unk0214d5fc;

struct Unk02002e48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk02002e48 *mUnk_18;
    /* 1c */ NNSFndHeapHandle mUnk_1c;
};

struct Unk02002fe8Z {
    /* 00 */ OSThread *mUnk_00;
    /* 04 */ u64 mUnk_04;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ NNSFndHeapHandle mUnk_14;
    /* 18 */ struct Unk02002e48 mUnk_18;
};

struct Unk02003250Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04[13];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

struct Unk0207d42cC {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207d42cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk0207d42cB *mUnk_0c;
    /* 10 */ struct Unk0207d42cC mUnk_10;
};

struct Unk0214d5fc {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

s32 DC_StoreAll(void);
extern u8 data_02000000[];
extern const u16 data_02124d10[];
extern u8 data_02134f20[];
extern u8 data_02134f2c[];
extern u8 data_02134f38[];
extern u8 data_02134f44[];
extern u8 data_02134f50[];
extern struct Unk02002e48 *data_0214cd58;
extern struct Unk02002fe8Z data_0214cd5c;
extern struct Unk0214d5fc data_0214d5fc;

void *func_02002e40(struct Unk02002e48 *a0);
void *func_02002e48(struct Unk02002e48 *a0);
struct Unk02002e48 *func_02002e50(void);
s32 func_02002e60(void *a0, void *a1);
void func_02002f8c(struct Unk02002e48 *a0, s32 (*a1)());
void func_02002f94(struct Unk02002e48 *a0, s32 (*a1)(), s32 a2);
void func_02002fc0(struct Unk02002e48 *a0, s32 (*a1)());
NNSFndHeapHandle func_02002fe8(void);
NNSFndHeapHandle func_02002ff8(void);
void func_02003008(void (*a0)());
void func_0200303c(void);
void func_02003110(void);
void func_02003250(struct Unk02003250Z *a0);
void func_0200313c(void);

struct Unk02004270Z;

struct Unk02004270Z;
struct Unk0200493c;
struct Unk0200493cB;
struct Unk02004f00;
struct Unk02004f00B;

struct Unk0200493cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0200493c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0200493cB mUnk_04;
};

struct Unk02004f00B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02004f00 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02004f00B mUnk_04;
};

s32 MIi_CpuClearFast(s32 a0, void *a1, s32 a2);

#include "frame_heap_create_allocate_and_free.h"
#include "code_020703a4.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct RectTable;
struct Unk020cb9f8;
struct Unk020ff5e8Y;
struct Unk02102c34X;
struct Unk020fbde0;
struct Unk020cb9f8B;
struct Unk020036c0;
struct Unk02003798;
struct Unk02003798Z;
struct Unk02003970;
struct Unk02003fa4X;
struct Unk02003fa4Z;
struct Unk02004270Z;
struct Unk020042d8V;
struct Unk020042d8W;
struct Unk020042d8Y;
struct Unk020042d8Z;
struct Unk02005988;
struct Unk02006c64C;
struct Unk02006cb4;
struct Unk0207836c;
struct Unk0207d3c8;
struct Unk0207d42cB;
struct Unk0207dc90;
struct Unk0207e314;
struct Unk02085ce8;
struct Unk0209d824;
struct Unk0209ea14;
struct Unk020cbf5c;
struct Unk020ed370;
struct Unk020edfdc;
struct Unk020edfdcB;
struct Unk020edfdcC;
struct Unk020ee564;
struct Unk020ee564B;
struct Unk020eeac4;
struct Unk020eeac4B;
struct Unk020f1e64;
struct Unk020f1f90;
struct Unk020f2774;
struct Unk020f48ecZ;
struct Unk020f858c;
struct Unk020f8c2c;
struct Unk020f8ca0;
struct Unk020f8d5c;
struct Unk020f8f04B;
struct Unk020f931c;
struct Unk020f94a4;
struct Unk020f9c9c;
struct Unk020fbcb0;
struct Unk020fbf44B;
struct Unk020fc3f4;
struct Unk020fd6e4;
struct Unk020fdfd4;
struct Unk020ff1b4Y;
struct Unk020ff2b4;
struct Unk02100c38;
struct Unk02101df8;
struct Unk02103848;
struct Unk02104164;
struct Unk021054e4;
struct Unk021054e4B;
struct Unk0210759c;
struct Unk02107b64;
struct Unk02107f2c;
struct Unk0211e344B;
struct Unk02140fe8;
struct Unk02144f7cB;
struct Unk02073888B;
struct Unk02145f98B;
struct Unk021482b8;
struct Unk021482b8B;
struct Unk0214cf5cB;
struct Unk0214d758;
struct Unk02159eb4;
struct Unk02159eb8;
struct Unk0215a008;
struct Unk0215a028;

struct Unk0207dc90 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020036c0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk0207dc90 mUnk_24;
};

struct Unk02003798 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x28];
    /* 2c */ struct Unk0207d3c8 *mUnk_2c;
};

struct Unk02003798Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk02003970 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02003fa4X {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 (*mUnk_04)();
    /* 8 */ s32 (*mUnk_08)();
    /* c */ s32 (*mUnk_0c)();
};

struct Unk02003fa4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk020042d8Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020042d8Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020042d8W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020042d8V {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk02004270Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk020042d8Z mUnk_2c;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ struct Unk020042d8Y mUnk_3c;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ struct Unk02004f00 mUnk_4c;
    /* 5c */ struct Unk0200493c mUnk_5c;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ struct Unk02003fa4Z *mUnk_74;
    /* 78 */ struct Unk020042d8W mUnk_78;
    /* 86 */ u8 pad_86[0x2];
    /* 88 */ struct Unk020042d8V mUnk_88;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ struct Unk02004f00 mUnk_98;
    /* a8 */ struct Unk0200493c mUnk_a8;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s64 mUnk_c4;
    /* cc */ s64 mUnk_cc;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

struct Unk02005988 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ void (*mUnk_10)(struct Unk02005988 *);
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s16 mUnk_18;
    /* 1a */ s8 mUnk_1a[0xc0];
};

struct Unk02006cb4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unk02006c64C *mUnk_04;
};

struct Unk0207836c {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e;
};

struct Unk0207d3c8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0207d3c8 *mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unk0207e314 {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0209d824 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209ea14 {
    /* 0 */ NNSG2dBinaryFileHeader *mUnk_00;
    /* 4 */ Unk02085d14 *mUnk_04;
    /* 8 */ struct Unk0214cf5cB *mUnk_08;
};

struct Unk020cc510 {
    /* 0 */ struct Unk020cb9f8B *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020cbf5c {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ s16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ s16 mUnk_0a;
    /* 00c */ s16 mUnk_0c;
    /* 00e */ s16 mUnk_0e;
    /* 010 */ s16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ s16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ s16 mUnk_18;
    /* 01a */ s16 mUnk_1a;
    /* 01c */ u16 mUnk_1c;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 (*mUnk_24)();
    /* 028 */ u16 *(*mUnk_28)(u32, u32);
    /* 02c */ struct Unk020cb9f8 *mUnk_2c;
    /* 030 */ struct Unk020cb9f8B *mUnk_30;
    /* 034 */ u16 mUnk_34;
    /* 036 */ u8 pad_36[0x2];
    /* 038 */ u16 *mUnk_38[2];
    /* 040 */ s32 mUnk_40;
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ s16 mUnk_48;
    /* 04a */ u8 pad_4a[0x2];
    /* 04c */ s32 mUnk_4c[3];
    /* 058 */ s16 mUnk_58;
    /* 05a */ u16 mUnk_5a[0x100];
    /* 25a */ u8 pad_25a[0x2];
    /* 25c */ struct Unk020cc510 mUnk_25c[0x20];
    /* 35c */ s32 mUnk_35c;
};

struct Unk020ed370 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ NNSG2dBinaryFileHeader *mUnk_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ void *mUnk_1c;
};

struct Unk020fbf44B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
    /* c */ s16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

struct Unk020ee564 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020ee564B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02103848 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk020fdfd4 *mUnk_14;
    /* 18 */ struct Unk020fd6e4 *mUnk_18;
};

struct Unk02104164 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0211e344B *mUnk_04;
    /* 08 */ struct Unk020fbde0 *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk02085ce8 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unk02103848 mUnk_24;
};

struct Unk020edfdcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020edfdcC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020fbde0 *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020edfdc {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ void *mUnk_0c;
    /* 010 */ u8 pad_10[0x14];
    /* 024 */ struct Unk020ed370 mUnk_24;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x24c];
    /* 294 */ struct Unk020ee564 mUnk_294;
    /* 2a8 */ u8 pad_2a8[0x34];
    /* 2dc */ struct Unk020ee564B mUnk_2dc;
    /* 2fc */ u8 pad_2fc[0x22c];
    /* 528 */ struct Unk02104164 mUnk_528;
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0x4];
    /* 570 */ struct Unk020edfdcB mUnk_570;
    /* 590 */ u8 pad_590[0x22c];
    /* 7bc */ struct Unk020edfdcC mUnk_7bc;
};

struct Unk020eeac4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020eeac4B {
    /* 00 */ struct Unk020eeac4 mUnk_00;
    /* 10 */ s32 mUnk_10;
};

struct Unk020f1f90 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u16 *mUnk_04;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xc];
    /* 01c */ u16 mUnk_1c;
    /* 01e */ u16 mUnk_1e;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 pad_26[0x16e];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x4];
    /* 19c */ s32 mUnk_19c;
};

struct Unk020f1e64 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020f1f90 mUnk_18;
};

struct Unk020f2774 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02107b64 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ void (*mUnk_28)();
    /* 2c */ void (*mUnk_2c)();
    /* 30 */ void (*mUnk_30)();
    /* 34 */ void (*mUnk_34)();
    /* 38 */ void (*mUnk_38)();
};

struct Unk02107f2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
};

struct Unk020f48ecZ {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mUnk_48;
    /* 04c */ s16 mUnk_4c;
    /* 04e */ u8 pad_4e[0x2];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ struct Unk02107b64 mUnk_6c;
    /* 0a8 */ struct Unk02107b64 mUnk_a8;
    /* 0e4 */ struct Unk02107b64 mUnk_e4;
    /* 120 */ struct Unk02107b64 mUnk_120;
    /* 15c */ struct Unk02107b64 mUnk_15c;
    /* 198 */ struct Unk02107f2c mUnk_198;
    /* 1b8 */ struct Unk02107f2c mUnk_1b8;
    /* 1d8 */ struct Unk02107f2c mUnk_1d8;
    /* 1f8 */ struct Unk02107f2c mUnk_1f8;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u16 mUnk_228;
    /* 22a */ u8 pad_22a[0x2];
};

struct Unk020f8d5c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f94a4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 *mUnk_0c;
};

struct Unk020f858c {
    /* 000 */ u8 pad_00[0xce0];
    /* ce0 */ s32 mUnk_ce0;
    /* ce4 */ u8 pad_ce4[0x8];
    /* cec */ s32 mUnk_cec;
    /* cf0 */ s32 mUnk_cf0;
    /* cf4 */ u16 mUnk_cf4;
    /* cf6 */ u8 pad_cf6[0x16];
    /* d0c */ struct Unk020f8d5c mUnk_d0c;
    /* d14 */ s32 mUnk_d14;
    /* d18 */ s32 mUnk_d18;
    /* d1c */ s32 mUnk_d1c;
    /* d20 */ struct Unk020f94a4 mUnk_d20;
    /* d30 */ s32 mUnk_d30;
    /* d34 */ u8 pad_d34[0x10];
    /* d44 */ u16 mUnk_d44;
    /* d46 */ u8 pad_d46[0x2];
    /* d48 */ s32 mUnk_d48;
    /* d4c */ s16 mUnk_d4c;
    /* d4e */ u8 pad_d4e[0x6];
    /* d54 */ s32 mUnk_d54;
    /* d58 */ u8 pad_d58[0x4];
    /* d5c */ s32 mUnk_d5c;
    /* d60 */ u8 pad_d60[0xc];
    /* d6c */ u16 mUnk_d6c;
    /* d6e */ u8 pad_d6e[0x2];
    /* d70 */ s32 mUnk_d70;
    /* d74 */ u8 pad_d74[0xc];
    /* d80 */ s32 mUnk_d80;
    /* d84 */ struct Unk0209d824 mUnk_d84;
    /* d90 */ u8 pad_d90[0x4];
    /* d94 */ s32 mUnk_d94;
    /* d98 */ u8 pad_d98[0x4];
    /* d9c */ s32 mUnk_d9c;
};

struct Unk020f8c2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
};

struct Unk020f8ca0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020f8f04B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020f931c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk021482b8B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ char *mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ s8 mUnk_13;
    /* 14 */ u16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk021482b8 {
    /* 0 */ struct Unk021482b8B mUnk_00;
};

struct Unk02100c38 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
    /* 8 */ char *mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x12];
};

struct Unk021054e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)();
    /* 30 */ u8 pad_30[0xc];
};

struct Unk021054e4B {
    /* 0 */ u8 pad_00[0x3c];
};

struct Unk020f9c9cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f9c9c {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x4];
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x8];
    /* 030 */ u16 mUnk_30;
    /* 032 */ u8 pad_32[0x22];
    /* 054 */ u8 mUnk_54[0x14];
    /* 068 */ struct Unk021482b8 mUnk_68[1];
    /* 088 */ u8 pad_88[0x4];
    /* 08c */ s16 mUnk_8c[2];
    /* 090 */ u8 mUnk_90[0x4];
    /* 094 */ struct Unk02100c38 mUnk_94[1];
    /* 0b4 */ u8 pad_b4[0x18];
    /* 0cc */ struct Unk021054e4 mUnk_cc;
    /* 108 */ u8 pad_108[0x78];
    /* 180 */ struct Unk021054e4B mUnk_180;
    /* 1bc */ u8 pad_1bc[0x78];
    /* 234 */ s32 mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ u8 pad_23c[0x4];
    /* 240 */ s32 mUnk_240;
    /* 244 */ u8 pad_244[0x10];
    /* 254 */ struct Unk020f8c2c mUnk_254;
    /* 268 */ struct Unk020f9c9cB mUnk_268;
    /* 270 */ s16 mUnk_270;
    /* 272 */ u16 mUnk_272;
    /* 274 */ u8 pad_274[0x8c];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0x63c];
    /* 940 */ struct Unk0209ea14 mUnk_940[1];
    /* 94c */ s32 mUnk_94c;
    /* 950 */ u8 pad_950[0x4];
    /* 954 */ s16 mUnk_954[3];
    /* 95a */ s16 mUnk_95a[1];
};

struct Unk020fbcb0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020fc3f4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ Unk02085d14 *mUnk_08;
    /* c */ NNSG2dBinaryFileHeader *mUnk_0c;
};

struct Unk020ff2b4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 *mUnk_08;
    /* c */ FSArchive *mUnk_0c;
};

struct Unk02101df8 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s16 mUnk_08;
    /* 000a */ s16 mUnk_0a;
    /* 000c */ s16 mUnk_0c;
    /* 000e */ u8 pad_0e[0x6];
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u8 pad_16[0x802];
    /* 0818 */ u8 mUnk_818[0x4004];
    /* 481c */ u8 mUnk_481c[0x4];
};

struct Unk0210759c {
    /* 00 */ struct Unk020eeac4 mUnk_00;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk020eeac4B mUnk_14;
    /* 28 */ s32 mUnk_28;
};

struct Unk02140fe8 {
    /* 00 */ struct Unk02140fe8 *mUnk_00;
    /* 04 */ struct Unk02140fe8 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ FSArchive *mUnk_0c;
    /* 10 */ FSArchive *mUnk_10;
    /* 14 */ struct Unk02140fe8 *mUnk_14;
    /* 18 */ u8 *mUnk_18;
};

struct Unk02145f98B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 (*mUnk_1c)();
    /* 20 */ s32 (*mUnk_20)();
    /* 24 */ s32 (*mUnk_24)();
    /* 28 */ s32 (*mUnk_28)();
    /* 2c */ s32 (*mUnk_2c)();
    /* 30 */ s32 (*mUnk_30)();
};

struct Unk0214d758 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ s16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ void (*mUnk_0c)(struct Unk0214d758 *);
    /* 010 */ void (*mUnk_10)(struct Unk0214d758 *, s32);
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 mUnk_18;
    /* 01c */ s16 mUnk_1c;
    /* 01e */ s16 mUnk_1e;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u16 mUnk_22;
    /* 024 */ s16 mUnk_24[192];
    /* 1a4 */ s16 mUnk_1a4[192];
};

struct Unk02159eb4 {
    /* 000 */ struct Unk0215a028 *mUnk_00;
    /* 004 */ u8 pad_04[0x82c];
    /* 830 */ struct Unk020f2774 *mUnk_830;
    /* 834 */ u8 pad_834[0x4];
    /* 838 */ s32 mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ struct Unk02101df8 mUnk_840;
};

struct Unk02159eb8 {
    /* 0000 */ s16 mUnk_00;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ struct Unk020f1e64 mUnk_04;
    /* 01bc */ u8 pad_1bc[0x278c];
    /* 2948 */ struct Unk020f2774 mUnk_2948;
    /* 2949 */ u8 pad_2949[0x41cf];
    /* 6b18 */ struct Unk02159eb4 mUnk_6b18;
};

struct Unk0215a008 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02144f7cB *mUnk_0c;
    /* 010 */ struct Unk020fbcb0 mUnk_10;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 pad_4c[0x8];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 pad_5c[0xf8];
    /* 154 */ struct Unk020f931c mUnk_154;
    /* 160 */ struct Unk020f8f04B mUnk_160;
    /* 184 */ struct Unk020f8ca0 mUnk_184;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unk020ff5e8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ NNSG2dBinaryFileHeader *mUnk_08;
    /* 0c */ Unk02085d14 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02102c34X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct RectTable *mUnk_04;
    /* 08 */ struct Unk020fbde0 *mUnk_08;
    /* 0c */ Unk02085d14 *mUnk_0c;
    /* 10 */ struct Unk02073888B *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk02085ce8 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ struct Unk020ed370 mUnk_24;
    /* 44 */ s32 mUnk_44;
    /* 48 */ struct Unk020ff5e8Y mUnk_48[0x12];
    /* 288 */ struct Unk020cb9f8 *mUnk_288[3];
};

struct Unk0215a028 {
    /* 00000 */ s32 mUnk_00;
    /* 00004 */ NNSFndHeapHandle mUnk_04;
    /* 00008 */ struct Unk020ff2b4 mUnk_08;
    /* 00018 */ u8 pad_18[0x90];
    /* 000a8 */ s32 mUnk_a8;
    /* 000ac */ s32 mUnk_ac;
    /* 000b0 */ s32 mUnk_b0;
    /* 000b4 */ s32 mUnk_b4;
    /* 000b8 */ s32 mUnk_b8;
    /* 000bc */ s32 mUnk_bc;
    /* 000c0 */ struct Unk02145f98B *mUnk_c0;
    /* 000c4 */ struct Unk020f9c9c mUnk_c4;
    /* 00a20 */ u8 pad_a20[0x5e0];
    /* 01000 */ struct Unk020f858c mUnk_1000;
    /* 01da0 */ u8 pad_1da0[0x4];
    /* 01da4 */ s32 mUnk_1da4;
    /* 01da8 */ u8 pad_1da8[0x4];
    /* 01dac */ s16 mUnk_1dac;
    /* 01dae */ u8 pad_1dae[0x16];
    /* 01dc4 */ s32 mUnk_1dc4;
    /* 01dc8 */ s32 mUnk_1dc8;
    /* 01dcc */ u8 pad_1dcc[0x4];
    /* 01dd0 */ s32 mUnk_1dd0;
    /* 01dd4 */ s32 mUnk_1dd4;
    /* 01dd8 */ u8 pad_1dd8[0xc];
    /* 01de4 */ struct Unk02006cb4 *mUnk_1de4;
    /* 01de8 */ struct Unk02006cb4 *mUnk_1de8;
    /* 01dec */ struct Unk02102c34X mUnk_1dec[3];
    /* 025a8 */ struct Unk020edfdcC mUnk_25a8;
    /* 025bc */ u8 pad_25bc[0x280];
    /* 0283c */ struct Unk020fbf44B mUnk_283c[4][0x80];
    /* 0483c */ u32 mUnk_483c;
    /* 04840 */ u32 mUnk_4840;
    /* 04844 */ u32 mUnk_4844;
    /* 04848 */ u32 mUnk_4848;
    /* 0484c */ s64 mUnk_484c;
    /* 04854 */ s32 mUnk_4854;
    /* 04858 */ s32 mUnk_4858;
    /* 0485c */ s32 mUnk_485c;
    /* 04860 */ s32 mUnk_4860;
    /* 04864 */ s32 mUnk_4864;
    /* 04868 */ s32 mUnk_4868;
    /* 0486c */ s32 mUnk_486c;
    /* 04870 */ s32 mUnk_4870;
    /* 04874 */ s32 mUnk_4874;
    /* 04878 */ s32 mUnk_4878;
    /* 0487c */ s32 mUnk_487c;
    /* 04880 */ s32 mUnk_4880;
    /* 04884 */ s32 mUnk_4884;
    /* 04888 */ s32 mUnk_4888;
    /* 0488c */ s32 mUnk_488c;
    /* 04890 */ s32 mUnk_4890;
    /* 04894 */ s32 mUnk_4894;
    /* 04898 */ s32 mUnk_4898;
    /* 0489c */ u8 pad_489c[0x14];
    /* 048b0 */ s32 mUnk_48b0;
    /* 048b4 */ s16 mUnk_48b4;
    /* 048b6 */ s16 mUnk_48b6;
    /* 048b8 */ s32 mUnk_48b8;
    /* 048bc */ s32 mUnk_48bc;
    /* 048c0 */ s32 mUnk_48c0;
    /* 048c4 */ s32 mUnk_48c4;
    /* 048c8 */ u16 mUnk_48c8[0x200];
    /* 04cc8 */ struct Unk020cbf5c mUnk_4cc8;
    /* 05028 */ struct Unk020f48ecZ mUnk_5028;
    /* 05254 */ struct Unk0215a008 mUnk_5254;
    /* 053f4 */ struct Unk0210759c mUnk_53f4;
    /* 05420 */ u8 pad_5420[0xc8];
    /* 054e8 */ struct Unk02159eb8 mUnk_54e8;
    /* 11060 */ u8 pad_11060[0xdc];
    /* 1113c */ struct Unk020fc3f4 mUnk_1113c;
    /* 1114c */ u16 mUnk_1114c;
    /* 1114e */ u8 pad_1114e[0x2];
    /* 11150 */ s32 mUnk_11150;
    /* 11154 */ u16 mUnk_11154;
    /* 11156 */ u8 pad_11156[0x2];
    /* 11158 */ s32 mUnk_11158;
    /* 1115c */ s32 mUnk_1115c;
    /* 11160 */ u16 mUnk_11160;
    /* 11162 */ u16 mUnk_11162;
    /* 11164 */ u8 mUnk_11164;
    /* 11165 */ u8 pad_11165[0x3];
    /* 11168 */ s32 mUnk_11168;
};

s32 _ll_udiv();
extern struct Unk0207d42cB **data_0214cd94;
extern struct Unk02004270Z *data_0214cd98;
extern struct Unk02005988 data_0214cd9c;
extern struct Unk02005988 data_0214ce78;
extern struct Unk0214d758 data_0214d758;

struct Unk0200493c;

struct Unk02004f00;
struct Unk020054dcB;
struct Unk02005718;
struct Unk0200562c;
struct Unk02005690;
struct Unk02005988;
struct Unk0207d42cB;

struct Unk02005718 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

struct Unk02005690 {
    /* 00 */ u16 mUnk_00[4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e[13];
};

struct Unk020054dcB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk0200562c {
    /* 00 */ struct Unk02005690 mUnk_00;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02005718 mUnk_2c;
    /* 74 */ struct Unk020054dcB *mUnk_74;
    /* 78 */ struct Unk02005718 mUnk_78;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
};

struct Unk0200658cZ;
struct Unk02005988;
struct Unk02005e08;
struct Unk02006074Z;
struct Unk020062a4Z;
struct Unk0200657c;
struct Unk020067c8;
struct Unk02073888B;
struct Unk0214cf5cB;
struct Unk0214d5fc;
struct Unk0214d624;
struct Unk0214d628B;

struct Unk0214d624 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
};

struct Unk0200658cZ {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk02005e08 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unk02006074Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[7];
};

struct Unk020062a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
};

struct Unk0200657c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020067c8 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk02073888B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
};

struct Unk0214cf5cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ struct Unk02073888B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk0214d628B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk020067c8 *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

extern s32 data_0214cf54;
extern u8 data_0214cf60[];
extern u16 data_0214cfe0[];
extern struct Unk0214cf5cB *data_0214cf58;
extern struct Unk0214cf5cB *data_0214cf5c;
extern struct Unk020062a4Z data_0214d5e0;
extern struct Unk0214d624 data_0214d624;
extern struct Unk0214d628B *data_0214d628;

void func_02005e64(void);
void func_02005e64(void);
