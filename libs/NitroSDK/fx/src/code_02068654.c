#include "code_02068654.h"
#include "code_02067c84.h"

void func_02068740(void) {}

// non-matching: order: 50 words differ (first +0xc)
s32 func_02068654(s32 a0) {
    if (a0 < 0) {
        if (a0 < -0x1000) {
            return (u16) (FX_AtanIdxTable_[func_02067c84(-a0) >> 5] - 0x4000);
        }
        if (a0 <= -0x1000) {
            return 0xe000;
        }
        return (u16) -FX_AtanIdxTable_[-a0 >> 5];
    }
    if (a0 > 0x1000) {
        return (u16) (0x4000 - FX_AtanIdxTable_[func_02067c84(a0) >> 5]);
    }
    return a0 < 0x1000 ? (u16) FX_AtanIdxTable_[a0 >> 5] : 0x2000;
}
