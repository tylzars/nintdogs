#include "code_02065278.h"
#include "types.h"

u32 func_020652a4(void);
void func_02080ca4(void);

void CARD_CheckEnabled(void) {
    if (func_020652a4() != 0) {
        return;
    }
    func_02080ca4();
}
