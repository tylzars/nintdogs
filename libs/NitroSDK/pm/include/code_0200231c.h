#pragma once

#include "registers.h"
#include "code_020701bc.h"

#define PM_PXI_TAG 8
#define PM_SHARED_FRAME_COUNT ((vu32 *) 0x027ffc3c)
#define PM_SHARED_WORD_C40 ((vu16 *) 0x027ffc40)
#define PM_IRQ_ALL 0x3fffff
#define PM_IRQ_VCOUNT 0x8
#define PM_IRQ_FIFO_RECV 0x40000
#define PM_IRQ_BIT20 0x100000
#define PM_RETRY_WAIT 0xa3a47

#ifdef __cplusplus
extern "C" {
#endif

void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
BOOL PM_GetLCDPower(void);
BOOL PM_SetLCDPower(u32 sw);
BOOL PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync);

#ifdef __cplusplus
}
#endif
