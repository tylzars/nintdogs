#include "message_digest_reset_update.h"

// HMAC-SHA-1 of bin with key, written to digest; a key longer than 64 bytes is hashed down first. Does nothing if
// digest, bin or key is NULL or binLen or keyLen is 0.
void DGT_Hash2CalcHmac(u8 *digest, const u8 *binPtr, u32 binLen, const u8 *keyPtr, s32 keyLen) {
    u8 innerKeyBlock[HASH_BLOCK_SIZE];
    u8 outerKeyBlock[HASH_BLOCK_SIZE];
    u8 tempDigest[HASH_DIGEST_SIZE];
    DGTHash2Context ctx;
    u8 *tempDigestPtr;
    s32 keyIndex;

    tempDigestPtr = tempDigest;
    if (digest == NULL || binPtr == NULL || binLen == 0 || keyPtr == NULL || keyLen == 0) {
        return;
    }
    if (keyLen > HASH_BLOCK_SIZE) {
        DGT_Hash2Reset(&ctx);
        DGT_Hash2SetSource(&ctx, keyPtr, keyLen);
        DGT_Hash2GetDigest(&ctx, tempDigestPtr);
        keyPtr = tempDigestPtr;
        keyLen = HASH_DIGEST_SIZE;
    }
    for (keyIndex = 0; keyIndex < keyLen; keyIndex++) {
        innerKeyBlock[keyIndex] = *keyPtr ^ 0x36;
        outerKeyBlock[keyIndex] = *keyPtr++ ^ 0x5c;
    }
    for (; keyIndex < HASH_BLOCK_SIZE; keyIndex++) {
        innerKeyBlock[keyIndex] = 0x36;
        outerKeyBlock[keyIndex] = 0x5c;
    }
    DGT_Hash2Reset(&ctx);
    DGT_Hash2SetSource(&ctx, innerKeyBlock, HASH_BLOCK_SIZE);
    DGT_Hash2SetSource(&ctx, binPtr, binLen);
    DGT_Hash2GetDigest(&ctx, tempDigestPtr);
    DGT_Hash2Reset(&ctx);
    DGT_Hash2SetSource(&ctx, outerKeyBlock, HASH_BLOCK_SIZE);
    DGT_Hash2SetSource(&ctx, tempDigestPtr, HASH_DIGEST_SIZE);
    DGT_Hash2GetDigest(&ctx, digest);
}
