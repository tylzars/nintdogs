#include "code_02070840.h"
#include "code_0200c0d8.h"
#include "code_020703a4.h"
#include "code_020706f4.h"
#include "code_020c4fd4.h"
#include "code_020c5274.h"
#include "code_020c5578.h"
#include "sound_command_alarm_and_bank_data.h"
#include "code_020723ec.h"

void func_020708bc(NNSSndSeqPlayer *a0) {
    ShutdownPlayer((NNSSndSeqPlayer *) ((struct Unk02070c84B *) a0));
}

void func_02070840(NNSSndSeqPlayer *a0, const void *a1, u32 a2, SNDBankData *a3) {
    struct Unk02070840 *v1;
    s32 v2;

    v1 = ((struct Unk020706f4 *) a0)->mUnk_04;
    if (v1->mUnk_1c != 0) {
        func_020c5578(2);
    }
    func_020c5274(((struct Unk020706f4 *) a0)->mUnk_3c, ((s32) a1), ((s32) a2), ((s32) a3));
    v2 = v1->mUnk_1c;
    if (v2 != 0) {
        SND_SetTrackAllocatableChannel(((struct Unk020706f4 *) a0)->mUnk_3c, 0xffff, v2);
    }
    func_020706f4(((struct Unk020706f4 *) a0));
    ((struct Unk020706f4 *) a0)->mUnk_30 = SND_GetCurrentCommandTag();
    ((struct Unk020706f4 *) a0)->mUnk_2c = 1;
}
