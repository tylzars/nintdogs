#include "code_0207e524.h"
#include "code_0207e670.h"

void func_0207e524(struct Unk0207e524 *a0) {
    s32 v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 *v5;
    s32 v6;
    s32 *v7;

    v1 = a0->mUnk_1c;
    if (v1 > 0x37) {
        a0->mUnk_1c = v1 + 1;
        a0->mUnk_20[v1] = 0x80;
        v2 = a0->mUnk_1c;
        v3 = &a0->mUnk_1c;
        while (v2 < 0x40) {
            *v3 = *v3 + 1;
            a0->mUnk_20[v2] = 0;
            v2 = a0->mUnk_1c;
        }
        func_0207e670((struct Unk0207e670Y *) a0);
        v4 = a0->mUnk_1c;
        if (v4 < 0x38) {
            v5 = &a0->mUnk_1c;
            do {
                *v5 = *v5 + 1;
                a0->mUnk_20[v4] = 0;
                v4 = a0->mUnk_1c;
            } while (v4 < 0x38);
        }
    } else {
        a0->mUnk_1c = v1 + 1;
        a0->mUnk_20[v1] = 0x80;
        v6 = a0->mUnk_1c;
        v7 = &a0->mUnk_1c;
        while (v6 < 0x38) {
            *v7 = *v7 + 1;
            a0->mUnk_20[v6] = 0;
            v6 = a0->mUnk_1c;
        }
    }
    a0->mUnk_58 = a0->mUnk_18 >> 0x18;
    a0->mUnk_59 = a0->mUnk_18 >> 0x10;
    a0->mUnk_5a = a0->mUnk_18 >> 8;
    a0->mUnk_5b = a0->mUnk_18;
    a0->mUnk_5c = a0->mUnk_14 >> 0x18;
    a0->mUnk_5d = a0->mUnk_14 >> 0x10;
    a0->mUnk_5e = a0->mUnk_14 >> 8;
    a0->mUnk_5f = a0->mUnk_14;
    func_0207e670((struct Unk0207e670Y *) a0);
}
