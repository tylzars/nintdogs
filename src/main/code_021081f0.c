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

void func_021083fc(struct CellSlide *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6) {
    a0->mLayer = a1;
    a0->mCells = a2;
    a0->mAnchorCell = a3;
    a0->mStartX = a4;
    a0->mStartY = a5;
    a0->mFrameCount = a6;
    a0->mDelayFrameCount = 0;
    a0->mState = 0;
    a0->mFrameIndex = 0;
    a0->mHomeX = func_0210306c(a1, a3);
    a0->mHomeY = func_0210303c(a1, a3);
    a0->mDelayTimer = a0->mDelayFrameCount;
}

void func_02108378(struct CellSlide *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6) {
    a0->mLayer = a1;
    a0->mCells = a2;
    a0->mAnchorCell = a3;
    a0->mFrameCount = a6;
    a0->mDelayFrameCount = 0;
    a0->mState = 0;
    a0->mFrameIndex = 0;
    a0->mHomeX = func_0210306c(a1, a3);
    a0->mHomeY = func_0210303c(a1, a3);
    a0->mStartX = a0->mHomeX + a4;
    a0->mStartY = a0->mHomeY + a5;
    a0->mDelayTimer = a0->mDelayFrameCount;
}

void func_021082b0(struct CellSlide *a0) {
    struct CellSlide *v1;

    v1 = a0;
    if (v1->mState != 0 && v1->mState != 1 && v1->mState != 4) {
        return;
    }
    v1->mState = 2;
    v1->mFrameIndex = 0;
    v1->mDelayTimer = v1->mDelayFrameCount;
    func_02107f2c_inline2(v1);
}

void func_021081f0(struct CellSlide *a0) {
    struct CellSlide *v1;

    v1 = a0;
    if (v1->mState != 2 && v1->mState != 3) {
        return;
    }
    v1->mState = 4;
    v1->mFrameIndex = v1->mFrameCount;
    v1->mDelayTimer = v1->mDelayFrameCount;
    func_02107f2c_inline2(v1);
}
