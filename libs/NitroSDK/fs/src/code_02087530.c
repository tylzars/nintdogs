#include "code_02087530.h"
#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_02087034.h"
#include "code_02087354.h"

static inline s32 func_02087530_inline(FSArchive *a0) {
    return (a0->mFlag & 2) ? 1 : 0;
}

s32 func_02087530(FSArchive *a0) {
    u32 v1;
    FSFile *v4;
    FSFile *v5;
    s32 v3;

    v1 = OS_DisableInterrupts();
    if (func_02087530_inline(a0)) {
        a0->mFlag;
        v3 = func_02087354(a0);
        a0->mFlag |= 0x80;
        v4 = a0->mList.mNext;
        if (v4) {
            do {
                v5 = v4->mLink.mNext;
                func_02087274(v4, 3);
                v4 = v5;
            } while (v5 != 0);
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
