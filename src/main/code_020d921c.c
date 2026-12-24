#include "main/code_020d921c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200c0d8.h"
#include "main/code_020d7678.h"
#include "main/code_020d8594.h"
#include "main/code_020e11cc.h"

// non-matching: size: 4 bytes larger (0x60 vs 0x5c); 16 words differ (first +0x0)
s32 func_020d9cb4(void) {
    struct Unk020d9cb4Z **v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    v1 = (struct Unk020d9cb4Z **) (&data_02159e80);
    v2 = 0;
    (*v1)->mUnk_00[0] = -1;
    do {
        (*v1)->mUnk_04[v2] = -1;
        v3 = v2 + 1 << 0x10;
        v4 = &(*v1)->mUnk_00[v2];
        v2 = v3 >> 0x10;
        *(s32 *) ((u8 *) v4 + 8) = 1;
    } while (v2 < 2);
    return v3;
}

// non-matching: size: 8 bytes larger (0x6c vs 0x64); 13 words differ (first +0x10)
s32 func_020d9c50(struct Unk0207d42cB **a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x10);
    *(s32 *) ((u8 *) &data_02159e80) = (s32) v1;
    *(s32 *) ((u8 *) v1) = -1;
    v2 = 0;
    do {
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + (v2 << 1) + 4) = -1;
        v3 = v2 + 1 << 0x10;
        v4 = *(s32 *) ((u8 *) &data_02159e80) + (v2 << 2);
        v2 = v3 >> 0x10;
        *(s32 *) ((u8 *) v4 + 8) = 1;
    } while (v2 < 2);
    return v3;
}

void func_020d9c3c(void) {
    data_02159e80 = 0;
}

void func_020d9c28(s32 a0) {
    data_02159e80->mUnk_00 = a0;
}

// non-matching: order: 26 words differ (first +0x8)
void func_020d9bb0(struct Unk020d9bb0X *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020d9bb0Y *v1;
    struct Unk020d9bb0Z *v2;
    s16 v3;

    a0->mUnk_18.mUnk_00 = a1;
    v1 = &a0->mUnk_18;
    v1->mUnk_02 = -2;
    v1->mUnk_04 = a2;
    v1->mUnk_06 = a3;
    if (a4 != 0) {
        a0->mUnk_06 = 1;
        return;
    }
    v2 = &a0->mUnk_0a;
    v3 = 1;
    do {
        v3++;
        *(u16 *) ((u8 *) v2 + 0x18) = *(s16 *) ((u8 *) v2 + 0x18) + 1;
        v2++;
    } while (v3 < 4);
}

void func_020d9b88(struct Unk020d9b88 *a0, s16 a1, s32 a2, s32 a3) {
    struct Unk020e3708B *v1;
    struct Unk020e3708B *v2;

    v1 = &a0->mUnk_18;
    v1[a1].mUnk_00 = a1;
    v2 = &v1[a1];
    v2->mUnk_02 = -2;
    v2->mUnk_04 = a2;
    v2->mUnk_06 = a3;
}

// non-matching: size: 4 bytes smaller (0x118 vs 0x11c); 3 words differ (first +0x10)
void func_020d9a6c(struct Unk020d9a6c *a0, s32 a1) {
    s32 v1;
    struct Unk020d8dd4 *v2;

    a0->mUnk_00 = a1;
    a0->mUnk_02 = 0xffff;
    a0->mUnk_04 = 0xffff;
    a0->mUnk_06 = -1;
    a0->mUnk_08 = -1;
    a0->mUnk_0a = -1;
    a0->mUnk_0c = -1;
    a0->mUnk_0e = -1;
    a0->mUnk_10 = -1;
    v1 = 0;
    a0->mUnk_12 = v1;
    a0->mUnk_14 = v1;
    a0->mUnk_16 = v1;
    a0->mUnk_18 = -1;
    a0->mUnk_1a = v1;
    a0->mUnk_1c = -1;
    a0->mUnk_1e = v1;
    v2 = &a0->mUnk_20;
    do {
        func_020d8dd4(v2);
        v1++;
        v2++;
    } while (v1 < 3);
    switch (a1) {
        case 7:
        case 9:
        case 0xc:
            a0->mUnk_02 = 0x16;
            return;
        case 8:
        case 0x10:
            a0->mUnk_02 = 0x17;
            return;
        case 3:
            a0->mUnk_02 = 0x18;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 0xa:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            a0->mUnk_02 = 0x1a;
            return;
    }
}

struct Unk02159e7cB *func_020d9a3c(struct Unk0207d42cB **a0) {
    struct Unk02159e7cB *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x5c);
    func_020d9a6c((struct Unk020d9a6c *) v1, 0);
    data_02159e7c = v1;
    return v1;
}

void func_020d9a10(void) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xc000);
    v1->mUnk_04 = 9;
}

void func_020d9938(struct Unk020d9938 *a0, struct Unk020d9938B *a1) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    s32 v5;
    struct Unk020d9938C *v6;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0);
    v2 = 0;
    v1->mUnk_04 = v2;
    v3 = &v1->mUnk_20;
    v1->mUnk_0c = a1->mUnk_02;
    v1->mUnk_12 = a1->mUnk_04;
    v1->mUnk_14 = a1->mUnk_06;
    v1->mUnk_16 = a1->mUnk_08;
    v1->mUnk_18 = a1->mUnk_0a;
    do {
        v3->mUnk_00 = v3->mUnk_00 | 1;
        v3->mUnk_02 = v2;
        v2++;
        v3++;
    } while (v2 < 3);
    v4 = a1->mUnk_00;
    if (v4 >= 0) {
        v5 = (s16) v4 * (s16) 0x14;
        v6 = &data_02159e7c->mUnk_20;
        *(u16 *) ((u8 *) v6 + v5) |= 4;
    }
    if (!a0) {
        return;
    }
    a0->mUnk_00 = 0x434e5454;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = -1;
    a0->mUnk_08 = -1;
}

// non-matching: size: 16 bytes larger (0x104 vs 0xf4); 40 words differ (first +0x8)
void func_020d9844(s32 a0) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s16 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    struct Unk020d9938C *v12;
    s32 v13;
    struct Unk020d9938C *v14;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xa);
    v1->mUnk_04 = 6;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
    v5 = v1->mUnk_0e;
    v6 = v5 + 1;
    v7 = (s32) ((s64) v6 * 0x55555556 >> 32) + (v6 >> 0x1f);
    v8 = v6 - 3 * v7;
    v9 = v5 + 2;
    v10 = (s32) ((s64) v9 * 0x55555556 >> 32) + (v9 >> 0x1f);
    v11 = (s16) v8 * (s16) 0x14;
    v12 = &data_02159e7c->mUnk_20;
    v13 = (s16) (v9 - 3 * v10) * (s16) 0x14;
    *(u16 *) ((u8 *) v12 + v11) |= 1;
    *(u16 *) ((u8 *) v12 + v11) |= 2;
    v14 = &data_02159e7c->mUnk_20;
    *(u16 *) ((u8 *) v14 + v13) |= 1;
    *(u16 *) ((u8 *) v14 + v13) |= 2;
    v1->mUnk_1c = v8;
}

// non-matching: size: 4 bytes larger (0x78 vs 0x74); 2 words differ (first +0x38)
void func_020d97d0(struct Unk020d97d0 *a0) {
    s16 v1;
    struct Unk020d97d0B *v2;
    s32 v3;

    v1 = 0;
    a0->mUnk_00 = 0x434d5045;
    a0->mUnk_04 = v1;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_0a = v1;
    a0->mUnk_0c = v1;
    a0->mUnk_0e = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_12 = v1;
    a0->mUnk_14 = v1;
    a0->mUnk_16 = v1;
    v2 = &a0->mUnk_18;
    v3 = 0;
    do {
        v2->mUnk_00 = v3;
        v2->mUnk_02 = -1;
        v2->mUnk_04 = v3;
        v2->mUnk_06 = v3;
        v1++;
        v2->mUnk_08 = v3;
        v2++;
    } while (v1 < 4);
}

void func_020d9744(void *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 1);
    v1->mUnk_04 = 1;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = a2;
    v1->mUnk_0e = a1;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d96b8(void *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 3);
    v1->mUnk_04 = 2;
    v1->mUnk_06 = 1;
    v1->mUnk_08 = a2;
    v1->mUnk_0e = a1;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d9624(struct Unk020d97d0 *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;
    s32 v2;
    s32 v3;
    struct Unk020d9938C *v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 3);
    v1->mUnk_04 = 2;
    v1->mUnk_06 = 1;
    v1->mUnk_08 = 0;
    v1->mUnk_0a = a2;
    v1->mUnk_0e = a1;
    v2 = v1->mUnk_0e;
    v3 = (s16) v2 * (s16) 0x14;
    v4 = &v1->mUnk_20;
    *(u16 *) ((u8 *) v4 + v3) |= 1;
    *(u16 *) ((u8 *) v4 + v3 + 2) = v2;
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d9598(void *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 4);
    v1->mUnk_04 = 3;
    v1->mUnk_06 = 2;
    v1->mUnk_08 = a2;
    v1->mUnk_0e = a1;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d9518(struct Unk020d9518 *a0, s32 a1) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 2);
    v2 = 0;
    v1->mUnk_04 = v2;
    v3 = &v1->mUnk_20;
    do {
        v3->mUnk_00 = v3->mUnk_00 | 1;
        v3->mUnk_02 = v2;
        v2++;
        v3++;
    } while (v2 < 3);
    if (!a0) {
        return;
    }
    a0->mUnk_00 = 0x4453454c;
    a0->mUnk_04 = a1;
    a0->mUnk_06 = -1;
    a0->mUnk_08 = -1;
}

void func_020d94d0(s32 a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xc002);
    v1->mUnk_04 = a0;
    v1->mUnk_06 = a1;
    v1->mUnk_08 = a2;
}

void func_020d9464(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0x8003);
    v1->mUnk_04 = a3;
    v1->mUnk_0e = a0;
    v1->mUnk_06 = a1;
    v1->mUnk_08 = a2;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
}

enum func_020d9440_inline_enum { func_020d9440_inline_enum_0, func_020d9440_inline_enum_1 };

struct Unk020d9440 *func_020d9440(struct Unk020d9440 *a0) {
    enum { K0 } a;
    u32 b;
    enum func_020d9440_inline_enum c;
    a0->mUnk_00 = 0x4e455457;
    a0->mUnk_04 = 0;
    c = (enum func_020d9440_inline_enum)(-1);
    b = c;
    a0->mUnk_08 = (s16) b;
    a = -1;
    a0->mUnk_0a = a;
    return a0;
}

void func_020d93e0(s32 a0) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 6);
    v1->mUnk_04 = 0;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
}

void func_020d9380(s32 a0) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 7);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
}

void func_020d92fc(struct Unk020d92fc *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    struct Unk020d92fcZ *v5;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 8);
    v1->mUnk_04 = 7;
    v1->mUnk_0e = a1;
    v1->mUnk_10 = a2;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    v5 = (struct Unk020d92fcZ *) ((u8 *) v3 + v4);
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    v5->mUnk_02 = v2;
    if (a0) {
        a0->mUnk_00 = 0x42415448;
        a0->mUnk_04 = 0;
    }
}

void func_020d927c(struct Unk020d927c *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    struct Unk020d927cZ *v5;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0x10);
    v1->mUnk_04 = 0;
    v1->mUnk_0e = a1;
    v1->mUnk_10 = a2;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    v5 = (struct Unk020d927cZ *) ((u8 *) v3 + v4);
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    v5->mUnk_02 = v2;
    if (a0) {
        a0->mUnk_00 = 0x42415448;
        a0->mUnk_04 = 0;
    }
}

void func_020d921c(s32 a0, s32 a1) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0x11);
    v1->mUnk_04 = 0;
    v1->mUnk_1a = a0;
    v1->mUnk_0e = a1;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
}
