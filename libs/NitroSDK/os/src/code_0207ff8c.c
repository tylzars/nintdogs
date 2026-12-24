#include "code_0207ff8c.h"
#include "code_0205e39c.h"
#include "code_02065194.h"
#include "thread_creation_and_scheduling.h"

s32 func_0207ffb4(struct Unk0207ffb4Z *a0) {
    s32 v1;
    OSThread *v2;
    OSThread *v3;
    s32 v4;

    v1 = OS_DisableInterrupts();
    v2 = a0->mUnk_04;
    v3 = gThreadSystem.mUnk_08;
    if (v2 == 0) {
        a0->mUnk_04 = v3;
        v4 = 1;
        a0->mUnk_08 = a0->mUnk_08 + 1;
    } else if (v2 == v3) {
        v4 = 1;
        a0->mUnk_08 = a0->mUnk_08 + 1;
    } else {
        v4 = 0;
    }
    OS_RestoreInterrupts(v1);
    return v4;
}

void func_0207ff8c(OSThread *a0, OSMutex *a1) {
    struct Unk0207ff8cB *v1;

    v1 = ((struct Unk0207ff8c *) a0)->mUnk_80;
    if (!v1) {
        ((struct Unk0207ff8c *) a0)->mUnk_7c = ((struct Unk0207ff8cB *) a1);
    } else {
        ((struct Unk0207ff8c *) a0)->mUnk_7c->mUnk_10 = ((struct Unk0207ff8cB *) a1);
    }
    ((struct Unk0207ff8cB *) a1)->mUnk_0c = v1;
    ((struct Unk0207ff8cB *) a1)->mUnk_10 = 0;
    ((struct Unk0207ff8c *) a0)->mUnk_80 = ((struct Unk0207ff8cB *) a1);
}
