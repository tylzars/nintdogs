#pragma once

#include "types.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "file_archive_access.h"
#include "code_020c089c.h"

static inline u16 func_020bdc54_inline(u16 channel) {
    s32 allowed;
    u16 error;

    allowed = func_020bfa64();
    if (allowed == 0x8000) {
        return 3;
    }
    if (allowed == 0) {
        return 0x15;
    }
    while (((1 << channel - 1) & allowed) == 0) {
        channel++;
        if (channel > 16) {
            return 0x16;
        }
    }
    func_020bfa74(func_020be518, channel, &error);
    return error;
}

static inline void StartWirelessChannelMeasure_inline(void) {
    u16 result;

    data_02155660->mUnk_3c = 0;
    data_02155660->mUnk_3e = 0x65;
    result = func_020bdc54_inline(1);
    if (result == 0x16) {
        SetWirelessError_inline(result, 0x1e);
        return;
    }
    if (result == 2) {
        return;
    }
    SetWirelessError_inline(result, 0x1e);
}

static inline void StartWirelessNextChannelScan_inline(void) {
    ScanParam *scanParam;
    u16 result;

    data_02155660->mUnk_3c = func_020bfba4(data_02155660->mUnk_3c);
    func_020bf9a8(data_02155660->mUnk_3c);
    if (data_02155660->mUnk_40 == 1) {
        scanParam = func_020c0828();
        scanParam->mMaxChannelTime = func_020bfb34();
    }
    if (func_020c0088(func_020bde30, &result) != 0) {
        return;
    }
    SetWirelessError_inline(result, 0xa);
}

static inline void func_020bde30_inline3(void) {
    u8 errorBuf[2];

    func_020c002c(func_020bdc54, errorBuf);
}

static inline s32 func_020bde30_inline2(void) {
    u8 unused[4];

    if (data_02155660->mUnk_40 != 0 && data_02155660->mUnk_50 <= 0) {
        data_02155660->mUnk_48++;
        if (data_02155660->mUnk_48 > data_02155660->mUnk_4a) {
            data_02155660->mUnk_48 = 0;
            data_02155660->mUnk_24 = 2;
            data_02155660->mUnk_54 = 0;
            func_020bde30_inline3();
            return 1;
        }
    }
    return 0;
}
