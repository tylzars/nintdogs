#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"

void func_021083fc(struct Unk02107f2c *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0a = a4;
    a0->mUnk_0c = a5;
    a0->mUnk_0e = a6;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_18 = func_0210306c(a1, a3);
    a0->mUnk_1a = func_0210303c(a1, a3);
    a0->mUnk_1e = a0->mUnk_10;
}

void func_02108378(struct Unk02107f2c *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0e = a6;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_18 = func_0210306c(a1, a3);
    a0->mUnk_1a = func_0210303c(a1, a3);
    a0->mUnk_0a = a0->mUnk_18 + a4;
    a0->mUnk_0c = a0->mUnk_1a + a5;
    a0->mUnk_1e = a0->mUnk_10;
}

void func_021082b0(struct Unk02107f2c *a0) {
    struct Unk02107f2c *v1;

    v1 = a0;
    if (v1->mUnk_14 != 0 && v1->mUnk_14 != 1 && v1->mUnk_14 != 4) {
        return;
    }
    v1->mUnk_14 = 2;
    v1->mUnk_1c = 0;
    v1->mUnk_1e = v1->mUnk_10;
    func_02107f2c_inline2(v1);
}

void func_021081f0(struct Unk02107f2c *a0) {
    struct Unk02107f2c *v1;

    v1 = a0;
    if (v1->mUnk_14 != 2 && v1->mUnk_14 != 3) {
        return;
    }
    v1->mUnk_14 = 4;
    v1->mUnk_1c = v1->mUnk_0e;
    v1->mUnk_1e = v1->mUnk_10;
    func_02107f2c_inline2(v1);
}
