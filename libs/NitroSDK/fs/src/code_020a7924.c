#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_02044898.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_0208bad4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "matrix_4x3_basic_2.h"

void func_020a7af0(void) {}

void func_020a7924(struct Unk020a7924 *a0, s32 a1) {
    a0->mUnk_8a = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_92 = 0;
    a0->mUnk_94 = a1;
    a0->mUnk_96 = func_020a6b10(a1);
    a0->mUnk_98 = -1;
    a0->mUnk_8c = -1;
    a0->mUnk_9a = -1;
    a0->mUnk_8e = -1;
    a0->mUnk_9c = -1;
    a0->mUnk_9e = 0;
    a0->mUnk_a0 = 0;
    a0->mUnk_a2 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_16c = 0;
    a0->mUnk_a6 = 0xff;
    a0->mUnk_a8 = 0;
    a0->mUnk_ac = 0x3e8;
    a0->mUnk_bc = 0;
    a0->mUnk_c0 = 0;
    a0->mUnk_c4 = 0;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    MTX_Identity43_((MtxFx43 *) a0->mUnk_c8);
    a0->mUnk_f8 = 0x800;
    a0->mUnk_fc = 0;
    a0->mUnk_100 = 0;
    a0->mUnk_104 = 0;
    a0->mUnk_120 = 0x800;
    a0->mUnk_124 = 0x19a;
    a0->mUnk_128 = 0x19a;
    a0->mUnk_12c = 0;
    a0->mUnk_168 = 1;
    a0->mUnk_160 = 0;
    a0->mUnk_170 = 0;
    a0->mUnk_174 = 0;
    a0->mUnk_178 = 0;
    a0->mUnk_17c = 0;
    a0->mUnk_180 = 0;
    a0->mUnk_184 = 0;
    a0->mUnk_188 = 0;
    func_0208bad4((struct Unk0208bad4Y *) (&a0->mUnk_190), a0->mUnk_94);
    a0->mUnk_1dc = 0;
    a0->mUnk_1e0 = 0;
    a0->mUnk_1f4 = 0;
    a0->mUnk_1f8 = 0;
    a0->mUnk_1fc = 0;
    a0->mUnk_1f0 = 0;
    a0->mUnk_200 = 0;
    a0->mUnk_204 = 0;
    a0->mUnk_208 = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_210 = 0;
    func_020ca4b0((struct Unk021249c8 *) a0, func_020a74b8);
    func_020ca4a8(a0, func_020a7490);
    if (a0->mUnk_1c == 0) {
        return;
    }
    if (a0) {
        func_020ca750(a0,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    func_020ca78c(a0, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) a0, 3);
    a0->mUnk_24 = 0x1000;
    a0->mUnk_28 = 0x1000;
    a0->mUnk_2c = 0x1000;
    a0->mUnk_20 = a0->mUnk_20 | 1;
}
