#include "code_020641dc.h"
#include "console_type_detection.h"
#include "code_02080df4.h"

void OS_GetMacAddress(void *macAddress);

u16 WM_GetDispersionScanPeriod(void) {
    u8 address[6];
    s32 index;
    u16 sum;

    OS_GetMacAddress(address);
    for (index = 0, sum = 0; index < 6; index++) {
        sum += address[index];
    }
    sum += SYSTEM_WORK_PTR->mVblankCount;
    sum *= 13;
    return sum % 10 + 30;
}
