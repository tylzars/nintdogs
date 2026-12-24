#include "code_0205e39c.h"
#include "code_0205e340.h"
#include "code_0205e954.h"
#include "code_02061db0.h"
#include "code_020637b4.h"
#include "code_020638d0.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

void (*data_0214da88)(void);
s32 (*data_0214da8c)();
void (*data_0214da88)(void);
s32 (*data_0214da8c)();
void (*data_0214da98[64])(void);

s32 data_0214da90;
s32 data_0214da94;
void (*data_0214da98[64])(void);
OSMutex data_0214dbe0[7];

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

static inline u32 func_0205e3e8_inline(void) {
    return gThreadSystem.mUnk_08->mId;
}

static inline void func_0205e3e8_inline2(s32 a0) {
    if (func_0207ffb4((struct Unk0207ffb4Z *) &data_0214dbe0[a0]) == 0) {
        data_0214db98[a0] = gThreadSystem.mUnk_08->mId;
        data_0214dbbc[a0] = 1;
    } else if (data_0214db98[a0] == func_0205e3e8_inline()) {
        data_0214dbbc[a0]++;
    } else {
        LockMutex(&data_0214dbe0[a0]);
        data_0214db98[a0] = gThreadSystem.mUnk_08->mId;
        data_0214dbbc[a0] = 1;
    }
}

static inline void func_0205e3e8_inline3(s32 a0) {
    if (--data_0214dbbc[a0] == 0) {
        UnlockMutex(&data_0214dbe0[a0]);
    }
}

void func_0205e3e8(void) {
    func_0205e3e8_inline2(0);
    while (data_0214da90 > 0) {
        data_0214da98[--data_0214da90]();
    }
    func_0205e3e8_inline3(0);
    if (data_0214da88 != 0) {
        data_0214da88();
        data_0214da88 = 0;
    }
    func_020638e8(fflush(0));
}

// non-matching: size: push {r4, r5, lr} vs push {r0, r1, r2, ip, lr}; r5, r4 vs r0, r1; mvn, and vs bic; 16 bytes
// larger (0x5c vs 0x4c)
s32 func_0205e39c(u32 a0, u32 a1) {
    s32 *v1;
    u32 v2;

    a0 = (a0 & 0x1f) | ((a0 & 0x1f0000) >> 8);
    a1 = (a1 & 0x1f) | ((a1 & 0x1f0000) >> 8);
    v1 = GetFloatStatus();
    v2 = *v1;
    *v1 = (v2 & ~a0) ^ a1;
    return (v2 & 0x1f) | ((v2 & 0x1f00) << 8) | 0x40000000;
}
