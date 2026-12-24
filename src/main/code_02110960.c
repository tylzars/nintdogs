#include "main/code_02110960.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "main/code_020208f4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"

const u8 data_02131674[16] = "Heli_pr_a";
const u8 data_02131684[16] = "Heli_pr_b";

void func_02110960(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk020aaa80C *v1;

    func_020a7924((struct Unk020a7924 *) a0, (s16) a2);
    a0->mUnk_214 = func_020038a8(a1, 0x18);
    a0->mUnk_1f4 = (s32(*)()) func_021108dc;
    a0->mUnk_1f8 = (s32(*)()) func_021100c0;
    v1 = a0->mUnk_214;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_bc = 0;
    a0->mUnk_c0 = 0;
    a0->mUnk_c4 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_00 = 0;
    if (a2 == 0x43) {
        a0->mUnk_a6 = 1;
    }
    if (a2 == 0x44) {
        a0->mUnk_a6 = 0;
    }
    v1->mUnk_10 = NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_02131674);
    v1->mUnk_14 = NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_02131684);
    func_020ca7d8(a0, (s16) v1->mUnk_10, (s32(*)()) func_02110058);
    func_020ca7d8(a0, (s16) v1->mUnk_14, (s32(*)()) func_0210fff0);
    a0->mUnk_f8 = 0x14d2;
    a0->mUnk_fc = 0x668;
    a0->mUnk_100 = 0xe6a;
    a0->mUnk_104 = 0x14d2;
    a0->mUnk_ac = 0x7d0;
    a0->mUnk_108 = 0x39a;
    a0->mUnk_10c = 0x39a;
    a0->mUnk_110 = 0x39a;
    a0->mUnk_114 = 0xe6a0;
    a0->mUnk_118 = 0x39a;
    a0->mUnk_11c = 0x39a;
}
