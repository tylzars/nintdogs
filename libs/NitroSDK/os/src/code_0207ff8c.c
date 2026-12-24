#include "code_0207ff8c.h"
#include "code_0205e39c.h"
#include "code_02065194.h"
#include "thread_creation_and_scheduling.h"
#include "code_0207f3ec.h"

s32 func_0207ffb4(OSMutex *a0) {
    s32 v1;
    OSThread *v2;
    OSThread *v3;
    s32 v4;

    v1 = OS_DisableInterrupts();
    v2 = a0->mHolder;
    v3 = gThreadSystem.mCurrent;
    if (v2 == 0) {
        a0->mHolder = v3;
        v4 = 1;
        a0->mLockCount = a0->mLockCount + 1;
    } else if (v2 == v3) {
        v4 = 1;
        a0->mLockCount = a0->mLockCount + 1;
    } else {
        v4 = 0;
    }
    OS_RestoreInterrupts(v1);
    return v4;
}

void func_0207ff8c(OSThread *a0, OSMutex *a1) {
    OSMutex *v1;

    v1 = a0->mMutexQueue.mTail;
    if (!v1) {
        a0->mMutexQueue.mHead = a1;
    } else {
        a0->mMutexQueue.mHead->mNext = a1;
    }
    a1->mPrev = v1;
    a1->mNext = 0;
    a0->mMutexQueue.mTail = a1;
}
