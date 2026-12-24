#include "code_020782bc.h"
#include "code_0200c0d8.h"

// non-matching: regs, order: 6 words differ (first +0x18)
void func_020782bc(struct Unk020780c4 *a0, s32 a1, s32 a2) {
    u32 v1;
    u32 v2;
    struct Unk020782bcY *v3;
    s32 v4;
    struct Unk020782bcZ *v5;
    s32 v6;
    s32 v7;
    struct Unk020782bcX *v8;

    v1 = a0->mUnk_18;
    v2 = 0;
    v3 = (struct Unk020782bcY *) ((u8 *) a0 + a0->mUnk_08);
    if (v1 <= 0) {
        return;
    }
    v4 = ~a2;
    v5 = &v3->mUnk_04;
    do {
        v6 = v3->mUnk_0a;
        v7 = *(s32 *) ((u8 *) v5 + *(u16 *) ((u8 *) v5 + v6) * v2 + v6 + 4);
        v2++;
        v8 = (struct Unk020782bcX *) ((u8 *) v3 + v7);
        if (a1 != 0) {
            v8->mUnk_10 = v8->mUnk_10 | a2;
        } else {
            v8->mUnk_10 = v8->mUnk_10 & v4;
        }
    } while (v2 < v1);
}
