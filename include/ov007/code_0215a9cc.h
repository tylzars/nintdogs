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

void ReceiveP2pMeasureReply(struct Unk020bd9bc *reply);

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
    func_020bfa74(ReceiveP2pMeasureReply, channel, &result);
    return result;
}

static inline void SetP2pError(u16 error, u16 api) {
    if (gP2pWork->mHasError == TRUE) {
        return;
    }
    gP2pWork->mHasError = TRUE;
    gP2pWork->mErrorCode = error;
    gP2pWork->mErrorApi = api;
}

void ReceiveP2pScanReply(struct Unk020bde30 *reply);
void ReceiveP2pStartParentReply(struct Unk020be218 *event);
void ReceiveP2pParentParamReply(struct Unk020bfbe8 *reply);
void ReceiveP2pResetReply(struct Unk020bfe18 *reply);
void NopP2pIndication(void);
void ReceiveP2pPowerOffReply(struct Unk020c0410 *reply);
