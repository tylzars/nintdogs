#include "code_020c0ec0.h"
#include "code_0206dc00.h"
#include "code_0206f5a4.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff0c.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_02080f80.h"
#include "code_020bd3bc.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

struct BlockP2pWork *data_02156ec0;

u8 data_02140b9c[32] = "NintendogsBlockData";
s64 data_02156ec4;
s32 data_02156ecc[16];

void func_020c1b3c(void) {
    if (data_02156ec0 == 0) {
        return;
    }
    DisconnectOrStopWirelessLink(WBT_End());
    data_02156ec0 = 0;
}

void func_020c1b28(struct BlockP2pWork *a0) {
    data_02156ec0->mUnk_00[0] = a0;
}

void func_020c1b0c(s32 *a0, s32 a1) {
    data_02156ec0->mSendData = a0;
    data_02156ec0->mSendSize = a1;
}

s32 func_020c1a70(void) {
    s32 v1;

    WBT_End();
    for (v1 = 0; v1 < 0x10; v1++) {
        data_02156ecc[v1] = 0;
    }
    data_02156ec0->mSendDone = 0;
    data_02156ec0->mReceiveDone = 0;
    data_02156ec0->mUnk_124 = 0;
    data_02156ec0->mUnk_128 = 0;
    SetWirelessEventCallback(func_020c1388);
    SetWirelessReceiveCallback(func_020c16b0);
    SetWirelessScanCallback(func_020c136c);
    data_02156ec0->mPictoChatTimer = 0;
    return StartWirelessAutoConnect();
}

s32 func_020c19f4(void) {
    s32 v1;

    CancelRequestForAids(0xffff);
    WBT_End();
    data_02156ec0->mRequestState = 0;
    for (v1 = 0; v1 < 0x10; v1++) {
        data_02156ecc[v1] = 0;
    }
    data_02156ec0->mSendDone = 0;
    data_02156ec0->mReceiveDone = 0;
    data_02156ec0->mUnk_124 = 0;
    data_02156ec0->mUnk_128 = 0;
    DisconnectWirelessLink();
}

void func_020c19ac(void) {
    if (data_02156ec0 == 0) {
        return;
    }
    if (data_02156ec0->mPictoChatTimer > 0) {
        data_02156ec0->mPictoChatTimer--;
    }
    UpdateWirelessLink();
}

s32 func_020c1988(void) {
    return GetWirelessLinkState() != WIRELESS_LINK_OFF;
}

s32 func_020c1964(void) {
    return GetWirelessLinkState() == WIRELESS_LINK_OFF;
}

s32 func_020c189c(void) {
    if (HasWirelessLinkError() != 0) {
        return 5;
    }
    switch (GetWirelessLinkState()) {
        case WIRELESS_LINK_OFF:
            return 0;
        case WIRELESS_LINK_READY:
            return 1;
        case WIRELESS_LINK_PARENT:
        case WIRELESS_LINK_CHILD:
            if (IsWirelessLinkConnected() != 0) {
                return data_02156ec0->mRequestState == 0 ? 2 : 4;
            }
            return 3;
        case WIRELESS_LINK_BUSY:
            return 3;
    }
    return 5;
}

s32 func_020c186c(void) {
    struct BlockP2pWork *v1;
    s32 v2;

    v1 = data_02156ec0;
    if (!v1) {
        return 0;
    }
    if (v1->mPictoChatTimer > 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_020c1848(void) {
    return GetWirelessLinkState() == WIRELESS_LINK_PARENT;
}

s32 func_020c1824(void) {
    return GetWirelessLinkState() == WIRELESS_LINK_CHILD;
}

s32 func_020c17a8(void) {
    struct BlockP2pWork *v1;
    s32 v2;

    if (IsWirelessLinkConnected() == 0) {
        return 0;
    }
    v1 = data_02156ec0;
    if (v1->mRequestState != 0) {
        return 0;
    }
    if (TryRequestBlockCount(v1->mTargetMask, (u32) func_020c1028) != 0) {
        v2 = 1;
        data_02156ec0->mRequestState = v2;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_020c1794(void) {
    return data_02156ec0->mReceiveDone;
}

s32 func_020c1780(void) {
    return data_02156ec0->mSendDone;
}

s32 func_020c1750(void) {
    struct BlockP2pWork *v1;

    v1 = data_02156ec0;
    if (v1->mSendDone == 1 && v1->mReceiveDone == 1) {
        return 1;
    }
    return 0;
}

void func_020c16b0(s32 a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = GetWirelessLinkState();
    if (v1 == WIRELESS_LINK_PARENT) {
        if (a1 == 0) {
            data_02156ecc[a0] = 0;
            return;
        }
        data_02156ecc[a0] = 1;
        WBT_MpParentRecvHook(a1, a2, a0);
    } else if (v1 == WIRELESS_LINK_CHILD) {
        if (a1 == 0) {
            data_02156ecc[0] = 0;
            return;
        }
        data_02156ecc[0] = 1;
        WBT_MpChildRecvHook(a1, a2);
    }
}

static inline void func_020c1388_inline(s32 a0) {
    u16 v1;

    if (a0 == WIRELESS_LINK_PARENT) {
        v1 = WBT_MpParentSendHook(data_02156ec0->mSendBuffer, 0x200);
        SendWirelessParentData(data_02156ec0->mSendBuffer, v1);
    } else if (a0 == WIRELESS_LINK_CHILD) {
        v1 = WBT_MpChildSendHook(data_02156ec0->mSendBuffer, 0x200);
        SendWirelessChildData(data_02156ec0->mSendBuffer, v1);
    }
}

void func_020c1388(struct Unk020c1388Z *a0) {
    s32 v1;
    s32 i;
    u16 v2;

    v1 = GetWirelessLinkState();
    switch (a0->mUnk_00) {
        case WIRELESS_API_START_PARENT:
            if (v1 != WIRELESS_LINK_PARENT) {
                return;
            }
            WBT_InitParent(0x200, 0x200, func_020c1028);
            data_02156ec0->mTargetMask = 2;
            data_02156ec0->mSendDone = 0;
            data_02156ec0->mReceiveDone = 0;
            for (i = 0; i < 0x10; i++) {
                data_02156ec0->mDataBuffers[i] = 0;
            }
            data_02156ec0->mDataBuffers[1] = data_02156ec0->mRecvData;
            WBT_RegisterBlock(&data_02156ec0->mBlockInfo, 0x438, data_02140b9c, data_02156ec0->mSendData,
                              data_02156ec0->mSendSize, 0);
            if (a0->mUnk_08 != WIRELESS_EVENT_CONNECTED) {
                return;
            }
            v2 = WBT_MpParentSendHook(data_02156ec0->mSendBuffer, 0x200);
            SendWirelessParentData(data_02156ec0->mSendBuffer, v2);
            return;
        case WIRELESS_API_START_CONNECT:
            WBT_InitChild(func_020c1028);
            data_02156ec0->mTargetMask = 1;
            data_02156ec0->mSendDone = 0;
            data_02156ec0->mReceiveDone = 0;
            for (i = 0; i < 0x10; i++) {
                data_02156ec0->mDataBuffers[i] = 0;
            }
            data_02156ec0->mDataBuffers[0] = data_02156ec0->mRecvData;
            WBT_RegisterBlock(&data_02156ec0->mBlockInfo, 0x438, data_02140b9c, data_02156ec0->mSendData,
                              data_02156ec0->mSendSize, 0);
            WBT_SetOwnAid(GetWirelessLinkAid());
            return;
        case WIRELESS_API_RESET:
            CancelRequestForAids(0xffff);
            WBT_End();
            data_02156ec0->mRequestState = 0;
        case WIRELESS_API_START_MP:
            if (a0->mUnk_04 != WIRELESS_EVENT_MP_START) {
                return;
            }
            func_020c1388_inline(v1);
            return;
        case WIRELESS_API_SET_MP_DATA:
            func_020c1388_inline(v1);
            return;
    }
}

void func_020c136c(void) {
    data_02156ec0->mPictoChatTimer = 0x3c;
}

void func_020c1028(Unk0206dc00E *a0) {
    s32 v2;
    WBTBlockInfoList *v4;

    v2 = WBT_AidbitmapToAid(a0->mUnk_0a);
    switch (a0->mUnk_04) {
        case 0xa:
            switch (a0->mUnk_14.c.mUnk_14[0]) {
                case 1:
                    data_02156ec0->mUnk_124 = 1;
                    break;
                case 2:
                    data_02156ec0->mUnk_124 = 2;
                    break;
            }
            return;
        case 8:
            if (a0->mUnk_14.a.mUnk_14 < 0x3e8) {
                return;
            }
            data_02156ec0->mRequestState = 0;
            data_02156ec0->mSendDone = 1;
            return;
        case 3:
            if (IsWirelessListedParent() != 0) {
                data_02156ec0->mBlockCount = a0->mUnk_14.b.mUnk_14;
                data_02156ec0->mBlockIndex = 0;
            }
            if (a0->mUnk_08 != 0) {
                return;
            }
            if (TryRequestBlockNode(data_02156ec0->mTargetMask, 0, data_02156ec0->mNodeBuffers, (u32) func_020c1028) ==
                0) {
                data_02156ec0->mRequestState = 2;
            }
            return;
        case 7:
            if (a0->mUnk_08 != 0) {
                return;
            }
            if (IsWirelessListedParent() != 0 &&
                ReadBlockForGgid(data_02156ec0->mNodeBuffers[v2], WIRELESS_LINK_GGID, 0) == 0) {
                data_02156ec0->mBlockIndex++;
                if (data_02156ec0->mBlockIndex >= data_02156ec0->mBlockCount) {
                    data_02156ec0->mRequestState = 2;
                    return;
                }
                if (TryRequestBlockNode(data_02156ec0->mTargetMask, data_02156ec0->mBlockIndex,
                                        data_02156ec0->mNodeBuffers, (u32) func_020c1028) == 0) {
                    data_02156ec0->mRequestState = 2;
                }
                return;
            }
            v4 = data_02156ec0->mNodeBuffers[v2];
            if (TryRequestBlockData(data_02156ec0->mTargetMask, v4->mUnk_00, data_02156ec0->mDataBuffers, v4->mUnk_04,
                                    data_02156ec0->mPacketBitmaps, (u32) func_020c1028) == 0) {
                data_02156ec0->mRequestState = 2;
                return;
            }
            data_02156ec4 = OS_GetTick();
            return;
        case 5:
            if (a0->mUnk_08 != 0) {
                return;
            }
            data_02156ec0->mRequestState = 0;
            data_02156ec0->mReceiveDone = 1;
            return;
        case 0xb:
            switch (data_02156ec0->mUnk_100) {
                case 1:
                    data_02156ec0->mUnk_128 = 1;
                    break;
                case 2:
                    data_02156ec0->mUnk_128 = 2;
                    break;
            }
            return;
        case 0x10:
            data_02156ec0->mRequestState = 0;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

u8 func_020c0f74(u8 a0) {
    s32 i;
    s32 j;
    s32 b0;
    s32 b4;

    if (WBT_GetCurrentDownloadProgress(0x438, WBT_AidbitmapToAid(data_02156ec0->mTargetMask), &b0, &b4) != 0) {
        a0++;
    }
    a0 += 1;
    for (i = 0; i < 0x10; i++) {
        if (data_02156ec0->mDataBuffers[i] != 0) {
            for (j = 0; j < 0xa; j++) {
                WBT_AidbitmapToAid(data_02156ec0->mTargetMask);
            }
            a0++;
        }
    }
    return a0;
}

u8 func_020c0ec0(u8 a0) {
    s32 i;
    s32 j;
    s32 b0;
    s32 b4;

    if (WBT_GetCurrentDownloadProgress(0x438, WBT_AidbitmapToAid(data_02156ec0->mTargetMask), &b0, &b4) != 0) {
        a0++;
    }
    a0 += 2;
    for (i = 0; i < 0x10; i++) {
        if (data_02156ec0->mDataBuffers[i] != 0) {
            for (j = 0; j < 0xa; j++) {
                WBT_AidbitmapToAid(data_02156ec0->mTargetMask);
            }
            a0++;
        }
    }
    return a0;
}
