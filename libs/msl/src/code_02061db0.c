#include "code_02061db0.h"
#include "code_0205e39c.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"
#include "code_0207f3ec.h"
#include "critical_regions.h"

void (*gRaiseHandlers[7])(s32);

void (*gRaiseHandlers[7])(s32);

char *strcpy(char *dst, const char *src) {
    u8 *v1;
    u8 *v2;
    u32 v3;
    u32 v4;

    v2 = (u8 *) src;
    v1 = (u8 *) dst;
    v4 = (u32) v2 & 3;
    if (((u32) v1 & 3) == v4) {
        if (v4 != 0) {
            if ((*v1 = *v2) == 0) {
                return dst;
            }
            for (v4 = 3 - v4; v4 != 0; v4--) {
                if ((*++v1 = *++v2) == 0) {
                    return dst;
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
        return dst;
    }
    while ((*++v1 = *++v2) != 0) {
    }
    return dst;
}

char *strncpy(void *dst, const void *src, u32 count) {
    u8 *v1;
    const u8 *v2;

    v2 = (const u8 *) src;
    v1 = (u8 *) dst;
    if (count != 0) {
        do {
            if ((*v1++ = *v2++) == 0) {
                while (--count != 0) {
                    *v1++ = 0;
                }
                break;
            }
        } while (--count != 0);
    }
    return dst;
}

s32 strcmp(const char *left, const char *right) {
    const u8 *v1 = (const u8 *) left;
    const u8 *v2 = (const u8 *) right;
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

char *strchr(const char *string, s32 chr) {
    const u8 *v2 = (const u8 *) string;
    u32 v3 = (u8) chr;
    u32 v1;

    for (v1 = *v2++; v1 != 0; v1 = *v2++) {
        if (v1 == v3) {
            return (char *) (v2 - 1);
        }
    }
    return (char *) (v3 != 0 ? 0 : v2 - 1);
}

static inline u32 GetRaiseThreadId(void) {
    return gThreadSystem.mCurrent->mId;
}

static inline void LockRaiseMutex(s32 lockIndex) {
    if (OS_TryLockMutex(&gLockMutexes[lockIndex]) == 0) {
        gLockOwnerThreadIds[lockIndex] = gThreadSystem.mCurrent->mId;
        gLockHoldCounts[lockIndex] = 1;
    } else if (gLockOwnerThreadIds[lockIndex] == GetRaiseThreadId()) {
        gLockHoldCounts[lockIndex]++;
    } else {
        LockMutex(&gLockMutexes[lockIndex]);
        gLockOwnerThreadIds[lockIndex] = gThreadSystem.mCurrent->mId;
        gLockHoldCounts[lockIndex] = 1;
    }
}

static inline void UnlockRaiseMutex(s32 lockIndex) {
    if (--gLockHoldCounts[lockIndex] == 0) {
        UnlockMutex(&gLockMutexes[lockIndex]);
    }
}

s32 raise(s32 signalNumber) {
    void (*f)(s32);

    if (signalNumber < 1 || signalNumber > 7) {
        return -1;
    }
    LockRaiseMutex(7);
    f = gRaiseHandlers[signalNumber - 1];
    if (f != (void (*)(s32)) 1) {
        gRaiseHandlers[signalNumber - 1] = 0;
    }
    UnlockRaiseMutex(7);
    if (f == (void (*)(s32)) 1 || (f == 0 && signalNumber == 1)) {
        return 0;
    }
    if (f == 0) {
        exit(0);
    }
    f(signalNumber);
    return 0;
}
