#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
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
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f4f70.h"
#include "main/code_020f66a4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

static inline struct Unk020f4f70 *func_020f9c9c_inline(struct Console *a0) {
    return (struct Unk020f4f70 *) a0->mSceneWork;
}

void func_020f9c9c(void) {
    struct Console *v1;
    struct Unk020f4f70 *v2;
    struct Unk020f8c2c *v3;
    s32 v4;
    s32 v5;

    v1 = data_02159eb4;
    v2 = func_020f9c9c_inline(v1);
    v3 = &v2->mUnk_254;
    if (v2->mUnk_240 == 0) {
        return;
    }
    v4 = v3->mUnk_10;
    v1->mUnk_11164 = v3->mUnk_0c;
    data_02159eb4->mUnk_11168 = v4;
    v5 = v3->mUnk_08;
    switch (v5) {
        default:
            return;
        case 0:
            func_020f877c(0x1b);
            data_02159eb4->mScriptData.mUnk_10 = 0xa;
            return;
        case 1:
            func_020f877c(0x1f);
            data_02159eb4->mScriptData.mUnk_10 = 0xf;
            func_020f4b4c();
            return;
        case 2:
            func_020f877c(0x25);
            data_02159eb4->mScriptData.mUnk_10 = 0x14;
            if ((u32) func_020f8c88() < 4) {
                func_020f8b70(2);
                return;
            }
            func_020f8b70(3);
            return;
    }
}

s32 func_020f9c7c(void) {
    return data_02159eb4->mScene == 0xa;
}

void func_020f9c6c(void) {
    func_020eea98(0x22);
}

void func_020f9bd4(s32 a0) {
    s32 v1;

    v1 = data_02159eb4->mScene;
    if (v1 != 2 && v1 != 0x25) {
        return;
    }
    if (a0 != 0) {
        if (data_0215a008->mPanelId == 0xd) {
            return;
        }
        func_020fb044(0xd);
        return;
    }
    if (data_0215a008->mPanelId != 0xd) {
        return;
    }
    func_020fb008();
}
