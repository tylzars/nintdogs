#include "code_0207f4a0.h"
#include "code_0205e39c.h"
#include "code_02065194.h"
#include "code_0207f59c.h"
#include "thread_creation_and_scheduling.h"

// non-matching: size, frame: 36 bytes larger (0x104 vs 0xe0); 40 words differ (first +0x0)
void func_0207f4bc(void) {
    OSThread *v1;
    OSThread *v2;
    OSThread *v3;
    OSThread *v4;
    s32 v5;
    s32 v6;

    v1 = (OSThread *) (*(s32 *) ((u8 *) data_02153e68));
    if (v1 != 0) {
        return;
    }
    if (*(u16 *) ((u8 *) &gThreadSystem + 4) != 0 || OS_GetProcMode() == 0x12) {
        *(u16 *) ((u8 *) &gThreadSystem) = 1;
        return;
    }
    v2 = (OSThread *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &gCurrentThreadRef)));
    v3 = SelectThread();
    if (v2 == v3) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    v4 = OS_SaveContext(v2);
    if (v4 != 0) {
        return;
    }
    v5 = *(s32 *) ((u8 *) data_02153e74);
    if (v5 != 0) {
        ((s32(*)()) v5)(v2, v3);
    }
    v6 = *(s32 *) ((u8 *) &gThreadSystem + 0x10);
    if (v6 != 0) {
        ((s32(*)()) v6)(v2, v3);
    }
    *(s32 *) ((u8 *) &gThreadSystem + 8) = (s32) v3;
    OS_LoadContext(v3, (s32) &gThreadSystem);
}

void func_0207f4a0(struct Unk0207f4a0 *a0, s32 a1) {
    a0->mUnk_8c = a1;
    *(s32 *) ((u8 *) a0->mUnk_84 + a0->mUnk_8c) = 0x597dfbd9;
}
