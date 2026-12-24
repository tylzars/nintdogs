#include "code_02061db0.h"
#include "code_0205e39c.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"
#include "code_0207f3ec.h"
#include "critical_regions.h"

void (*data_0214df94[7])(s32);

void (*data_0214df94[7])(s32);

char *func_02062130(char *a0, const char *a1) {
    u8 *v1;
    u8 *v2;
    u32 v3;
    u32 v4;

    v2 = (u8 *) a1;
    v1 = (u8 *) a0;
    v4 = (u32) v2 & 3;
    if (((u32) v1 & 3) == v4) {
        if (v4 != 0) {
            if ((*v1 = *v2) == 0) {
                return a0;
            }
            for (v4 = 3 - v4; v4 != 0; v4--) {
                if ((*++v1 = *++v2) == 0) {
                    return a0;
                }
            }
            v1++;
            v2++;
        }
        v3 = *(u32 *) v2;
        if (!((v3 + 0xfefefeff) & 0x80808080)) {
            v1 -= 4;
            do {
                *(u32 *) (v1 += 4) = v3;
                v2 += 4;
                v3 = *(u32 *) v2;
            } while (!((v3 + 0xfefefeff) & 0x80808080));
            v1 += 4;
        }
    }
    if ((*v1 = *v2) == 0) {
        return a0;
    }
    while ((*++v1 = *++v2) != 0) {
    }
    return a0;
}

char *func_02062088(void *a0, const void *a1, u32 a2) {
    u8 *v1;
    const u8 *v2;

    v2 = (const u8 *) a1;
    v1 = (u8 *) a0;
    if (a2 != 0) {
        do {
            if ((*v1++ = *v2++) == 0) {
                while (--a2 != 0) {
                    *v1++ = 0;
                }
                break;
            }
        } while (--a2 != 0);
    }
    return a0;
}

s32 func_02061f3c(const char *a0, const char *a1) {
    const u8 *v1 = (const u8 *) a0;
    const u8 *v2 = (const u8 *) a1;
    u32 v3;
    u32 v4;
    u32 v5;

    v3 = *v1;
    v4 = *v2;
    if (v3 - v4) {
        return v3 - v4;
    }
    v5 = (u32) v1 & 3;
    if (((u32) v2 & 3) == v5) {
        if (v5 != 0) {
            if (v3 == 0) {
                return 0;
            }
            for (v5 = 3 - v5; v5 != 0; v5--) {
                v3 = *++v1;
                v4 = *++v2;
                if (v3 - v4) {
                    return v3 - v4;
                }
                if (v3 == 0) {
                    return 0;
                }
            }
            v1++;
            v2++;
        }
        v3 = *(u32 *) v1;
        v4 = *(u32 *) v2;
        if (!((v3 + 0xfefefeff) & 0x80808080)) {
            while (v3 == v4) {
                v3 = *(u32 *) (v1 += 4);
                v4 = *(u32 *) (v2 += 4);
                if ((v3 + 0xfefefeff) & 0x80808080) {
                    goto l1;
                }
            }
            v1--;
            v2--;
            goto l2;
        }
    l1:
        v3 = *v1;
        v4 = *v2;
        if (v3 - v4) {
            return v3 - v4;
        }
    }
l2:
    if (v3 == 0) {
        return 0;
    }
    do {
        v3 = *++v1;
        v4 = *++v2;
        if (v3 - v4) {
            return v3 - v4;
        }
    } while (v3 != 0);
    return 0;
}

char *func_02061f00(const char *a0, s32 a1) {
    const u8 *v2 = (const u8 *) a0;
    u32 v3 = (u8) a1;
    u32 v1;

    for (v1 = *v2++; v1 != 0; v1 = *v2++) {
        if (v1 == v3) {
            return (char *) (v2 - 1);
        }
    }
    return (char *) (v3 != 0 ? 0 : v2 - 1);
}

static inline u32 func_02061db0_inline(void) {
    return gThreadSystem.mCurrent->mId;
}

static inline void func_02061db0_inline2(s32 a0) {
    if (OS_TryLockMutex(&data_0214dbe0[a0]) == 0) {
        data_0214db98[a0] = gThreadSystem.mCurrent->mId;
        data_0214dbbc[a0] = 1;
    } else if (data_0214db98[a0] == func_02061db0_inline()) {
        data_0214dbbc[a0]++;
    } else {
        LockMutex(&data_0214dbe0[a0]);
        data_0214db98[a0] = gThreadSystem.mCurrent->mId;
        data_0214dbbc[a0] = 1;
    }
}

static inline void func_02061db0_inline3(s32 a0) {
    if (--data_0214dbbc[a0] == 0) {
        UnlockMutex(&data_0214dbe0[a0]);
    }
}

s32 func_02061db0(s32 a0) {
    void (*f)(s32);

    if (a0 < 1 || a0 > 7) {
        return -1;
    }
    func_02061db0_inline2(7);
    f = data_0214df94[a0 - 1];
    if (f != (void (*)(s32)) 1) {
        data_0214df94[a0 - 1] = 0;
    }
    func_02061db0_inline3(7);
    if (f == (void (*)(s32)) 1 || (f == 0 && a0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_0205e51c(0);
    }
    f(a0);
    return 0;
}
