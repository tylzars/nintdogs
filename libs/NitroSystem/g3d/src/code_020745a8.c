#include "code_020745a8.h"
#include "code_0200347c.h"
#include "code_02006724.h"

// non-matching: size: 8 bytes smaller (0x60 vs 0x68); 4 words differ (first +0x8)
void func_020745a8(struct Unk020745a8 *a0, struct Unkov009_0215a47cZ *a1) {
    s32 v1;

    v1 = 0;
    func_0206cbf8((u32) v1, (void *) a0, (u32) ((struct Unk02140fe8 *) 0x54));
    a0->mUnk_0c = data_0213cb14;
    a0->mUnk_14 = data_0213cb10;
    a0->mUnk_1c = data_0213cb0c;
    a0->mUnk_04 = a1;
}
