#include "code_02087530.h"
#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_02087034.h"
#include "code_02087354.h"

// non-matching: regs, sched: 25 words differ (first +0x4)
s32 func_02087530(FSArchive *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    FSFile *v4;
    FSFile *v5;

    v1 = OS_DisableInterrupts();
    v2 = (a0->mFlag & 2) != 0;
    if (v2 != 0) {
        v3 = func_02087354(a0, a0->mFlag);
        a0->mFlag |= 0x80;
        v4 = a0->mList.mNext;
        switch ((s32) v4) {
            case 0:
                break;
            default:
                do {
                    v5 = v4->mLink.mNext;
                    func_02087274(v4, 3);
                    v4 = v5;
                } while (v5 != 0);
                break;
        }
        a0->mList.mNext = 0;
        if (v3 != 0) {
            ResumeArchive(a0);
        }
        a0->mBase = 0;
        a0->mFat = 0;
        a0->mFatSize = 0;
        a0->mFnt = 0;
        a0->mFntSize = 0;
        a0->mFntBak = 0;
        a0->mFatBak = a0->mFntBak;
        a0->mFlag &= ~0xa2;
    }
    OS_RestoreInterrupts(v1);
    return 1;
}
