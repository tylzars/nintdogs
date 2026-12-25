#include "card_removal_handling.h"
#include "registers.h"
#include "cartridge_library_init.h"
#include "terminate_by_endless_halt.h"
#include "power_off_and_amplifier.h"
#include "arm_fifo_messaging.h"
#include "card_pulled_out_notify.h"

u32 PM_ForceToPowerOff(void);
void OS_Terminate(void);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
void WaitByLoop(s32 a);

void CARD_TerminateForPulledOut(void) {
    if ((*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 15) {
        PM_ForceToPowerOff();
    }
    CARDi_SendtoPxi(1, 1);
    OS_Terminate();
}

void CARDi_SendtoPxi(u32 data, u32 wait) {
    while (PXI_SendWordByFifo(CARD_PULLOUT_PXI_TAG, data, FALSE) != 0) {
        WaitByLoop(wait);
    }
}
