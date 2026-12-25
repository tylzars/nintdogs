#include "code_0207e524.h"
#include "code_0207e670.h"

void FinishHashMessage(DGTHash2Context *ctx) {
    s32 len;
    s32 fillPos;
    int *lenPtr;
    s32 zeroPos;
    int *lenPtr2;
    s32 padPos;
    int *lenPtr3;

    len = ctx->mBufferLen;
    if (len > 0x37) {
        ctx->mBufferLen = len + 1;
        ctx->mMessageBlock[len] = 0x80;
        fillPos = ctx->mBufferLen;
        lenPtr = &ctx->mBufferLen;
        while (fillPos < 0x40) {
            *lenPtr = *lenPtr + 1;
            ctx->mMessageBlock[fillPos] = 0;
            fillPos = ctx->mBufferLen;
        }
        HashMessageBlock(ctx);
        zeroPos = ctx->mBufferLen;
        if (zeroPos < 0x38) {
            lenPtr2 = &ctx->mBufferLen;
            do {
                *lenPtr2 = *lenPtr2 + 1;
                ctx->mMessageBlock[zeroPos] = 0;
                zeroPos = ctx->mBufferLen;
            } while (zeroPos < 0x38);
        }
    } else {
        ctx->mBufferLen = len + 1;
        ctx->mMessageBlock[len] = 0x80;
        padPos = ctx->mBufferLen;
        lenPtr3 = &ctx->mBufferLen;
        while (padPos < 0x38) {
            *lenPtr3 = *lenPtr3 + 1;
            ctx->mMessageBlock[padPos] = 0;
            padPos = ctx->mBufferLen;
        }
    }
    ctx->mMessageBlock[0x38] = ctx->mBitCountHigh >> 0x18;
    ctx->mMessageBlock[0x39] = ctx->mBitCountHigh >> 0x10;
    ctx->mMessageBlock[0x3a] = ctx->mBitCountHigh >> 8;
    ctx->mMessageBlock[0x3b] = ctx->mBitCountHigh;
    ctx->mMessageBlock[0x3c] = ctx->mBitCountLow >> 0x18;
    ctx->mMessageBlock[0x3d] = ctx->mBitCountLow >> 0x10;
    ctx->mMessageBlock[0x3e] = ctx->mBitCountLow >> 8;
    ctx->mMessageBlock[0x3f] = ctx->mBitCountLow;
    HashMessageBlock(ctx);
}
