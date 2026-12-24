#include "code_0207f4a0.h"
#include "code_0207f83c.h"
#include "code_02065194.h"
#include "code_0207f59c.h"
#include "thread_creation_and_scheduling.h"

s32 data_02153e68;
SwitchThreadCallback data_02153e74;

OSThread **gCurrentThreadRef;

void func_0207f4bc(void) {
    OSThread *v2;
    OSThread *v3;
    ThreadSystem *v1 = &gThreadSystem;

    if (data_02153e68 != 0) {
        return;
    }
    if (v1->mUnk_04 != 0 || OS_GetProcMode() == 0x12) {
        v1->mIsNeedRescheduling = 1;
        return;
    }
    v2 = *gCurrentThreadRef;
    v3 = SelectThread();
    if (v2 == v3 || v3 == 0) {
        return;
    }
    if (OS_SaveContext(v2) != 0) {
        return;
    }
    if (data_02153e74 != 0) {
        data_02153e74(v2, v3);
    }
    if (v1->mSwitchCallback != 0) {
        v1->mSwitchCallback(v2, v3);
    }
    gThreadSystem.mCurrent = v3;
    OS_LoadContext(v3);
}

void func_0207f4a0(OSThread *a0, s32 a1) {
    a0->mStackWarningOffset = a1;
    *(u32 *) (a0->mStackBottom + a0->mStackWarningOffset) = 0x597dfbd9;
}
