#include "keyed_message_digest.h"

void func_0207ea5c(DGTHash2Context *a0, u8 *a1, ...);
void func_0207e970(DGTHash2Context *a0, const u8 *a1, u32 a2);
void func_0207eb18(DGTHash2Context *a0);

// HMAC-SHA-1 of bin with key, written to digest; a key longer than 64 bytes is hashed down first. Does nothing if
// digest, bin or key is NULL or binLen or keyLen is 0.
void DGT_Hash2CalcHmac(u8 *digest, const u8 *binPtr, u32 binLen, const u8 *keyPtr, s32 keyLen) {
    u8 innerKeyBlock[0x40];
    u8 outerKeyBlock[0x40];
    u8 tempDigest[0x14];
    DGTHash2Context ctx;
    u8 *tempDigestPtr;
    s32 keyIndex;

    tempDigestPtr = tempDigest;
    if (digest == 0 || binPtr == 0 || binLen == 0 || keyPtr == 0 || keyLen == 0) {
        return;
    }
    if (keyLen > 0x40) {
        func_0207eb18(&ctx);
        func_0207e970(&ctx, keyPtr, keyLen);
        func_0207ea5c(&ctx, tempDigestPtr);
        keyPtr = tempDigestPtr;
        keyLen = 0x14;
    }
    for (keyIndex = 0; keyIndex < keyLen; keyIndex++) {
        innerKeyBlock[keyIndex] = *keyPtr ^ 0x36;
        outerKeyBlock[keyIndex] = *keyPtr++ ^ 0x5c;
    }
    for (; keyIndex < 0x40; keyIndex++) {
        innerKeyBlock[keyIndex] = 0x36;
        outerKeyBlock[keyIndex] = 0x5c;
    }
    func_0207eb18(&ctx);
    func_0207e970(&ctx, innerKeyBlock, 0x40);
    func_0207e970(&ctx, binPtr, binLen);
    func_0207ea5c(&ctx, tempDigestPtr);
    func_0207eb18(&ctx);
    func_0207e970(&ctx, outerKeyBlock, 0x40);
    func_0207e970(&ctx, tempDigestPtr, 0x14);
    func_0207ea5c(&ctx, digest);
}
