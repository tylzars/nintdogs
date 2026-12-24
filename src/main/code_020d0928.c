#include "main/code_020d0928.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02065134.h"
#include "code_02065508.h"
#include "main/code_020a2428.h"
#include "main/code_020cd01c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"

struct RTCTime data_02159e40;
struct RTCDate data_02159e4c;

s32 data_02143c0c = 1;
struct Unk02159e38B *data_02159e38;

u16 data_02159e34;
void *data_02159e3c;

static inline void func_020d135c_inline(struct Unk020d0cc8B *a0) {
    s16 i;

    a0->mUnk_00 = 0xffff;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    for (i = 0; i < 2; i++) {
        a0->mUnk_10[i] = 0;
    }
}

void func_020d135c(struct Unk02159e38B *a0) {
    s16 v1;

    for (v1 = 0; v1 < 3; v1++) {
        func_020d135c_inline(&a0->mUnk_143c[v1]);
        func_020d135c_inline(&(&a0->mUnk_143c[3])[v1]);
    }
    func_020d135c_inline((struct Unk020d0cc8B *) &a0->mUnk_140c);
    func_020d135c_inline((struct Unk020d0cc8B *) &a0->mUnk_14cc);
    for (v1 = 0; v1 < 5; v1++) {
        func_020d135c_inline(&a0->mUnk_14e4[v1]);
        func_020d135c_inline(&a0->mUnk_155c[v1]);
    }
}

void func_020d131c(struct Unk0207d42cB **a0) {
    struct Unk02159e38B *v1;

    v1 = func_020038a8((s32 *) a0, 0x15d4);
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    func_020d135c(v1);
    data_02159e38 = v1;
}

void func_020d12b0(struct Unk0207d42cB **a0) {
    s32 v1;

    v1 = OS_GetLockID();
    func_0200718c(&data_02159e4c, (&data_02159e40));
    data_02159e34 = v1;
    func_0206582c(0x1202);
    func_020d131c(a0);
    data_02159e3c = func_020034f0((s32 *) a0, 0x14c00);
}

s32 func_020d129c(void) {
    return data_02159e38->mUnk_00;
}

s32 func_020d128c(void) {
    return data_02143c0c;
}

static inline s32 func_020d1164_inline(s32 a0, s32 a1) {
    enum { func_020d1164_enum } v1;

    v1 = 0;
    return v1 + a0 + a1;
}

s32 func_020d1164(void *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk020d154c *v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v3 = 0;
    v2 = func_020d28d8(a1, a2);
    switch (a1) {
        case 0:
            v3 = func_020d1164_inline(0x13e00, 0);
            break;
        case 1:
            v3 = func_020d1164_inline(0, a2 * 0x900);
            break;
        case 2:
            v3 = func_020d1164_inline(0x1b00, a2 * 0x1ea0);
            break;
        case 6:
            v3 = func_020d1164_inline(0x14500, 0);
            break;
        case 3:
            v3 = func_020d1164_inline(0x16600, 0);
            break;
        case 4:
            v3 = func_020d1164_inline(0x7700, a2 * 0x900);
            break;
        case 5:
            v3 = func_020d1164_inline(0xa400, a2 * 0x1ea0);
            break;
    }
    if (!v2->mUnk_10) {
        v1 = func_020d17a8(v2, a0, a1, v3);
        v4 = func_020d154c(v2);
        if (v1 == 0) {
            v1 = v4;
        }
    }
    if (v1 == 3) {
        data_02143c0c = 0;
    }
    return v1;
}

s32 func_020d1144(void) {
    return func_020d1164(data_02159e3c, 0, 0);
}

s32 func_020d1124(void) {
    return func_020d1164(data_02159e3c, 6, 0);
}

s32 func_020d1100(s32 a0) {
    return func_020d1164(data_02159e3c, 1, (u16) a0);
}

s32 func_020d10dc(s32 a0) {
    return func_020d1164(data_02159e3c, 2, (u16) a0);
}

s32 func_020d10ac(void) {
    s32 v1;

    v1 = 0;
    if (data_02159e38->mUnk_141c->mUnk_6a8 == 0x444f473f) {
        v1 = 1;
    }
    return v1;
}

s32 func_020d0f88(void *a0) {
    u16 v1;
    u16 v2;
    u16 v3;
    u32 v4;
    u32 v5;

    func_020d1164(data_02159e3c, 0, 0);
    func_020d1164(data_02159e3c, 6, 0);
    for (v1 = 0; v1 < 3; v1++) {
        func_020d1164(data_02159e3c, 1, (u16) (s16) v1);
    }
    for (v2 = 0; v2 < 3; v2++) {
        func_020d1164(data_02159e3c, 2, (u16) (s16) v2);
    }
    func_020d1164(a0, 3, 0);
    for (v3 = 0; v3 < 5; v3++) {
        func_020d1164(a0, 4, v3);
    }
    for (v4 = 0; v4 < 5; v4 = v5 >> 0x10) {
        func_020d1164(a0, 5, v4);
        v5 = v4 + 1 << 0x10;
    }
    return v5;
}

static inline void func_020d0cc8_inline(struct Unk020d0cc8B *a0) {
    s16 i;

    if (a0->mUnk_0c != (s32) data_02159e3c) {
        a0->mUnk_00 = 0xffff;
        a0->mUnk_02 = 0;
        a0->mUnk_04 = 0;
        a0->mUnk_08 = 0;
        a0->mUnk_0c = 0;
        for (i = 0; i < 2; i++) {
            a0->mUnk_10[i] = 0;
        }
    }
}

void func_020d0cc8(void) {
    s16 v1;

    func_020d0cc8_inline((struct Unk020d0cc8B *) &data_02159e38->mUnk_140c);
    for (v1 = 0; v1 < 3; v1++) {
        func_020d0cc8_inline(&data_02159e38->mUnk_143c[v1]);
        func_020d0cc8_inline(&(&data_02159e38->mUnk_143c[3])[v1]);
    }
    func_020d0cc8_inline((struct Unk020d0cc8B *) &data_02159e38->mUnk_14cc);
    for (v1 = 0; v1 < 5; v1++) {
        func_020d0cc8_inline(&data_02159e38->mUnk_14e4[v1]);
        func_020d0cc8_inline(&data_02159e38->mUnk_155c[v1]);
    }
}

struct Unk020d154c *func_020d0c6c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020d154c *v1;
    struct Unk020d154c *v2;

    v1 = 0;
    v2 = func_020d28d8(a0, a1);
    if (v2->mUnk_10 && (a3 != 0 || v2->mUnk_0c != data_02159e3c)) {
        v1 = func_020d18ac(v2, a2, 0);
    }
    return v1;
}

void *func_020d0928(s32 a0) {
    s32 v1;
    struct Unk02159e38B *v2;
    struct Unk020d154c *v3;
    struct Unk020d154c *v4;
    struct Unk020d154c *v5;
    u16 v6;
    s32 v7;
    struct Unk020d154c *v8;
    u16 v11;
    s32 v10;
    u16 v9;
    struct Unk020d154c *v12;
    struct Unk020d154c *v13;
    struct Unk020d154c *v14;
    u16 v15;
    s32 v16;
    struct Unk020d154c *v17;
    u32 v18;
    s32 v19;
    u16 v20;
    struct Unk020d154c *v21;
    u32 v22;
    struct Unk020d154c *v23;
    struct Unk020d1cdcZ *v24;

    v1 = 0;
    data_02159e38->mUnk_00 = 1;
    v2 = data_02159e38;
    v2->mUnk_04 = v1;
    v2->mUnk_06 = v1;
    v2->mUnk_08 = v1;
    func_02065144(data_02159e34);
    v3 = 0;
    v4 = func_020d28d8((s32) v3, (s32) v3);
    if (v4->mUnk_10 != 0 && (a0 != 0 || v4->mUnk_0c != data_02159e3c)) {
        v3 = func_020d18ac(v4, 0, 0);
    }
    if (v3 != 0) {
        v5 = func_020d28d8(0, 0);
        v24 = v5->mUnk_10 + v5->mUnk_04 - 8;
        if (v24->mUnk_00 == 0x544f5458) {
            v1 = 1;
        }
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = func_020d28d8(1, v6);
        if (v8->mUnk_10 != 0 && (a0 != 0 || v8->mUnk_0c != data_02159e3c)) {
            func_020d18ac(v8, v7, v7);
        }
        v6++;
    } while (v6 < 3);
    v9 = 0;
    v10 = 0;
    do {
        for (v11 = 0; v11 < 0x14; v11++) {
            v12 = func_020d28d8(2, v9);
            if (v12->mUnk_10 != 0 && (a0 != 0 || v12->mUnk_0c != data_02159e3c)) {
                func_020d18ac(v12, v11, v10);
            }
        }
        v9++;
    } while (v9 < 3);
    v13 = func_020d28d8(6, 0);
    if (v13->mUnk_10 != 0 && (a0 != 0 || v13->mUnk_0c != data_02159e3c)) {
        func_020d18ac(v13, 0, 0);
    }
    v14 = func_020d28d8(3, 0);
    if (v14->mUnk_10 != 0 && (a0 != 0 || v14->mUnk_0c != data_02159e3c)) {
        func_020d18ac(v14, 0, 0);
    }
    v15 = 0;
    v16 = 0;
    do {
        v17 = func_020d28d8(4, v15);
        if (v17->mUnk_10 != 0 && (a0 != 0 || v17->mUnk_0c != data_02159e3c)) {
            func_020d18ac(v17, v16, v16);
        }
        v15++;
    } while (v15 < 5);
    v18 = 0;
    v19 = 0;
    do {
        for (v20 = 0; v20 < 0x14; v20++) {
            v21 = func_020d28d8(5, v18);
            if (v21->mUnk_10 != 0 && (a0 != 0 || v21->mUnk_0c != data_02159e3c)) {
                func_020d18ac(v21, v20, v19);
            }
        }
        v22 = v18 + 1 << 0x10;
        v18 = v22 >> 0x10;
    } while (v18 < 5);
    if (v1 == 0) {
        return (void *) v22;
    }
    v23 = func_020d28d8(0, 0);
    if (v23->mUnk_10 == 0) {
        return v23;
    }
    return func_020d18ac(v23, 0, 1);
}
