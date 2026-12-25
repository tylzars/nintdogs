#pragma once

#include "types.h"
#include "power_management_commands.h"

#define PM_PXI_TAG 8
#define PM_SHARED_FRAME_COUNT ((vu32 *) 0x027ffc3c)
#define PM_SHARED_WORD_C40 ((vu16 *) 0x027ffc40)
#define PM_IRQ_ALL 0x3fffff
#define PM_IRQ_VCOUNT 0x8
#define PM_IRQ_FIFO_RECV 0x40000
#define PM_IRQ_BIT20 0x100000
#define PM_RETRY_WAIT 0xa3a47

BOOL PMi_SetLCDPower(u32 sw, u32 led, BOOL skip, BOOL isSync);
BOOL PM_SetLCDPower(u32 sw);
BOOL PM_GetLCDPower(void);
void PMi_PrependList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
