#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

UserGameInfo data_02156f0c;
const ParentParameter data_0212c5c8 = {&data_02156f0c, 0x70, {0}, 0x400058, 0,     1,  1, 0, 0, 0,
                                       0xc8,           {0},  0,   0x200,    0x200, {0}};

static inline u32 func_020c1b80_inline(u32 a0, u32 a1) {
    return ((a0 + a1 - 1) / a1 + 0x1f) & ~3;
}

void func_020c1b80(void *a0, void *a1, s32 a2) {
    s32 i;
    u32 v1;
    u32 v2;
    u32 v3;

    InitWirelessLink(a0, &data_0212c5c8);
    data_02156ec0 = HeapAlloc(a0, 0x134);
    data_02156ec0->mRecvData = a1;
    data_02156ec0->mRecvSize = a2;
    data_02156ec0->mTargetMask = 1;
    data_02156ec0->mSendData = 0;
    data_02156ec0->mSendSize = 0;
    for (i = 0; i < 2; i++) {
        data_02156ec0->mDataBuffers[i] = 0;
        data_02156ec0->mNodeBuffers[i] = HeapAlloc(a0, 0x28);
        v1 = 0;
        v2 = func_020c1b80_inline(data_02156ec0->mRecvSize, 0x1f2);
        if (v2 != 0) {
            v1 = v2;
        }
        if (v1 < v2) {
            v1 = v2;
        }
        v3 = func_020c1b80_inline(data_02156ec0->mRecvSize, 0x72);
        if (v1 < v3) {
            v1 = v3;
        }
        data_02156ec0->mPacketBitmaps[i] = HeapAlloc(a0, v1);
    }
    data_02156ec0->mSendBuffer = HeapAllocAligned(a0, 0x200, 0x20);
    SetDebugMonitorCallback(0xb, func_020c1ce0);
}
