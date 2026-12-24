#include "code_0207e524.h"
#include "code_0207e670.h"

void func_0207e524(DGTHash2Context *a0) {
    s32 v1;
    s32 v2;
    int *v3;
    s32 v4;
    int *v5;
    s32 v6;
    int *v7;

    v1 = a0->mBufferLen;
    if (v1 > 0x37) {
        a0->mBufferLen = v1 + 1;
        a0->mMessageBlock[v1] = 0x80;
        v2 = a0->mBufferLen;
        v3 = &a0->mBufferLen;
        while (v2 < 0x40) {
            *v3 = *v3 + 1;
            a0->mMessageBlock[v2] = 0;
            v2 = a0->mBufferLen;
        }
        HashMessageBlock(a0);
        v4 = a0->mBufferLen;
        if (v4 < 0x38) {
            v5 = &a0->mBufferLen;
            do {
                *v5 = *v5 + 1;
                a0->mMessageBlock[v4] = 0;
                v4 = a0->mBufferLen;
            } while (v4 < 0x38);
        }
    } else {
        a0->mBufferLen = v1 + 1;
        a0->mMessageBlock[v1] = 0x80;
        v6 = a0->mBufferLen;
        v7 = &a0->mBufferLen;
        while (v6 < 0x38) {
            *v7 = *v7 + 1;
            a0->mMessageBlock[v6] = 0;
            v6 = a0->mBufferLen;
        }
    }
    a0->mMessageBlock[0x38] = a0->mBitCountHigh >> 0x18;
    a0->mMessageBlock[0x39] = a0->mBitCountHigh >> 0x10;
    a0->mMessageBlock[0x3a] = a0->mBitCountHigh >> 8;
    a0->mMessageBlock[0x3b] = a0->mBitCountHigh;
    a0->mMessageBlock[0x3c] = a0->mBitCountLow >> 0x18;
    a0->mMessageBlock[0x3d] = a0->mBitCountLow >> 0x10;
    a0->mMessageBlock[0x3e] = a0->mBitCountLow >> 8;
    a0->mMessageBlock[0x3f] = a0->mBitCountLow;
    HashMessageBlock(a0);
}
