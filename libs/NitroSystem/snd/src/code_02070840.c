#include "code_02070840.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "code_020706f4.h"
#include "code_020c4fd4.h"
#include "code_020c5274.h"
#include "code_020c5578.h"
#include "sound_command_alarm_and_bank_data.h"
#include "code_020723ec.h"

void func_020708bc(NNSSndSeqPlayer *a0) {
    ShutdownPlayer(a0);
}

void func_02070840(NNSSndSeqPlayer *a0, const void *a1, u32 a2, SNDBankData *a3) {
    NNSSndPlayer *v1;
    s32 v2;

    v1 = a0->mPlayer;
    if (v1->mAllocChBitFlag != 0) {
        func_020c5578(2);
    }
    func_020c5274(a0->mPlayerNo, (s32) a1, a2, (s32) a3);
    v2 = v1->mAllocChBitFlag;
    if (v2 != 0) {
        SND_SetTrackAllocatableChannel(a0->mPlayerNo, 0xffff, v2);
    }
    func_020706f4(a0);
    a0->mCommandTag = SND_GetCurrentCommandTag();
    a0->mStatus = 1;
}
