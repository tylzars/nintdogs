#include "code_0207e670.h"
#include "code_0207e524.h"
#include "code_0207ec80.h"
#include "keyed_message_digest.h"
#include "code_0207ed20.h"
#include "code_0207f59c.h"
#include "code_02065194.h"

struct Unk0207e670V data_0213ce14 = {{0x5a827999, 0x6ed9eba1, -1894007588, -899497514}};
s32 data_02153e00;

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

void func_0207eb80(s32 a0, s32 a1) {
    u32 v1 = OS_DisableInterrupts();
    struct Unk0207eb80 *v3;
    u32 *v2;

    if (a0 != 0) {
        *OFFSET_PTR(u32, HW_DTCM, 0x3ff8) &= ~a1;
    }
    OS_RestoreInterrupts(v1);
    v3 = (struct Unk0207eb80 *) HW_DTCM;
    if ((a1 & v3->mUnk_3ff8) != 0) {
        return;
    }
    v2 = &v3->mUnk_3ff8;
    do {
        SleepThread((u16 *) &OSi_IrqThreadQueue);
    } while ((a1 & *v2) == 0);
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

s32 func_0207ea5c(DGTHash2Context *a0, u8 *a1) {
    s32 v2;
    s32 v3;
    s32 v5;

    if (!a0 || !a1) {
        return 1;
    }
    if (a0->mUnk_64 != 0) {
        return a0->mUnk_64;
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
    return 0;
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

void func_0207e670(DGTHash2Context *a0) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v10;
    u32 v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 *v2;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v33;
    s32 v34;
    s32 v35;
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
    for (v5 = 0; v5 < 0x10; v5++) {
        b24[v5] = a0->mMessageBlock[v5 * 4] << 0x18;
        b24[v5] |= a0->mMessageBlock[v5 * 4 + 1] << 0x10;
        b24[v5] |= a0->mMessageBlock[v5 * 4 + 2] << 8;
        b24[v5] |= a0->mMessageBlock[v5 * 4 + 3];
    }
    for (v10 = 0x10; v10 < 0x50; v10++) {
        v12 = b24[v10 - 0x10] ^ (b24[v10 - 0xe] ^ (b24[v10 - 3] ^ b24[v10 - 8]));
        b24[v10] = (v12 << 1) | (v12 >> 0x1f);
    }
    v13 = a0->mWords[0];
    v14 = a0->mWords[1];
    v15 = a0->mWords[2];
    v16 = a0->mWords[3];
    v17 = a0->mWords[4];
    v18 = 0;
    do {
        v20 = b24[v18];
        v18++;
        v21 = v20 + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + ((v14 & v15) | (~v14 & v16))));
        v35 = b8.mUnk_00.mUnk_00 + v21;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v35;
    } while (v18 < 0x14);
    v22 = b8.mUnk_00.mUnk_04;
    v23 = 0x14;
    do {
        v25 = b24[v23] + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + (v16 ^ (v14 ^ v15))));
        v35 = v22 + v25;
        v23++;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v35;
    } while (v23 < 0x28);
    v26 = b8.mUnk_00.mUnk_08;
    v27 = 0x28;
    do {
        v29 = b24[v27] + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + ((v15 & v16) | (v14 & (v15 | v16)))));
        v35 = v26 + v29;
        v27++;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v35;
    } while (v27 < 0x3c);
    v30 = b8.mUnk_00.mUnk_0c;
    for (v31 = 0x3c; v31 < 0x50; v31++) {
        v33 = b24[v31] + (v17 + (((v13 << 5) | (v13 >> 0x1b)) + (v16 ^ (v14 ^ v15))));
        v34 = v30 + v33;
        v17 = v16;
        v16 = v15;
        v15 = (v14 << 0x1e) | (v14 >> 2);
        v14 = v13;
        v13 = v34;
    }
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
