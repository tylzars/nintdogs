#include "code_0209649c.h"
#include "code_020703a4.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_02088ee4.h"
#include "code_02094890.h"
#include "code_020976e8.h"

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 6 words differ (first +0x0)
s32 func_020969e4(void) {
    s32 v1;

    v1 = data_021545e8;
    if (v1 != 5 && v1 != 6 && data_0215460c == 0) {
        return data_0213d178;
    }
    return -0xb;
}

// non-matching: size: 4 bytes smaller (0xb0 vs 0xb4); 10 words differ (first +0x0)
s32 func_02096930(void) {
    s32 v1;
    s32 v2;

    v1 = data_021545e8;
    if (v1 != 5 && v1 != 6 && data_0215460c == 0) {
        return data_0213d178;
    }
    if (data_02154638 != 0 || data_0215460c != 0) {
        return -0xa;
    }
    v2 = v1 == 6 && data_021545e4 >= 3 && data_021545ec == 0;
    return v2 == 0 ? -8 : -9;
}

// non-matching: size: 8 bytes larger (0x50 vs 0x48); 13 words differ (first +0x0)
void func_020968e8(void) {
    data_021545e8 = 2;
    data_02154604 = data_0215465c;
    data_02154600 = 0;
    data_0215464c = 0;
}

void func_0209649c(void) {
    func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
    func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_0215460c), 0x13, 0x7c);
    NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) (&data_0215460c), 0x40);
}
