#pragma once

#include "types.h"
#include "code_0207d6f4.h"
#include "thread_creation_and_scheduling.h"

struct Unk02002e40;
struct Unk02002e48;
struct Unk02002fe8Z;
struct Unk02002ff8Z;
struct Unk02003250Z;
struct Unk0207d42cB;
struct Unk0207d42cC;
struct Unk0214d5fc;

struct Unk02002e40 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk02002e48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ struct Unk0207d42cB **mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk02002e48 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
};

struct Unk02002fe8Z {
    /* 00 */ OSThread *mUnk_00;
    /* 04 */ u64 mUnk_04;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ NNSFndHeapHandle mUnk_14;
    /* 18 */ u8 *mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 *mUnk_34;
};

struct Unk02002ff8Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 *mUnk_14;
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
extern u16 data_02124d10[];
extern u8 data_02134f20[];
extern u8 data_02134f2c[];
extern u8 data_02134f38[];
extern u8 data_02134f44[];
extern u8 data_02134f50[];
extern struct Unk02002e48 *data_0214cd58;
extern struct Unk02002fe8Z data_0214cd5c;
extern struct Unk02002e48 data_0214cd74;
extern struct Unk0214d5fc data_0214d5fc;

s32 func_02002e40(struct Unk02002e40 *a0);
void *func_02002e48(struct Unk02002e48 *a0);
struct Unk02002e48 *func_02002e50(void);
s32 func_02002e60(void *a0, void *a1);
void func_02002f8c(struct Unk02002e48 *a0, s32 (*a1)());
void func_02002f94(struct Unk02002e48 *a0, s32 (*a1)(), void *a2);
void func_02002fc0(struct Unk02002e48 *a0, s32 (*a1)());
s32 *func_02002fe8(void);
s32 *func_02002ff8(void);
void func_02003008(void (*a0)());
void func_0200303c(void);
void func_02003110(void);
void func_02003250(struct Unk02003250Z *a0);
void func_0200313c(void);
void func_020033f8(void);
