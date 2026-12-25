#include "code_020bde30_inline.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_02064698.h"
#include "code_0206b374.h"
#include "code_02080f80.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "hash_digest_and_scan_match.h"

void func_020be920(struct Unk020c0410 *a0) {
    if (func_020c0410(a0) != 0) {
        data_02155660->mUnk_20 = 1;
    }
}

void func_020be91c(void) {}

void func_020be6c4(struct Unk020bfe18 *a0) {
    u8 b0[2];

    if (func_020bfe18(a0) == 0) {
        return;
    }
    if (data_02155660->mUnk_18 != 0) {
        data_02155660->mUnk_18(a0);
    }
    switch (data_02155660->mUnk_24) {
        case 1:
            func_020c0448(func_020be920, b0);
            return;
        case 2:
            StartWirelessChannelMeasure_inline();
            return;
        case 3:
            StartWirelessNextChannelScan_inline();
            return;
    }
}

void func_020be518(struct Unk020bd9bc *a0) {
    u16 v1;
    u16 v2;
    u16 v3;
    u16 b2[3];

    if (a0->mUnk_02 != 0) {
        SetWirelessError_inline(a0->mUnk_02, a0->mUnk_00);
        return;
    }
    v2 = a0->mUnk_0a;
    v3 = a0->mUnk_08;
    if (data_02155660->mUnk_3e > v2) {
        data_02155660->mUnk_3e = v2;
        data_02155660->mUnk_3c = v3;
    }
    v1 = func_020bdc54_inline(v3 + 1);
    if (v1 == 0x16) {
        func_020bfa14(data_02155660->mUnk_3c, data_02155660->mUnk_00);
        if (data_02155660->mUnk_40 == 1) {
            func_020c0834()->mBeaconPeriod = func_020bfb6c();
        }
        func_020bfc20(func_020be4cc, b2);
        return;
    }
    if (v1 == 2) {
        return;
    }
    SetWirelessError_inline(v1, 0x1e);
}

void func_020be4cc(struct Unk020bfbe8 *a0) {
    u8 b0[4];

    if (func_020bfbe8(a0) == 0) {
        return;
    }
    data_02155660->mUnk_70 = 0x384;
    func_020c01fc(func_020be218, b0);
}

void func_020be218(struct Unk020be218 *a0) {
    s32 v1;
    s32 v2;
    u16 b12;

    if (func_020c0178(a0) == 0) {
        return;
    }
    switch (a0->mUnk_08) {
        case 0:
            switch (data_02155660->mUnk_24) {
                case 1:
                    RequestWirelessReset_inline();
                    return;
                case 2:
                    b12 = SetPortCallback(5, (WirelessMessageCallback) func_020bd758, 0);
                    if (b12 != 0) {
                        return;
                    }
                    func_020bfd2c(func_020bd8fc, data_02155660->mUnk_10, (u16) data_02155660->mUnk_0c,
                                  data_02155660->mUnk_08, (u16) data_02155660->mUnk_04, 0, &b12);
                    return;
                case 3:
                    RequestWirelessReset_inline();
                    return;
            }
            return;
        case 2:
            return;
        case 7:
            if (data_02155660->mUnk_50 > 0) {
                v1 = a0->mUnk_14 == 3 && a0->mUnk_15 == 6 && a0->mUnk_16 == 0;
                if (v1 == 0) {
                    v2 = WM_Disconnect(0, a0->mUnk_10);
                    if (v2 == 2) {
                        return;
                    }
                    SetWirelessError_inline(v2, 0xd);
                    return;
                }
            }
            if (data_02155660->mUnk_18 != 0) {
                data_02155660->mUnk_18(a0);
            }
            func_020c07c8(a0->mUnk_10);
            return;
        case 9:
            if (data_02155660->mUnk_40 == 0) {
                return;
            }
            if (func_020c07ec() != 0) {
                return;
            }
            SetWirelessError_inline(0x14, 8);
            return;
    }
}

void func_020bde30(struct Unk020bde30 *a0) {
    u8 b4[2];
    u8 b6[2];
    u8 b8[2];
    u8 b18[14];

    if (func_020c0050(a0) == 0) {
        return;
    }
    switch (data_02155660->mUnk_24) {
        case 1:
            RequestWirelessReset_inline();
            return;
        case 2:
            func_020c002c(func_020bdc54, b4);
            return;
        case 3:
            switch (a0->mUnk_08) {
                case 5:
                    if (IsScanGameInfoMatch(func_020c081c()) != 0 && data_02155660->mUnk_1c != 0) {
                        data_02155660->mUnk_1c(func_020c081c());
                    }
                    if (func_02080fe4(0x400058, func_020c081c(), data_02155660->mUnk_58, 5, b18) == 0) {
                        data_02155660->mUnk_54 = 1;
                        func_020c002c(func_020bdc54, b6);
                    } else if (data_02155660->mUnk_50 <= 0 && func_020bf97c(0x400058) != 0 &&
                               (func_020c081c()->mUnk_4b & 1) != 0) {
                        data_02155660->mUnk_54 = 0;
                        func_020c002c(func_020bdc54, b8);
                    } else {
                        if (func_020bde30_inline2() != 0) {
                            return;
                        }
                        StartWirelessNextChannelScan_inline();
                    }
                    DC_InvalidateRange(func_020c081c(), 0xc0);
                    return;
                case 4:
                    if (func_020bde30_inline2() != 0) {
                        return;
                    }
                    StartWirelessNextChannelScan_inline();
                    return;
            }
            break;
    }
}
