#include "code_02087a3c.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: size, frame: 112 bytes smaller (0x190 vs 0x200); 100 words differ (first +0x0)
FSFile *func_02087ad8(FSArchive *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u8 b0[68];

    v1 = OS_DisableInterrupts();
    v2 = (*(s32 *) ((u8 *) a0 + 0x10) & 0x20) != 0;
    if (v2 != 0) {
        *(s32 *) ((u8 *) a0 + 0x10) &= ~0x20;
        v3 = *(s32 *) ((u8 *) a0 + 0x18);
        switch (v3) {
            case 0:
                break;
            default:
                do {
                    v4 = *(s32 *) ((u8 *) v3 + 4);
                    v5 = (*(s32 *) ((u8 *) v3 + 0xc) & 2) != 0;
                    if (v5 != 0) {
                        if (*(s32 *) ((u8 *) a0 + 0x18) == v3) {
                            *(s32 *) ((u8 *) a0 + 0x18) = v4;
                        }
                        func_02087274((FSFile *) ((struct Unk02087e90 *) v3), (FSResult) 3);
                        if (v4 == 0) {
                            v4 = *(s32 *) ((u8 *) a0 + 0x18);
                        }
                    }
                    v3 = v4;
                } while (v4 != 0);
                break;
        }
    }
    v6 = (*(s32 *) ((u8 *) a0 + 0x10) & 0x40) != 0;
    if (v6 == 0) {
        v7 = (*(s32 *) ((u8 *) a0 + 0x10) & 8) != 0;
        if (v7 == 0 && (v8 = *(s32 *) ((u8 *) a0 + 0x18)) != 0) {
            v9 = (*(s32 *) ((u8 *) a0 + 0x10) & 0x10) != 0;
            v10 = v9 == 0;
            if (v10 != 0) {
                *(s32 *) ((u8 *) a0 + 0x10) |= 0x10;
            }
            OS_RestoreInterrupts((u32) v1);
            if (v10 != 0 && (*(s32 *) ((u8 *) a0 + 0x4c) & 0x200) != 0) {
                ((s32(*)()) * (s32 *) ((u8 *) a0 + 0x48))(v8, 9, v11);
            }
            v12 = (*(s32 *) ((u8 *) v8 + 0xc) & 4) != 0;
            if (v12 == 0) {
                return (FSFile *) v8;
            }
            WakeupThread((u16 *) (v8 + 0x18));
            return 0;
        }
    }
    v13 = (*(s32 *) ((u8 *) a0 + 0x10) & 0x10) != 0;
    if (v13 != 0) {
        *(s32 *) ((u8 *) a0 + 0x10) &= ~0x10;
        if ((*(s32 *) ((u8 *) a0 + 0x4c) & 0x400) != 0) {
            InitFile((FSFile *) ((s32) b0));
            *(s32 *) ((u8 *) b0 + 8) = (s32) a0;
            ((s32(*)()) * (s32 *) ((u8 *) a0 + 0x48))((s32) b0, 0xa, v14);
        }
    }
    v15 = (*(s32 *) ((u8 *) a0 + 0x10) & 0x40) != 0;
    if (v15 != 0) {
        *(s32 *) ((u8 *) a0 + 0x10) &= ~0x40;
        *(s32 *) ((u8 *) a0 + 0x10) |= 8;
        WakeupThread((u16 *) ((s32) a0 + 0xe));
    }
    OS_RestoreInterrupts((u32) v1);
    return 0;
}

// non-matching: size, frame: 24 bytes smaller (0x84 vs 0x9c); 17 words differ (first +0x0)
void func_02087a3c(FSFile *a0) {
    struct Unk02087e90 *v1;
    struct Unk021541a8 *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk02087e90 *) a0;
    v2 = v1->mUnk_08;
    if (!v1) {
        return;
    }
    do {
        v3 = OS_DisableInterrupts();
        v4 = (v1->mUnk_0c & 4) != 0;
        if (v4 != 0) {
            WakeupThread((u16 *) v1->mUnk_18);
            return;
        }
        v1->mUnk_0c = v1->mUnk_0c | 8;
        OS_RestoreInterrupts((u32) v3);
        if (func_020870e4((FSFile *) v1, (u32) v1->mUnk_10) == 6) {
            return;
        }
        v1 = (struct Unk02087e90 *) func_02087ad8((FSArchive *) v2);
    } while (v1);
}
