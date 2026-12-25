#include "message_digest_finish.h"
#include "message_digest_reset_update.h"

// Pads the last block with 0x80 and zeroes, stores the bit count big end first in its last 8 bytes and hashes it.
void FinishHashMessage(DGTHash2Context *ctx) {
    if (ctx->mBufferLen > HASH_BLOCK_BIT_COUNT_OFFSET - 1) {
        ctx->mMessageBlock[ctx->mBufferLen++] = 0x80;
        while (ctx->mBufferLen < HASH_BLOCK_SIZE) {
            ctx->mMessageBlock[ctx->mBufferLen++] = 0;
        }
        HashMessageBlock(ctx);
        while (ctx->mBufferLen < HASH_BLOCK_BIT_COUNT_OFFSET) {
            ctx->mMessageBlock[ctx->mBufferLen++] = 0;
        }
    } else {
        ctx->mMessageBlock[ctx->mBufferLen++] = 0x80;
        while (ctx->mBufferLen < HASH_BLOCK_BIT_COUNT_OFFSET) {
            ctx->mMessageBlock[ctx->mBufferLen++] = 0;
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
