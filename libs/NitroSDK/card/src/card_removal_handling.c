#include "card_removal_handling.h"

u32 PM_ForceToPowerOff(void);
void func_02080ca4(void);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
void WaitByLoop(s32 a);

void CARD_TerminateForPulledOut(void) {
    if ((*HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 15 != 0) {
        PM_ForceToPowerOff();
    }
    CARDi_SendtoPxi(1, 1);
    func_02080ca4();
}

void CARDi_SendtoPxi(u32 data, u32 wait) {
    if (PXI_SendWordByFifo(14, data, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(wait);
    } while (PXI_SendWordByFifo(14, data, 0) != 0);
}
