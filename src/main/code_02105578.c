#include "main/code_02105578.h"
#include "main/code_021049f0.h"
#include "main/code_0210531c.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "screen_data_unpack.h"
#include "registers.h"

void func_021055c8(struct Unk02106454X *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = 0;
    v1 = data_02159eb4->mNextScene;
    if (v1 == 4 || v1 == 0x1e || v1 == 0x26) {
        func_021080b8(&a0->mUnk_234);
        func_021080b8(&a0->mUnk_254);
        func_021080b8(&a0->mUnk_274);
        v2 = a0->mUnk_1cb8.mUnk_00;
        if (v2 == 0) {
            return;
        }
        switch (v2) {
            default:
                return;
            case 1:
                func_021080b8(&a0->mUnk_294);
                return;
            case 2:
                func_021080b8(&a0->mUnk_294);
                func_021080b8(&a0->mUnk_2b4);
                func_021080b8(&a0->mUnk_2d4);
                return;
        }
        return;
    }
    func_021081f0(&a0->mUnk_234);
    func_021081f0(&a0->mUnk_254);
    func_021081f0(&a0->mUnk_274);
    func_021081f0(&a0->mUnk_294);
    func_021081f0(&a0->mUnk_2b4);
    func_021081f0(&a0->mUnk_2d4);
    func_020f96c0();
}

void func_02105578(struct Unk02106454X *a0) {
    struct Console *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159eb4;
    v2 = v1->mNextScene;
    if (v2 == 4 || v2 == 0x26) {
        v1->mLeaveDone = 1;
        return;
    }
    v3 = a0->mUnk_00;
    if (v3 < 0x10) {
        a0->mUnk_00 = v3 + 1;
    } else {
        v1->mLeaveDone = 1;
    }
}
