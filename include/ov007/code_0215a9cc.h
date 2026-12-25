#pragma once

#include "types.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "file_archive_access.h"

struct Unk020bd9bc;
struct Unk020bde30;
struct Unk020be218;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0410;

void func_ov007_0215b140(struct Unk020bd9bc *a0);

static inline u16 MeasureNextP2pChannel(u16 first) {
    u16 channel;
    s32 allowed;
    u16 result;

    channel = first;
    allowed = func_020bfa64();
    if (allowed == 0x8000) {
        return 3;
    }
    if (allowed == 0) {
        return 0x15;
    }
    if (((1 << channel - 1) & allowed) == 0) {
        while (TRUE) {
            channel++;
            if (channel > 16) {
                return 0x16;
            }
            if ((1 << channel - 1) & allowed) {
                break;
            }
        }
    }
    func_020bfa74(func_ov007_0215b140, channel, &result);
    return result;
}

static inline void SetP2pError(u16 error, u16 api) {
    if (data_ov007_0215e7e0->mUnk_34 == 1) {
        return;
    }
    data_ov007_0215e7e0->mUnk_34 = 1;
    data_ov007_0215e7e0->mUnk_30 = error;
    data_ov007_0215e7e0->mUnk_32 = api;
}

void func_ov007_0215a9cc(struct Unk020bde30 *a0);
void func_ov007_0215ae5c(struct Unk020be218 *a0);
void func_ov007_0215b0f4(struct Unk020bfbe8 *a0);
void func_ov007_0215b2ec(struct Unk020bfe18 *a0);
void func_ov007_0215b544(void);
void func_ov007_0215b548(struct Unk020c0410 *a0);
