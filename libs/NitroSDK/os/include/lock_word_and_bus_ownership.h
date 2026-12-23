#pragma once

#include "registers.h"

#define STACK_CHECK_BOTTOM 0xfddb597d
#define STACK_CHECK_TOP 0x7bf9dd5b
#define OS_LOCKWORD_BUF ((OSLockWord *) 0x27ffff0)
#define OS_CARTRIDGE_LOCK ((OSLockWord *) 0x27fffe8)
#define OS_CARD_LOCK ((OSLockWord *) 0x27fffe0)

typedef struct OSLockWord {
    /* 00 */ u32 mLockFlag;
    /* 04 */ u16 mOwnerID;
    /* 06 */ u16 mExtension;
} OSLockWord;

#ifdef __cplusplus
extern "C" {
#endif

void OSi_WaitByLoop(void);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);
void OSi_FreeCardBus(void);
void OSi_AllocateCardBus(void);

#ifdef __cplusplus
}
#endif
