#pragma once

#include "types.h"
#include "keyed_message_digest.h"

struct Unk0207e670W;
struct Unk0207e670X;

struct Unk0207e670X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0207e670W {
    /* 0 */ struct Unk0207e670X mUnk_00;
};

extern s32 data_02153e00;
extern char HW_DTCM[];

void HashMessageBlock(DGTHash2Context *a0);
s32 DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length);
s32 DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest);
s32 DGT_Hash2Reset(DGTHash2Context *ctx);
void OS_WaitIrq(s32 clear, s32 irqFlags);
void OSi_IrqTimer3(void);
void OSi_IrqTimer2(void);
void OSi_IrqTimer1(void);
void OSi_IrqTimer0(void);
void OSi_IrqDma3(void);

struct Unk0207eb80 {
    /* 0000 */ u8 pad_0000[0x3ff8];
    /* 3ff8 */ u32 mUnk_3ff8;
};
