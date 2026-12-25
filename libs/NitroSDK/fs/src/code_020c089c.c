#include "code_020c089c.h"
#include "file_archive_access.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020c0ec0.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_link_level_and_channels.h"

s16 data_02156ea8;
u16 data_02156ea4;
u16 data_02156ea0;
s32 data_02156ebc;
s32 data_02156eb0;
s32 data_02156eac;
s32 data_02156eb4;
s32 data_02156eb8;

s32 func_020c0e70(u8 a0) {
    u8 v1;

    v1 = PrintWirelessLinkStatus(a0) + 5;
    switch (GetWirelessLinkState()) {
        case WIRELESS_LINK_PARENT:
            v1 = func_020c0f74(v1);
            break;
        case WIRELESS_LINK_CHILD:
            v1 = func_020c0ec0(v1);
            break;
    }
    return v1;
}

void func_020c0e24(void) {
    ResetWirelessState();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
}

s32 func_020c0e08(void) {
    return data_02156ea0 != 0;
}

void func_020c0ddc(WirelessMessage *a0) {
    if (FinishWirelessEnable(a0) != 0) {
        data_02156eb8 = 1;
    }
}

void func_020c0db0(WirelessMessage *a0) {
    if (FinishWirelessDisable(a0) != 0) {
        data_02156eb0 = 1;
    }
}

void func_020c0d08(WirelessMessage *a0) {
    ScanParam *v1;
    s32 v2;
    u16 b0[1];
    u8 b2[6];

    if (FinishWirelessPowerOn(a0) == 0) {
        return;
    }
    SetWirelessScanParam(data_02156ea4);
    data_02156ea4 = GetWirelessNextChannel(data_02156ea4);
    GetWirelessScanParam()->mChannel = data_02156ea4;
    v1 = GetWirelessScanParam();
    v1->mMaxChannelTime = PickWirelessLongScanPeriod();
    v2 = StartWirelessScan(func_020c0ba4, b0) != 0;
    if (v2 != 0) {
        return;
    }
    PowerOffWireless(func_020c0cdc, b2);
}

void func_020c0cdc(WirelessMessage *a0) {
    if (FinishWirelessPowerOff(a0) != 0) {
        data_02156eb8 = 1;
    }
}

void func_020c0ba4(WirelessMessage *a0) {
    u8 b0[2];
    u16 b2[1];
    u16 b4[2];

    if (FinishWirelessStartScan(a0) == 0) {
        return;
    }
    if (data_02156eb4 != 0) {
        StopWirelessScan(func_020c0b6c, b0);
        return;
    }
    switch (a0->mReplyState) {
        case 5:
            if (IsScanGameInfoMatch(GetWirelessScanResult()) != 0) {
                data_02156ea0 = 2;
            }
            DC_InvalidateRange(GetWirelessScanResult(), 0xc0);
            data_02156ea4 = GetWirelessNextChannel(data_02156ea4);
            GetWirelessScanParam()->mChannel = data_02156ea4;
            GetWirelessScanParam()->mMaxChannelTime = PickWirelessLongScanPeriod();
            if (StartWirelessScan(func_020c0ba4, b2) != 0) {
                return;
            }
            break;
        case 4:
            data_02156ea4 = GetWirelessNextChannel(data_02156ea4);
            GetWirelessScanParam()->mChannel = data_02156ea4;
            GetWirelessScanParam()->mMaxChannelTime = PickWirelessLongScanPeriod();
            StartWirelessScan(func_020c0ba4, b4);
            break;
    }
}

void func_020c0b6c(WirelessMessage *a0) {
    u8 b0[4];

    if (FinishWirelessStopScan(a0) == 0) {
        return;
    }
    PowerOffWireless(func_020c0cdc, b0);
}

void func_020c0b00(void) {
    ResetWirelessState();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
    data_02156ebc = 1;
    data_02156eac = 0;
    data_02156ea8 = 0;
}

void func_020c0aec(void) {
    data_02156ebc = 0;
}

s32 func_020c0ab8(void) {
    if (data_02156ebc == 0 && data_02156eb8 == 0) {
        return 1;
    }
    return 0;
}

void func_020c089c(void) {
    u16 b0[1];
    u16 b2[1];
    u8 b4[2];
    u8 b6[2];

    switch (data_02156eac) {
        case 0:
            if (data_02156eb8 == 0 && data_02156ebc == 1) {
                if (data_02156eb8 == 0 && InitWireless(2, b2) != 0) {
                    EnableWireless(func_020c0ddc, b2);
                }
                data_02156eac = 1;
            }
            break;
        case 1:
            if (data_02156eb8 == 1) {
                if (data_02156ebc == 0) {
                    if (data_02156eb8 == 1) {
                        DisableWireless(func_020c0db0, b4);
                    }
                    data_02156eac = 0;
                } else {
                    data_02156ea8--;
                    if (data_02156ea8 <= 0) {
                        data_02156ea8 = 0x3c;
                        if (data_02156eb8 == 1) {
                            data_02156eb4 = 0;
                            if (PowerOnWireless(func_020c0d08, b6) != 0) {
                                data_02156eb8 = 2;
                            }
                        }
                        data_02156eac = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_02156eb8 == 2) {
                if (data_02156ebc == 0) {
                    data_02156eac = 1;
                    data_02156eb4 = 1;
                } else {
                    data_02156ea8--;
                    if (data_02156ea8 <= 0 || data_02156ea0 != 0) {
                        data_02156ea8 = 0x258;
                        data_02156eb4 = 1;
                        data_02156eac = 1;
                    }
                }
            }
            break;
    }
    if (data_02156eb0 == 1) {
        DeinitWireless(b0);
        data_02156eb0 = 0;
        data_02156eb8 = 0;
    }
    if (data_02156ea0 != 0) {
        data_02156ea0--;
    }
}
