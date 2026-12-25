#include "code_02061db0.h"
#include "code_0205e39c.h"
#include "code_0207ff8c.h"
#include "reentrant_thread_mutex.h"
#include "code_0207f3ec.h"
#include "critical_regions.h"
#include "microphone_result_store_callback.h"

void (*gRaiseHandlers[7])(s32);

char *strcpy(char *dst, const char *src) {
    u8 *dstCursor;
    u8 *srcCursor;
    u32 word;
    u32 srcAlign;

    srcCursor = (u8 *) src;
    dstCursor = (u8 *) dst;
    srcAlign = (u32) srcCursor & 3;
    if (((u32) dstCursor & 3) == srcAlign) {
        if (srcAlign != 0) {
            if ((*dstCursor = *srcCursor) == 0) {
                return dst;
            }
            for (srcAlign = 3 - srcAlign; srcAlign != 0; srcAlign--) {
                if ((*++dstCursor = *++srcCursor) == 0) {
                    return dst;
                }
            }
            dstCursor++;
            srcCursor++;
        }
        // The sum has a top bit set when the word may hold a zero byte; other words are copied whole.
        word = *(u32 *) srcCursor;
        if (!((word + 0xfefefeff) & 0x80808080)) {
            dstCursor -= 4;
            do {
                *(u32 *) (dstCursor += 4) = word;
                srcCursor += 4;
                word = *(u32 *) srcCursor;
            } while (!((word + 0xfefefeff) & 0x80808080));
            dstCursor += 4;
        }
    }
    if ((*dstCursor = *srcCursor) == 0) {
        return dst;
    }
    while ((*++dstCursor = *++srcCursor) != 0) {
    }
    return dst;
}

char *strncpy(void *dst, const void *src, u32 count) {
    u8 *dstCursor;
    const u8 *srcCursor;

    srcCursor = (const u8 *) src;
    dstCursor = (u8 *) dst;
    if (count != 0) {
        do {
            if ((*dstCursor++ = *srcCursor++) == 0) {
                while (--count != 0) {
                    *dstCursor++ = 0;
                }
                break;
            }
        } while (--count != 0);
    }
    return dst;
}

s32 strcmp(const char *left, const char *right) {
    const u8 *leftCursor = (const u8 *) left;
    const u8 *rightCursor = (const u8 *) right;
    u32 leftValue;
    u32 rightValue;
    u32 leftAlign;

    leftValue = *leftCursor;
    rightValue = *rightCursor;
    if (leftValue - rightValue) {
        return leftValue - rightValue;
    }
    leftAlign = (u32) leftCursor & 3;
    if (((u32) rightCursor & 3) == leftAlign) {
        if (leftAlign != 0) {
            if (leftValue == 0) {
                return 0;
            }
            for (leftAlign = 3 - leftAlign; leftAlign != 0; leftAlign--) {
                leftValue = *++leftCursor;
                rightValue = *++rightCursor;
                if (leftValue - rightValue) {
                    return leftValue - rightValue;
                }
                if (leftValue == 0) {
                    return 0;
                }
            }
            leftCursor++;
            rightCursor++;
        }
        leftValue = *(u32 *) leftCursor;
        rightValue = *(u32 *) rightCursor;
        if (!((leftValue + 0xfefefeff) & 0x80808080)) {
            while (leftValue == rightValue) {
                leftValue = *(u32 *) (leftCursor += 4);
                rightValue = *(u32 *) (rightCursor += 4);
                if ((leftValue + 0xfefefeff) & 0x80808080) {
                    goto compareByte;
                }
            }
            leftCursor--;
            rightCursor--;
            goto compareRest;
        }
    compareByte:
        leftValue = *leftCursor;
        rightValue = *rightCursor;
        if (leftValue - rightValue) {
            return leftValue - rightValue;
        }
    }
compareRest:
    if (leftValue == 0) {
        return 0;
    }
    do {
        leftValue = *++leftCursor;
        rightValue = *++rightCursor;
        if (leftValue - rightValue) {
            return leftValue - rightValue;
        }
    } while (leftValue != 0);
    return 0;
}

char *strchr(const char *string, s32 chr) {
    const u8 *cursor = (const u8 *) string;
    u32 target = (u8) chr;
    u32 currentChar;

    for (currentChar = *cursor++; currentChar != 0; currentChar = *cursor++) {
        if (currentChar == target) {
            return (char *) (cursor - 1);
        }
    }
    return (char *) (target != 0 ? 0 : cursor - 1);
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
    void (*handler)(s32);

    if (signalNumber < 1 || signalNumber > 7) {
        return -1;
    }
    LockRaiseMutex(7);
    handler = gRaiseHandlers[signalNumber - 1];
    if (handler != RAISE_HANDLER_IGNORE) {
        gRaiseHandlers[signalNumber - 1] = NULL;
    }
    UnlockRaiseMutex(7);
    if (handler == RAISE_HANDLER_IGNORE || (handler == NULL && signalNumber == 1)) {
        return 0;
    }
    if (handler == NULL) {
        exit(0);
    }
    handler(signalNumber);
    return 0;
}
