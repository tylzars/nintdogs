#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"

struct PanelHandlers *data_02144f7c[14] = {&data_02144f5c,    &data_02144fb4,      &data_02145068,    &data_02145014,
                                           &data_02147998,    &data_021450cc,      &data_02146370,    &data_02147938,
                                           &data_02146390,    &gDsPointHandlers,   &gDsJudgeHandlers, &gAgCountHandlers,
                                           &gAgPointHandlers, &gScriptNextHandlers};

struct PanelState *data_0215a008;

void func_020fb108(struct PanelState *a0) {
    volatile u16 b0;

    data_0215a008 = a0;
    a0->mPanelId = 0;
    a0->mNextPanelId = 0;
    a0->mHandlers = data_02144f7c[a0->mPanelId];
    a0->mState = 0;
    b0 = 0;
    MIi_CpuClear16(b0, &a0->mWork, 0x188);
}

static inline void func_020fb044_inline(s32 a0) {
    struct PanelState *v1;
    volatile u16 b0;

    v1 = data_0215a008;
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mWork, 0x144);
    v1->mPanelId = a0;
    v1->mNextPanelId = 0;
    v1->mState = 1;
    v1->mHandlers = data_02144f7c[a0];
    v1->mHandlers->mInit(&v1->mWork);
}

static inline void func_020fb044_inline2(struct PanelState *a0) {
    s32 v2;

    if (a0->mPanelId == 0) {
        return;
    }
    v2 = a0->mState;
    if (v2 == 0) {
        return;
    }
    if (v2 == 5) {
        return;
    }
    if (v2 != 6) {
        a0->mState = 5;
    }
}

void func_020fb044(s32 a0) {
    struct PanelState *v1;

    v1 = data_0215a008;
    if (v1->mPanelId == a0) {
        return;
    }
    if (v1->mPanelId != 0) {
        func_020fb044_inline2(v1);
        v1->mNextPanelId = a0;
        return;
    }
    func_020fb044_inline(a0);
}

void func_020fb008(void) {
    struct PanelState *v1;
    s32 v2;

    v1 = data_0215a008;
    if (v1->mPanelId == 0) {
        return;
    }
    v2 = v1->mState;
    if (v2 == 0) {
        return;
    }
    if (v2 == 5) {
        return;
    }
    if (v2 != 6) {
        v1->mState = 5;
    }
}

void func_020fadd4(void) {
    struct PanelState *v1;
    struct PanelHandlers *v2;
    s32 v4;
    s32 v14;

    v1 = data_0215a008;
    if (v1->mPanelId == 0) {
        return;
    }
    v2 = v1->mHandlers;
    v2->mAdvance(&v1->mWork);
    v4 = v1->mState;
    switch (v4) {
        case 1:
            v2->mSetupOpen(&v1->mWork);
            v1->mOpenDone = 0;
            v1->mState = 2;
            v2->mAdvanceOpen(&v1->mWork);
            return;
        case 2:
            v2->mAdvanceOpen(&v1->mWork);
            if (v1->mOpenDone != 0) {
                v1->mOpenDone = 0;
                v1->mState = 3;
            }
            return;
        case 3:
            v2->mSetupMain(&v1->mWork);
            v1->mState = 4;
            v2->mAdvanceMain(&v1->mWork);
            return;
        case 4:
            v2->mAdvanceMain(&v1->mWork);
            return;
        case 5:
            v2->mSetupClose(&v1->mWork);
            v1->mCloseDone = 0;
            v1->mState = 6;
            v2->mAdvanceClose(&v1->mWork);
            return;
        case 6:
            v2->mAdvanceClose(&v1->mWork);
            if (v1->mCloseDone != 0) {
                v1->mCloseDone = 0;
                v1->mState = 0;
            }
            return;
        case 0:
            v14 = v1->mNextPanelId;
            if (v14 != 0) {
                func_020fb044_inline(v14);
            } else {
                func_020fb044_inline(0);
            }
            return;
        default:
            return;
    }
}
