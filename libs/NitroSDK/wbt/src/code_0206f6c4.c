#include "code_0206f6c4.h"
#include "code_02065194.h"
#include "code_0206dc00.h"
#include "code_0206f4a8.h"
#include "code_0206fff8.h"
#include "code_02070054.h"
#include "code_02070074.h"
#include "code_0207010c.h"

s32 BuildParentPacketUnchecked(u8 *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = func_02070118();
    v2 = data_0213caec;
    do {
        v2++;
        if (v2 > 0xf) {
            v2 = 1;
        }
        v3 = ReplyToBytesPacket(v1, v2, a0, a1);
        if (v3 != 0) {
            data_0213caec = v2;
            return v3;
        }
        v4 = ReplyToBlockCountRequest(v1, v2, a0, a1);
        if (v4 != 0) {
            data_0213caec = v2;
            return v4;
        }
        v5 = ReplyToBlockNodeRequest(v1, v2, a0, a1);
        if (v5 != 0) {
            data_0213caec = v2;
            return v5;
        }
        v6 = ReplyToNoMissingChunk(v1, v2, a0, a1);
        if (v6 != 0) {
            data_0213caec = v2;
            return v6;
        }
    } while (v2 != data_0213caec);
    v7 = WBTi_CheckRequest(v1, a0, a1);
    if (v7 != 0) {
        return v7;
    }
    v8 = WBTi_SwitchNextCommand(v1, a0, a1);
    if (v8 != 0) {
        return v8;
    }
    v9 = data_0213caec;
    do {
        v9++;
        if (v9 > 0xf) {
            v9 = 1;
        }
        v10 = ReplyToBlockDataRequest(v1, v9, a0, a1);
        if (v10 != 0) {
            data_0213caec = v9;
            return v10;
        }
    } while (v9 != data_0213caec);
    for (v11 = 1; v11 < 0x10; v11++) {
        v12 = ReplyToBlockNodeRequestAlways(v1, v11, a0, a1);
        if (v12 != 0) {
            return v12;
        }
    }
    return func_0206f53c(a0, 0xfffe, 0);
}

void ReceivePacketFromIndex(s32 a0, u8 *a1, s32 a2) {
    if (a2 <= 0) {
        return;
    }
    WBT_CallPacketRecvHook(func_02070118(), a0, a1, a2);
}

void ReceiveParentPacket(u8 *a0, s32 a1) {
    WBT_CallPacketRecvHook(func_02070118(), 0, a0, a1);
}

void BuildChildPacketUnchecked(u8 *a0, s32 a1) {
    void *v1;

    v1 = func_02070118();
    if (ReplyToBytesPacket(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockCountRequest(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockNodeRequest(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToNoMissingChunk(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockDataRequest(v1, 0, a0, a1) != 0) {
        return;
    }
    if (ReplyToBlockNodeRequestAlways(v1, 0, a0, a1) != 0) {
        return;
    }
    if (WBTi_CheckRequest(v1, a0, a1) != 0) {
        return;
    }
    if (WBTi_SwitchNextCommand(v1, a0, a1) != 0) {
        return;
    }
    func_0206f53c(a0, 0xffff, 0);
}

// non-matching: frame: 3 words differ (first +0x4)
void func_0206f850(s32 a0, s32 a1, void (*a2)()) {
    s32 v1;
    struct Unk0206f850Z *v2;
    s32 v3;
    s32 v4;
    s32 b0;

    v1 = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == 1) {
        OS_RestoreInterrupts((u32) v1);
        return;
    }
    gBlockTransferSetupFlag = 1;
    func_02070008(0);
    func_02070054(0);
    v2 = func_02070118();
    v3 = 0;
    v2->mUnk_00 = v3;
    v2->mUnk_08 = v3;
    v2->mUnk_0a = v3;
    v2->mUnk_10 = v3;
    *(s32 *) ((u8 *) v2 + 0x138) = v3;
    *(u16 *) ((u8 *) v2 + 0x140) = v3;
    *(u16 *) ((u8 *) v2 + 0x142) = v3;
    *(s32 *) ((u8 *) v2 + 0x148) = (s32) a2;
    v4 = 0;
    do {
        v3++;
        *(u8 *) ((u8 *) v2 + 0x1d7) = v4;
        v2++;
    } while (v3 < 0x10);
    b0 = v4;
    TrySetNextRequest((Unk0206dc00E *) (&b0));
    func_02070164();
    func_02070124(a0 - 0xe);
    func_02070134(a1 - 0xe);
    OS_RestoreInterrupts((u32) v1);
}

// non-matching: frame: 3 words differ (first +0x4)
void func_0206f788(void (*a0)()) {
    s32 v1;
    struct Unk0206f788Z *v2;
    s32 v3;
    s32 v4;
    s32 b0;

    v1 = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == 1) {
        OS_RestoreInterrupts((u32) v1);
        return;
    }
    gBlockTransferSetupFlag = 1;
    func_02070008(-1);
    func_02070054(0);
    v2 = func_02070118();
    v3 = 0;
    v2->mUnk_00 = v3;
    v2->mUnk_08 = v3;
    v2->mUnk_0a = v3;
    v2->mUnk_10 = v3;
    *(s32 *) ((u8 *) v2 + 0x138) = v3;
    *(u16 *) ((u8 *) v2 + 0x140) = v3;
    *(u16 *) ((u8 *) v2 + 0x142) = v3;
    *(s32 *) ((u8 *) v2 + 0x148) = (s32) a0;
    v4 = 0;
    do {
        v3++;
        *(u8 *) ((u8 *) v2 + 0x1d7) = v4;
        v2++;
    } while (v3 < 0x10);
    b0 = v4;
    TrySetNextRequest((Unk0206dc00E *) (&b0));
    func_02070164();
    func_02070124(0);
    func_02070134(0);
    OS_RestoreInterrupts((u32) v1);
}

// non-matching: frame: 3 words differ (first +0x4)
s32 func_0206f6c4(void) {
    s32 v1;
    struct Unk0206f6c4Z *v2;
    s32 v3;
    s32 v4;
    s32 b0;

    v1 = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == 0) {
        return OS_RestoreInterrupts((u32) v1);
    }
    gBlockTransferSetupFlag = 0;
    func_02070008(-1);
    func_02070054(0);
    v2 = func_02070118();
    v3 = 0;
    v2->mUnk_00 = v3;
    v2->mUnk_08 = v3;
    v2->mUnk_0a = v3;
    v2->mUnk_10 = v3;
    *(s32 *) ((u8 *) v2 + 0x138) = v3;
    *(u16 *) ((u8 *) v2 + 0x140) = v3;
    *(u16 *) ((u8 *) v2 + 0x142) = v3;
    *(s32 *) ((u8 *) v2 + 0x148) = v3;
    v4 = 0;
    do {
        v3++;
        *(u8 *) ((u8 *) v2 + 0x1d7) = v4;
        v2++;
    } while (v3 < 0x10);
    b0 = v4;
    TrySetNextRequest((Unk0206dc00E *) (&b0));
    func_02070164();
    func_02070124(-1);
    func_02070134(-1);
    return OS_RestoreInterrupts((u32) v1);
}
