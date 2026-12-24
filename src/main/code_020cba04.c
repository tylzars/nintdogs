#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cad58.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

s32 func_020cbd60(void) {
    s32 v1;
    struct Unk020cb9f8 *v2;
    struct Unk02159e30B *v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = data_02159e30;
        if ((v3->mUnk_00 & (1 << v1)) == 0) {
            v3->mUnk_04[v1] = v2;
        }
        v4 = v1 + 1 << 0x10;
        v1 = v4 >> 0x10;
    } while (v1 < 0xe);
    return v4;
}

static inline void *func_020cbc38_inline(u8 *a0, s32 a1) {
    return a0 + a1;
}

void func_020cbc38(void *a0, struct Unk02081174 *a1) {
    u32 v3;
    u8 *v2;
    struct Unk020cb9f8 *v1;

    v1 = a0;
    v3 = 0;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = 0;
    v2 = (u8 *) a1;
    v2 += 0x20;
    for (; v3 < ((struct Unk020cbc38B *) a1)->mUnk_0c; v3++) {
        switch (*(u32 *) v2) {
            case 0x31464e49:
                v1->mUnk_00 = v2;
                v1->mUnk_04 = func_020cbc38_inline(v2, 0x10);
                break;
            case 0x31544144:
                v1->mUnk_08 = v2 + 8;
                break;
            case 0x3144494d:
                v1->mUnk_0c = func_020cbc38_inline(v2, 0);
                v1->mUnk_10 = func_020cbc38_inline(v2, 0x10);
                break;
            case 0x31574c46:
                v1->mUnk_14 = v2;
                v1->mUnk_18 = func_020cbc38_inline(v2, 0x10);
                v1->mUnk_1c = (void *) (v1->mUnk_18 + *(u16 *) (v1->mUnk_14 + 8));
                break;
            case 0x31494c46:
                v1->mUnk_24 = func_020cbc38_inline(v2, 0);
                v1->mUnk_28 = func_020cbc38_inline(v2, 0x10);
                break;
        }
        v2 += *(u32 *) (v2 + 4);
    }
}

u16 *func_020cbc18(struct Unk020cb9f8 *a0, s32 a1) {
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[a1 & 0xffff]);
}

u16 *func_020cbbe8(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[func_020cba74(a0, a1, a2) & 0xffff]);
}

static inline u16 *func_020cbb18_inline(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    s32 v1;

    v1 = func_020cba74(a0, a1, a2) & 0xffff;
    return (u16 *) (a0->mUnk_08 + a0->mUnk_04[v1]);
}

void func_020cbb18(struct Unk020cb9f8 *a0, s32 a1, s32 a2, void *a3, u32 a4, s32 a5) {
    u16 *v1;
    u16 *v2;
    u32 v3;

    v2 = func_020cbb18_inline(a0, a1, (u16 *) a2);
    v1 = a3;
    (v1 + a4)[-1] = 0;
    for (v3 = 0; v3 < a4 - 1; v3++) {
        while (*v2 == 0x1a) {
            v2 += (u8) v2[1];
        }
        v1[v3] = *v2;
        if (v1[v3] == 0) {
            return;
        }
        v2++;
        if (a5 >= 0 && (s32) (v3 + 1) >= a5) {
            (v1 + v3)[1] = 0;
            return;
        }
    }
}

void func_020cbaf0(struct Unk020cb9f8 *a0, s32 a1, s32 a2, void *a3, s32 a4) {
    func_020cbb18(a0, a1, a2, a3, a4, -1);
}

s32 func_020cba74(struct Unk020cb9f8 *a0, s32 a1, u16 *a2) {
    s32 v2;
    u32 v7;
    s32 v5;
    u32 v4;
    s32 v8;
    u16 *v9;

    v2 = -1;
    for (v4 = 0; v4 < a0->mUnk_0c->mUnk_08; v4++) {
        v7 = a0->mUnk_10[v4];
        switch (a0->mUnk_0c->mUnk_0b) {
            case 1:
                v8 = v7 >> 8;
                v9 = (u16 *) (v7 & 0xff);
                break;
            case 2:
                v8 = v7 >> 0x10;
                v9 = (u16 *) (v7 & 0xffff);
                break;
        }
        if (v8 == a1 && v9 == a2) {
            v2 = v4;
            break;
        }
    }
    return v2;
}

s32 func_020cba04(struct Unk020cb9f8 *a0, s32 a1, s32 a2) {
    struct Unk020cba04B *v5;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v1;

    v1 = a0->mUnk_24->mUnk_08;
    v2 = (-0x10000 & (a1 << 0x10)) | (a2 & 0xffff);
    v3 = -1;
    for (v4 = 0; v4 < v1; v4++) {
        v5 = &a0->mUnk_28[v4];
        if (v5->mUnk_00 == v2) {
            v3 = v5->mUnk_04;
            break;
        }
    }
    return v3;
}
