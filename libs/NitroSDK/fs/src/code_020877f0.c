#include "code_020877f0.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"
#include "code_02087034.h"
#include "code_020879f4.h"
#include "code_02087a3c.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: size, frame: 56 bytes smaller (0x13c vs 0x174); 74 words differ (first +0x0)
u32 func_02087880(FSFile *a0, u32 a1) {
    struct Unk021541a8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02087880 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02087e90 *v10;

    v10 = (struct Unk02087e90 *) a0;
    v1 = v10->mUnk_08;
    v10->mUnk_10 = a1;
    v10->mUnk_14 = 2;
    v2 = 1 << a1;
    v10->mUnk_0c = v10->mUnk_0c | 1;
    v3 = OS_DisableInterrupts();
    if ((v1->mUnk_10 & 0x80) == 0) {
        if ((v2 & 0x1fc) != 0) {
            v4 = v10->mUnk_0c;
        }
        v5 = &v1->mUnk_14;
        if ((v2 & 0x1fc) != 0) {
            v10->mUnk_0c = v4 | 4;
        }
        func_02088380(v10, (struct Unk02087e90 *) v5);
        v6 = (v1->mUnk_10 & 8) != 0;
        if (v6 == 0) {
            v7 = (v1->mUnk_10 & 0x10) != 0;
            if (v7 == 0) {
                v1->mUnk_10 = v1->mUnk_10 | 0x10;
                OS_RestoreInterrupts(v3);
                if ((v1->mUnk_4c & 0x200) != 0) {
                    v1->mUnk_48(v10, 9);
                }
                v8 = (v10->mUnk_0c & 4) != 0;
                if (v8 == 0) {
                    func_02087a3c(a0);
                    return 1;
                }
                return FSi_ExecuteSyncCommand(a0);
            }
        }
        v9 = (v10->mUnk_0c & 4) != 0;
        if (v9 == 0) {
            OS_RestoreInterrupts(v3);
            return 1;
        }
        do {
            SleepThread((u16 *) v10->mUnk_18);
        } while (v10 != v1->mUnk_18);
        OS_RestoreInterrupts(v3);
        return FSi_ExecuteSyncCommand(a0);
    }
    func_02087274(a0, (FSResult) 3);
    OS_RestoreInterrupts(v3);
    return 0;
}

// non-matching: size: 20 bytes smaller (0x7c vs 0x90); 28 words differ (first +0x4)
void func_020877f0(struct Unk021541a8 *a0, s32 a1) {
    s32 v1;
    struct Unk02087e90 *v2;
    s32 v3;
    struct Unk02087e90 *v4;
    struct Unk02087e90 *v5;

    v1 = (a0->mUnk_10 & 0x100) != 0;
    if (v1 == 0) {
        v2 = a0->mUnk_18;
        v3 = OS_DisableInterrupts();
        v2->mUnk_14 = a1;
        a0->mUnk_10 = a0->mUnk_10 & ~0x200;
        WakeupThread(&a0->mUnk_0c);
        OS_RestoreInterrupts(v3);
        return;
    }
    v4 = a0->mUnk_18;
    a0->mUnk_10 = a0->mUnk_10 & ~0x100;
    func_02087274((FSFile *) v4, (FSResult) a1);
    v5 = (struct Unk02087e90 *) func_02087ad8((FSArchive *) a0);
    if (!v5) {
        return;
    }
    func_02087a3c((FSFile *) v5);
}
