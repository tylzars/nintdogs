#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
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
#include "itcm/code_01ffab98.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "matrix_4x3_basic_2.h"

void func_020a7af0(void) {}

void func_020a7924(struct Unk021249c8 *a0, s32 a1) {
    a0->mUnk_8a = 0;
    a0->mUnk_8c.mUnk_04 = 0;
    a0->mUnk_8c.mUnk_06 = 0;
    a0->mUnk_8c.mUnk_08 = a1;
    a0->mUnk_8c.mUnk_0a = func_020a6b10(a1);
    a0->mUnk_8c.mUnk_0c = -1;
    a0->mUnk_8c.mUnk_00 = -1;
    a0->mUnk_8c.mUnk_0e = -1;
    a0->mUnk_8c.mUnk_02 = -1;
    a0->mUnk_8c.mUnk_10 = -1;
    a0->mUnk_8c.mUnk_12 = 0;
    a0->mUnk_8c.mUnk_14 = 0;
    a0->mUnk_8c.mUnk_16 = 0;
    a0->mUnk_8c.mUnk_18 = 0;
    a0->mUnk_16c = 0;
    a0->mUnk_8c.mUnk_1a = 0xff;
    a0->mUnk_8c.mUnk_1c = 0;
    a0->mUnk_8c.mUnk_20 = 0x3e8;
    a0->mUnk_b0.mUnk_0c.x = 0;
    a0->mUnk_b0.mUnk_0c.y = 0;
    a0->mUnk_b0.mUnk_0c.z = 0;
    a0->mUnk_b0.mUnk_00.x = 0;
    a0->mUnk_b0.mUnk_00.y = 0;
    a0->mUnk_b0.mUnk_00.z = 0;
    MTX_Identity43_(&a0->mUnk_b0.mUnk_18);
    a0->mUnk_f8 = 0x800;
    a0->mUnk_fc.x = 0;
    a0->mUnk_fc.y = 0;
    a0->mUnk_fc.z = 0;
    a0->mUnk_120 = 0x800;
    a0->mUnk_124 = 0x19a;
    a0->mUnk_128 = 0x19a;
    a0->mUnk_12c = 0;
    a0->mUnk_168 = 1;
    a0->mUnk_160 = 0;
    a0->mUnk_170.x = 0;
    a0->mUnk_170.y = 0;
    a0->mUnk_170.z = 0;
    a0->mUnk_17c.x = 0;
    a0->mUnk_17c.y = 0;
    a0->mUnk_17c.z = 0;
    a0->mUnk_188 = 0;
    func_0208bad4(&a0->mUnk_190, a0->mUnk_8c.mUnk_08);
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
    func_020ca4b0(&a0->mUnk_00.mUnk_00, func_020a74b8);
    func_020ca4a8(&a0->mUnk_00.mUnk_00, func_020a7490);
    if (a0->mUnk_00.mUnk_1c == 0) {
        return;
    }
    if (a0) {
        func_020ca750(&a0->mUnk_00,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    func_020ca78c(&a0->mUnk_00, 0x7fff);
    func_020ca73c(&a0->mUnk_00, 3);
    a0->mUnk_00.mUnk_24.x = 0x1000;
    a0->mUnk_00.mUnk_24.y = 0x1000;
    a0->mUnk_00.mUnk_24.z = 0x1000;
    a0->mUnk_00.mUnk_20 = a0->mUnk_00.mUnk_20 | 1;
}
