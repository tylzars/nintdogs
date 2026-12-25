#include "code_0207e670.h"
#include "code_0207e524.h"
#include "code_0207ec80.h"
#include "code_0207f3ec.h"
#include "code_02065194.h"
#include "code_0207eea0.h"

s32 DGTi_OverlayTableMode;

void OSi_IrqDma3(void) {
    OSi_IrqCallback(3);
}

void OSi_IrqTimer0(void) {
    OSi_IrqCallback(4);
}

void OSi_IrqTimer1(void) {
    OSi_IrqCallback(5);
}

void OSi_IrqTimer2(void) {
    OSi_IrqCallback(6);
}

void OSi_IrqTimer3(void) {
    OSi_IrqCallback(7);
}

void OS_WaitIrq(s32 clear, s32 irqFlags) {
    u32 enabled = OS_DisableInterrupts();
    struct IrqCheckView *dtcm;
    u32 *pendingFlags;

    if (clear) {
        ((struct IrqCheckView *) HW_DTCM)->mCheckFlags &= ~irqFlags;
    }
    OS_RestoreInterrupts(enabled);
    dtcm = (struct IrqCheckView *) HW_DTCM;
    if ((irqFlags & dtcm->mCheckFlags) != 0) {
        return;
    }
    pendingFlags = &dtcm->mCheckFlags;
    do {
        SleepThread(&OSi_IrqThreadQueue.mThreadMask);
    } while ((irqFlags & *pendingFlags) == 0);
}

s32 DGT_Hash2Reset(DGTHash2Context *ctx) {
    if (!ctx) {
        return 1;
    }
    ctx->mBitCountLow = 0;
    ctx->mBitCountHigh = 0;
    ctx->mBufferLen = 0;
    ctx->mWords[0] = 0x67452301;
    ctx->mWords[1] = 0xefcdab89;
    ctx->mWords[2] = 0x98badcfe;
    ctx->mWords[3] = 0x10325476;
    ctx->mWords[4] = 0xc3d2e1f0;
    ctx->mFinished = 0;
    ctx->mError = 0;
    return 0;
}

s32 DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest) {
    s32 clearIndex;
    s32 digestIndex;

    if (!ctx || !digest) {
        return 1;
    }
    if (ctx->mError != 0) {
        return ctx->mError;
    }
    if (ctx->mFinished == 0) {
        FinishHashMessage(ctx);
        for (clearIndex = 0; clearIndex < HASH_BLOCK_SIZE; clearIndex++) {
            ctx->mMessageBlock[clearIndex] = 0;
        }
        ctx->mBitCountLow = 0;
        ctx->mBitCountHigh = 0;
        ctx->mFinished = 1;
    }
    for (digestIndex = 0; digestIndex < HASH_DIGEST_SIZE; digestIndex++) {
        digest[digestIndex] = ctx->mWords[digestIndex >> 2] >> (3 - (digestIndex & 3) << 3);
    }
    return 0;
}

s32 DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length) {
    if (!length) {
        return 0;
    }
    if (!ctx || !input) {
        return 1;
    }
    if (ctx->mFinished) {
        ctx->mError = 3;
        return 3;
    }
    if (ctx->mError) {
        return ctx->mError;
    }
    while (length-- && !ctx->mError) {
        ctx->mMessageBlock[ctx->mBufferLen++] = *input;
        ctx->mBitCountLow += 8;
        if (ctx->mBitCountLow == 0) {
            ctx->mBitCountHigh++;
            if (ctx->mBitCountHigh == 0) {
                ctx->mError = 1;
            }
        }
        if (ctx->mBufferLen == HASH_BLOCK_SIZE) {
            HashMessageBlock(ctx);
        }
        input++;
    }
    return 0;
}

void HashMessageBlock(DGTHash2Context *ctx) {
    s32 shouldZeroWords = DGTi_OverlayTableMode;
    s32 savedWord6;
    s32 savedWord14;
    s32 loadIndex;
    s32 expandIndex;
    u32 mixedWord;
    u32 hashA;
    u32 hashB;
    s32 hashC;
    s32 hashD;
    s32 hashE;
    s32 *blockWords;
    s32 firstRound;
    s32 scheduleWord;
    s32 firstSum;
    s32 secondConstant;
    s32 secondRound;
    s32 secondSum;
    s32 thirdConstant;
    s32 thirdRound;
    s32 thirdSum;
    s32 fourthConstant;
    s32 fourthRound;
    s32 fourthSum;
    s32 fourthNextHashA;
    s32 nextHashA;
    struct HashRoundConstants roundConstants = {0x5a827999, 0x6ed9eba1, 0x8f1bbcdc, 0xca62c1d6};
    s32 schedule[81];

    blockWords = (s32 *) ctx->mMessageBlock;
    if (shouldZeroWords != 0) {
        savedWord6 = blockWords[6];
        savedWord14 = blockWords[14];
        blockWords[6] = 0;
        blockWords[14] = 0;
    }
    for (loadIndex = 0; loadIndex < 0x10; loadIndex++) {
        schedule[loadIndex] = ctx->mMessageBlock[loadIndex * 4] << 0x18;
        schedule[loadIndex] |= ctx->mMessageBlock[loadIndex * 4 + 1] << 0x10;
        schedule[loadIndex] |= ctx->mMessageBlock[loadIndex * 4 + 2] << 8;
        schedule[loadIndex] |= ctx->mMessageBlock[loadIndex * 4 + 3];
    }
    for (expandIndex = 0x10; expandIndex < 0x50; expandIndex++) {
        mixedWord = schedule[expandIndex - 0x10] ^
                    (schedule[expandIndex - 0xe] ^ (schedule[expandIndex - 3] ^ schedule[expandIndex - 8]));
        schedule[expandIndex] = (mixedWord << 1) | (mixedWord >> 0x1f);
    }
    hashA = ctx->mWords[0];
    hashB = ctx->mWords[1];
    hashC = ctx->mWords[2];
    hashD = ctx->mWords[3];
    hashE = ctx->mWords[4];
    for (firstRound = 0; firstRound < 0x14; firstRound++) {
        scheduleWord = schedule[firstRound];
        firstSum = scheduleWord + (hashE + (((hashA << 5) | (hashA >> 0x1b)) + ((hashB & hashC) | (~hashB & hashD))));
        nextHashA = roundConstants.mFirstRoundsConstant + firstSum;
        hashE = hashD;
        hashD = hashC;
        hashC = (hashB << 0x1e) | (hashB >> 2);
        hashB = hashA;
        hashA = nextHashA;
    }
    secondConstant = roundConstants.mSecondRoundsConstant;
    for (secondRound = 0x14; secondRound < 0x28; secondRound++) {
        secondSum = schedule[secondRound] + (hashE + (((hashA << 5) | (hashA >> 0x1b)) + (hashD ^ (hashB ^ hashC))));
        nextHashA = secondConstant + secondSum;
        hashE = hashD;
        hashD = hashC;
        hashC = (hashB << 0x1e) | (hashB >> 2);
        hashB = hashA;
        hashA = nextHashA;
    }
    thirdConstant = roundConstants.mThirdRoundsConstant;
    for (thirdRound = 0x28; thirdRound < 0x3c; thirdRound++) {
        thirdSum = schedule[thirdRound] +
                   (hashE + (((hashA << 5) | (hashA >> 0x1b)) + ((hashC & hashD) | (hashB & (hashC | hashD)))));
        nextHashA = thirdConstant + thirdSum;
        hashE = hashD;
        hashD = hashC;
        hashC = (hashB << 0x1e) | (hashB >> 2);
        hashB = hashA;
        hashA = nextHashA;
    }
    fourthConstant = roundConstants.mFourthRoundsConstant;
    for (fourthRound = 0x3c; fourthRound < 0x50; fourthRound++) {
        fourthSum = schedule[fourthRound] + (hashE + (((hashA << 5) | (hashA >> 0x1b)) + (hashD ^ (hashB ^ hashC))));
        fourthNextHashA = fourthConstant + fourthSum;
        hashE = hashD;
        hashD = hashC;
        hashC = (hashB << 0x1e) | (hashB >> 2);
        hashB = hashA;
        hashA = fourthNextHashA;
    }
    ctx->mWords[0] += fourthNextHashA;
    ctx->mWords[1] += hashB;
    ctx->mWords[2] += hashC;
    ctx->mWords[3] += hashD;
    ctx->mWords[4] += hashE;
    ctx->mBufferLen = 0;
    if (DGTi_OverlayTableMode != 0) {
        blockWords[6] = savedWord6;
        blockWords[14] = savedWord14;
    }
}
