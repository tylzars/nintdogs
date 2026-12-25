#pragma once

#include "types.h"
#include "keyed_message_digest.h"

struct HashRoundConstants;

struct HashRoundConstants {
    /* 0 */ s32 mFirstRoundsConstant;
    /* 4 */ s32 mSecondRoundsConstant;
    /* 8 */ s32 mThirdRoundsConstant;
    /* c */ s32 mFourthRoundsConstant;
};

extern s32 DGTi_OverlayTableMode;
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

struct IrqCheckView {
    /* 0000 */ u8 pad_0000[0x3ff8];
    /* 3ff8 */ u32 mCheckFlags;
};
