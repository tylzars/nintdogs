#include "code_0205e39c.h"
#include "code_0205e340.h"
#include "code_0205e954.h"
#include "code_02061db0.h"
#include "code_020637b4.h"
#include "code_020638d0.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

// non-matching: size, frame: 24 bytes larger (0x118 vs 0x100); 40 words differ (first +0x4)
void func_0205e708(s32 a0, struct Unk0205e708Z a1) {
    s32 v1;
    struct Unk0214dfb8 *v2;
    s32 v3;
    s32 (*v4)();
    s32 v5;
    struct Unk0205e708Z *v6;
    struct Unk0205e708Y x1;

    v1 = a1.mUnk_10;
    v2 = func_020638dc();
    if ((v1 & 0xc00000) == 0) {
        v1 |= func_0205e374(0, 0) & 0xc00000;
    }
    v3 = v1 & 0x7c000000;
    switch (v3) {
        case 0x40000000:
            v4 = v2->mUnk_14;
            break;
        case 0x4000000:
            v4 = v2->mUnk_04;
            break;
        case 0x10000000:
            v4 = v2->mUnk_0c;
            break;
        case 0x20000000:
            v4 = v2->mUnk_10;
            break;
        case 0x8000000:
            v4 = v2->mUnk_08;
            break;
        default:
            v4 = 0;
            break;
    }
    if (v4 == 0) {
        func_02061db0(2);
    }
    x1.mUnk_08 = v1;
    v5 = a1.mUnk_0c;
    x1.mUnk_00 = a1.mUnk_08;
    x1.mUnk_04 = v5;
    v6 = &a1;
    v4(a0, v6->mUnk_00, v6->mUnk_04, x1);
}

void func_0205e51c(s32 a0) {
    s32 (*v1)();

    if (data_0214da94 == 0) {
        func_02063840();
        v1 = data_0214da8c;
        if (v1 != 0) {
            v1();
            data_0214da8c = 0;
        }
    }
    func_0205e3e8(a0);
}

// non-matching: size, frame: 8 bytes smaller (0x12c vs 0x134); 34 words differ (first +0x0)
void func_0205e3e8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_0207ffb4((struct Unk0207ffb4Z *) ((s32) data_0214dbe0)) == 0) {
        *(s32 *) ((u8 *) data_0214db98) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c);
        *(s32 *) ((u8 *) data_0214dbbc) = 1;
    } else if (*(s32 *) ((u8 *) data_0214db98) == *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c)) {
        (*(s32 *) ((u8 *) data_0214dbbc))++;
    } else {
        LockMutex((OSMutex *) ((s32) data_0214dbe0));
        *(s32 *) ((u8 *) data_0214db98) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &gThreadSystem + 8) + 0x6c);
        *(s32 *) ((u8 *) data_0214dbbc) = 1;
    }
    while (*(s32 *) ((u8 *) data_0214da90) > 0) {
        v1 = *(s32 *) ((u8 *) data_0214da90) - 1;
        v2 = *(s32 *) ((u8 *) data_0214da98 + (v1 << 2));
        *(s32 *) ((u8 *) data_0214da90) = v1;
        ((s32(*)()) v2)(v2, v1);
    }
    v3 = *(s32 *) ((u8 *) data_0214dbbc) - 1;
    *(s32 *) ((u8 *) data_0214dbbc) = v3;
    if (v3 == 0) {
        UnlockMutex((OSMutex *) ((s32) data_0214dbe0));
    }
    v4 = *(s32 *) ((u8 *) data_0214da88);
    if (v4 != 0) {
        ((s32(*)()) v4)();
        *(s32 *) ((u8 *) data_0214da88) = 0;
    }
    func_020638e8(fflush(0));
}
