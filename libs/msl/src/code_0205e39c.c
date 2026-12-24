#include "code_0205e39c.h"
#include "code_0205e340.h"
#include "code_0205e954.h"
#include "code_02061db0.h"
#include "code_020637b4.h"
#include "code_020638d0.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"
#include "code_0207f3ec.h"

void (*data_0214da88)(void);
s32 (*data_0214da8c)();
void (*data_0214da88)(void);
s32 (*data_0214da8c)();
void (*data_0214da98[64])(void);

s32 data_0214da90;
s32 data_0214da94;
void (*data_0214da98[64])(void);
u32 data_0214db98[9];
s32 data_0214dbbc[9];
OSMutex data_0214dbe0[9];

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
    return gThreadSystem.mCurrent->mId;
}

static inline void func_0205e3e8_inline2(s32 a0) {
    if (func_0207ffb4(&data_0214dbe0[a0]) == 0) {
        data_0214db98[a0] = gThreadSystem.mCurrent->mId;
        data_0214dbbc[a0] = 1;
    } else if (data_0214db98[a0] == func_0205e3e8_inline()) {
        data_0214dbbc[a0]++;
    } else {
        LockMutex(&data_0214dbe0[a0]);
        data_0214db98[a0] = gThreadSystem.mCurrent->mId;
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
