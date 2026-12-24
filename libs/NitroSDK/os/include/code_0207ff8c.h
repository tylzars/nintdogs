#pragma once

#include "types.h"
#include "thread_creation_and_scheduling.h"

struct Unk0207ff8c;
struct Unk0207ff8cB;
struct Unk0207ffb4Z;

struct Unk0207ff8c {
    /* 00 */ u8 pad_00[0x7c];
    /* 7c */ struct Unk0207ff8cB *mUnk_7c;
    /* 80 */ struct Unk0207ff8cB *mUnk_80;
};

struct Unk0207ff8cB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0207ff8cB *mUnk_0c;
    /* 10 */ struct Unk0207ff8cB *mUnk_10;
};

void func_0207ff8c(OSThread *a0, OSMutex *a1);
s32 func_0207ffb4(struct Unk0207ffb4Z *a0);
