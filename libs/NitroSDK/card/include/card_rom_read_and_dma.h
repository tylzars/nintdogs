#pragma once

#include "registers.h"

#define ROM_READ_PAGE_SIZE 0x200

typedef struct RomStat {
    /* 00 */ void (*mReadFunc)(struct RomStat *);
    /* 04 */ s32 mCtrl;
    /* 08 */ u32 mCachePage;
    /* 0c */ u8 mUnk_0c[0x14];
    /* 20 */ u32 mCacheBuf[0x80];
} RomStat;

#ifdef __cplusplus
extern "C" {
#endif

void SetCardDma(void);

#ifdef __cplusplus
}
#endif
