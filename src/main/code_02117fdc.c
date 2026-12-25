#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "code_020a7924.h"

void InitMBoxAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, 0x46);
    InitMBoxItem(item, heap);
}
