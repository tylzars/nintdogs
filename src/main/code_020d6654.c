#include "main/code_020d6654.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206a9a4.h"
#include "code_02074a80.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "geometry_matrix_commands.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020ed8a0.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "matrix_4x3_basic_2.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "code_02074848.h"
#include "main/code_020ca3a8.h"
#include "registers.h"

static inline void func_020d6654_inline(void *a0, u32 a1) {
    vu32 b0;

    b0 = 0xc0;
    MIi_CpuClear32(b0, a0, a1);
}

static inline void func_020d6654_inline2(struct Unk02006cb4 *a0) {
    a0->mUnk_02 = 0;
    func_020d6654_inline(a0->mUnk_04, a0->mUnk_00 << 3);
}

s32 func_020d6654(void) {
    s32 v5;
    struct Unk020c9990X *v6;
    u16 v7;
    MtxFx43 b12;

    func_020e3c30();
    data_02159e74->mUnk_04->mUnk_10(data_02159e74->mUnk_04);
    func_020d6654_inline2(data_02159e74->mUnk_0c);
    func_020d6654_inline2(data_02159e74->mUnk_10);
    if (data_02159eb4) {
        func_020edc68();
    }
    func_020e2df4();
    if (func_0211e120() != 0) {
        func_ov004_0215b964();
        func_ov004_0215ad34();
    }
    v5 = func_0211e104();
    if (v5 != 0) {
        func_0211ceec();
    }
    func_02042324();
    func_020a644c();
    func_02115554();
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_021627e4();
    }
    func_020ca618(data_02159e74->mUnk_08);
    v6 = func_020ca604(data_02159e74->mUnk_08);
    func_02111f58();
    if ((NNS_G3dGlb.mFlag & 1) == 0) {
        reg_G3_MTX_MODE = 0;
        G3_LoadMtx44(&NNS_G3dGlb.mProjMtx);
    }
    G3i_LookAt_(&v6->mUnk_30, &v6->mUnk_54, &v6->mUnk_3c, 1, &b12);
    func_02111f1c(&b12);
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        func_020db9a8();
    }
    v7 = data_0214d5fc.mUnk_00 & 4;
    if (v7 == 0) {
        return v7;
    }
    return func_02089240();
}
