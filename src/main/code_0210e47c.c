#include "main/code_0210e47c.h"
#include "code_020073e4.h"
#include "code_020af390.h"
#include "code_020b182c.h"

s32 func_0210e47c(struct Unk0215a054 *a0, s32 a1, s32 a2, struct Unk020b1bec *a3) {
    struct Unk020b1becB *v1;
    u8 b4[16];

    v1 = (struct Unk020b1becB *) ((s32) b4);
    *(s32 *) ((u8 *) v1) = 0;
    *(s32 *) ((u8 *) v1 + 4) = 0;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    return func_020b1bec(a0, a1, a2, a3, v1);
}
