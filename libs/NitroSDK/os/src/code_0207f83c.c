#include "code_0207f83c.h"
#include "console_type_detection.h"
#include "code_020802f8.h"
#include "code_0207ed20.h"
#include "code_0207f39c.h"
#include "code_0207f3ec.h"
#include "code_0207f4a0.h"
#include "code_0207f734.h"

u32 data_02153e70;
OSThread data_02153f60;
u32 data_02153ff4[200 / 4];

u32 OSi_Initialized;

void func_0207f83c(void) {
    s32 i;
    u8 *v1;
    s32 v2;
    u8 *v3;

    if (data_02153e70 != 0) {
        return;
    }
    data_02153e70 = 1;
    for (i = 0; i < 16; i++) {
        gThreadSystem.mThreadTable[i] = 0;
    }
    gCurrentThreadRef = &gThreadSystem.mCurrent;
    data_02153f60.mPriority = 16;
    data_02153f60.mId = 0;
    data_02153f60.mState = 1;
    data_02153f60.mNext = 0;
    data_02153f60.mProfiler = 0;
    gThreadSystem.mThreadTable[0] = &data_02153f60;
    gThreadSystem.mList = &data_02153f60;
    gThreadSystem.mCurrent = &data_02153f60;
    v2 = (s32) SDK_SYS_STACKSIZE;
    if (v2 == 0) {
        v1 = (u8 *) (0x27c0be0 - v2);
    } else {
        v1 = DTCM_STACKS_END - (u32) SDK_IRQ_STACKSIZE - v2;
    }
    v3 = DTCM_STACKS_END - (u32) SDK_IRQ_STACKSIZE;
    data_02153f60.mStackTop = v3;
    data_02153f60.mStackBottom = v1;
    data_02153f60.mStackWarningOffset = 0;
    *(u32 *) (v3 - 4) = 0xfddb597d;
    *(u32 *) data_02153f60.mStackBottom = 0x7bf9dd5b;
    data_02153f60.mExitQueue = 0;
    gThreadSystem.mUnk_02 = 16;
    gThreadSystem.mIsNeedRescheduling = 0;
    gThreadSystem.mUnk_04 = 0;
    ((OSSystemWork *) 0x027ffc00)->mUnk_3a0 = (struct OSThreadInfo *) &gThreadSystem;
    SetSwitchThreadCallback(0);
    CreateThread(&gIdleThread, func_0207f39c, 0, data_02153ff4 + 200 / 4, 200, 31);
    gIdleThread.mPriority = 32;
    gIdleThread.mState = 1;
}
