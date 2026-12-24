#include "code_0207e670.h"
#include "code_0207e524.h"
#include "code_0207ec80.h"
#include "keyed_message_digest.h"
#include "code_0207ed20.h"
#include "code_0207f59c.h"
#include "code_02065194.h"

void func_0207ec40(void) {
    OSi_IrqCallback(3);
}

void func_0207ec30(void) {
    OSi_IrqCallback(4);
}

void func_0207ec20(void) {
    OSi_IrqCallback(5);
}

void func_0207ec10(void) {
    OSi_IrqCallback(6);
}

void func_0207ec00(void) {
    OSi_IrqCallback(7);
}

// non-matching: regs, order: ldr r2 at +0x34 vs ldr r1; the second ldr and add r6 at +0x38..+0x44 before ands vs after
// bxne at +0x4c
void func_0207eb80(s32 a0, s32 a1) {
    u32 v1 = OS_DisableInterrupts();

    if (a0 != 0) {
        *OFFSET_PTR(u32, HW_DTCM, 0x3ff8) &= ~a1;
    }
    OS_RestoreInterrupts(v1);
    while ((a1 & *OFFSET_PTR(u32, HW_DTCM, 0x3ff8)) == 0) {
        SleepThread((u16 *) &OSi_IrqThreadQueue);
    }
}

s32 func_0207eb18(DGTHash2Context *a0) {
    if (!a0) {
        return 1;
    }
    a0->mBitCountLow = 0;
    a0->mBitCountHigh = 0;
    a0->mBufferLen = 0;
    a0->mWords[0] = 0x67452301;
    a0->mWords[1] = 0xefcdab89;
    a0->mWords[2] = 0x98badcfe;
    a0->mWords[3] = 0x10325476;
    a0->mWords[4] = 0xc3d2e1f0;
    a0->mUnk_60 = 0;
    a0->mUnk_64 = 0;
    return 0;
}

// non-matching: size, frame: 12 bytes larger (0xc8 vs 0xbc); 12 words differ
void func_0207ea5c(DGTHash2Context *a0, u8 *a1, ...) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;

    if (!a0 || !a1) {
        return;
    }
    v1 = a0->mUnk_64;
    if (v1 != 0) {
        return;
    }
    if (a0->mUnk_60 == 0) {
        func_0207e524(a0);
        v2 = 0;
        v3 = 0;
        do {
            a0->mMessageBlock[v2] = v3;
            v2++;
        } while (v2 < 0x40);
        a0->mBitCountLow = v3;
        a0->mBitCountHigh = v3;
        a0->mUnk_60 = 1;
    }
    for (v5 = 0; v5 < 0x14; v5++) {
        a1[v5] = a0->mWords[v5 >> 2] >> (3 - (v5 & 3) << 3);
    }
}

s32 func_0207e970(DGTHash2Context *a0, const u8 *a1, u32 a2) {
    if (!a2) {
        return 0;
    }
    if (!a0 || !a1) {
        return 1;
    }
    if (a0->mUnk_60) {
        a0->mUnk_64 = 3;
        return 3;
    }
    if (a0->mUnk_64) {
        return a0->mUnk_64;
    }
    while (a2-- && !a0->mUnk_64) {
        a0->mMessageBlock[a0->mBufferLen++] = *a1;
        a0->mBitCountLow += 8;
        if (a0->mBitCountLow == 0) {
            a0->mBitCountHigh++;
            if (a0->mBitCountHigh == 0) {
                a0->mUnk_64 = 1;
            }
        }
        if (a0->mBufferLen == 0x40) {
            func_0207e670(a0);
        }
        a1++;
    }
    return 0;
}

// non-matching: size: 8 bytes smaller (0x2f8 vs 0x300); 135 words differ
void func_0207e670(DGTHash2Context *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 *v9;
    s32 v10;
    s32 *v11;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 *v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 *v32;
    s32 v33;
    s32 v34;
    struct Unk0207e670W b8;
    s32 b24[81];

    v1 = data_02153e00;
    b8.mUnk_00 = data_0213ce14.mUnk_00;
    v2 = (s32 *) a0->mMessageBlock;
    if (v1 != 0) {
        v3 = v2[6];
        v4 = v2[14];
        v2[6] = 0;
        v2[14] = 0;
    }
    v5 = 0;
    v6 = 1;
    v7 = 2;
    v8 = 3;
    v9 = b24;
    do {
        v9[v5] = a0->mMessageBlock[v5 * 4] << 0x18;
        v9[v5] = v9[v5] | (a0->mMessageBlock[v6] << 0x10);
        v9[v5] = v9[v5] | (a0->mMessageBlock[v7] << 8);
        v6 += 4;
        v9[v5] = v9[v5] | a0->mMessageBlock[v8];
        v5++;
        v7 += 4;
        v8 += 4;
    } while (v5 < 0x10);
    v10 = 0x10;
    v11 = b24;
    do {
        v12 = v11[v10 - 0x10] ^ (v11[v10 - 0xe] ^ (v11[v10 - 3] ^ v11[v10 - 8]));
        v11[v10] = (v12 << 1) | (v12 >> 0x1f);
        v10++;
    } while (v10 < 0x50);
    v13 = a0->mWords[0];
    v14 = a0->mWords[1];
    v15 = a0->mWords[2];
    v16 = a0->mWords[3];
    v17 = a0->mWords[4];
    v18 = 0;
    v19 = b24;
    do {
        v20 = v19[v18];
        v18++;
        v21 = b8.mUnk_00.mUnk_00 + (v20 + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + ((v14 & v15) | (~v14 & v16)))));
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v21;
    } while (v18 < 0x14);
    v22 = b8.mUnk_00.mUnk_04;
    v23 = 0x14;
    v24 = b24;
    do {
        v25 = v24[v23] + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + (v16 ^ (v14 ^ v15))));
        v23++;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v22 + v25;
    } while (v23 < 0x28);
    v26 = b8.mUnk_00.mUnk_08;
    v27 = 0x28;
    v28 = b24;
    do {
        v29 = v28[v27] + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + ((v15 & v16) | (v14 & (v15 | v16)))));
        v27++;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v26 + v29;
    } while (v27 < 0x3c);
    v30 = b8.mUnk_00.mUnk_0c;
    v31 = 0x3c;
    v32 = b24;
    do {
        v33 = v32[v31] + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + (v16 ^ (v14 ^ v15))));
        v31++;
        v34 = v30 + v33;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v34;
    } while (v31 < 0x50);
    a0->mWords[0] = a0->mWords[0] + v34;
    a0->mWords[1] = a0->mWords[1] + v14;
    a0->mWords[2] = a0->mWords[2] + v15;
    a0->mWords[3] = a0->mWords[3] + v16;
    a0->mWords[4] = a0->mWords[4] + v17;
    a0->mBufferLen = 0;
    if (data_02153e00 != 0) {
        v2[6] = v3;
        v2[14] = v4;
    }
}
