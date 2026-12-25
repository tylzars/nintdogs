#include "main/code_020920d4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_020927e0.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"

static inline void RequestAllDogsEvent_inline(s32 eventKind) {
    s16 dogIndex;
    void *dog;

    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL) {
            RequestDogEvent(dog, eventKind);
        }
    }
}

static inline void RequestAllDogsCameraEvent_inline(void) {
    s16 dogIndex;
    void *dog;
    Vec3 cameraPos;

    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL) {
            RequestDogEvent(dog, 4);
            SetDogEventPos(dog, &cameraPos);
        }
    }
}

static inline void RequestAllDogsAction_inline(s32 action, s32 variant) {
    s16 dogIndex;
    void *dog;

    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL) {
            RequestDogActionIfFree(dog, action, variant);
        }
    }
}

static inline void RequestFirstDogAction_inline(s32 action) {
    s16 dogIndex;
    void *dog;

    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL) {
            RequestDogActionIfFree(dog, action, 1);
            return;
        }
    }
}

static inline void AddAllDogsDriftStat_inline(s32 statIndex) {
    s16 dogIndex;
    void *dog;

    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && GetDogSoundEmitter(dog)->mVolumeIndex < 5) {
            AddDogDriftStat(dog, statIndex, 1);
        }
    }
}

static inline void ReactByCueRecency_inline(void *state, s32 level) {
    struct MusicCueReaction *reaction = state;

    switch (reaction->mRecency) {
        case 0:
            RequestAllDogsEvent_inline(2);
            break;
        case 1:
            RequestAllDogsCameraEvent_inline();
            break;
        case 2:
        default:
            RequestAllDogsAction_inline(0, 0);
            break;
    }
    reaction->mPrevRecency = reaction->mRecency;
    reaction->mFramesSinceCue = 0;
    reaction->mRecency = level;
}

static inline void SetPendingCue_inline(struct MusicCueReaction *reaction, s32 cue, s32 setsAction, s32 delay) {
    reaction->mIsCuePending = 1;
    reaction->mPendingCue = cue;
    reaction->mIsLongCue = setsAction;
    reaction->mCueDelayTimer = delay;
}

static inline void SetShortDelayCue_inline(void *state, s32 cue) {
    struct MusicCueReaction *reaction = state;

    if (cue < 0x1e) {
        return;
    }
    if (cue > 0x24) {
        return;
    }
    SetPendingCue_inline(reaction, cue, 0, (0x64 - data_02154350.mUnk_32) >> 1);
}

static inline void SetLongDelayCue_inline(void *state, s32 cue) {
    struct MusicCueReaction *reaction = state;
    enum { func_020920d4_enum } setsAction;

    if (cue < 0x1e) {
        return;
    }
    if (cue > 0x24) {
        return;
    }
    setsAction = 1;
    SetPendingCue_inline(reaction, cue, setsAction, ((0x64 - data_02154350.mUnk_32) * 3) >> 2);
}

void ReactDogsToMusicCue(struct NNSSndSeqPlayer **cuePlayer, s16 *lastCue) {
    s32 prevCue;
    s32 cue;
    s32 cueIndex;

    if (*cuePlayer == 0) {
        return;
    }
    if (GetVoiceStatus() == -0xb) {
        return;
    }
    if (IsItemMusicActive_inline()) {
        return;
    }
    prevCue = *(lastCue);
    NNS_SndPlayerReadVariable(cuePlayer, 0, lastCue);
    cue = *(lastCue);
    if (cue == prevCue) {
        return;
    }
    if (cue <= 0) {
        return;
    }
    if (cue < 1 || cue >= 6) {
        if (cue < 0xa) {
            return;
        }
        if (cue >= 0x25) {
            return;
        }
    }
    switch (cue) {
        case 1:
            ReactByCueRecency_inline(&gMusicCueReaction, 2);
            return;
        case 2:
            RequestAllDogsEvent_inline(2);
            return;
        case 3:
            RequestAllDogsCameraEvent_inline();
            return;
        case 4:
            RequestAllDogsAction_inline(0, 0);
            return;
    }
    if (data_02154350.mUnk_36 != 0) {
        return;
    }
    cueIndex = cue - 0xa;
    switch (cueIndex) {
        case 0:
            RequestAllDogsTempoAction();
            return;
        case 2:
            RequestAllDogsSoundAction(0x4e, 3, 0);
            return;
        case 5:
            RequestRecordDogAction();
            return;
        case 6:
            RequestFirstDogAction_inline(0x47);
            return;
        case 7:
            RequestFirstDogAction_inline(0x4a);
            return;
        case 0xa:
            AddAllDogsDriftStat_inline(1);
            return;
        case 0xb:
            AddAllDogsDriftStat_inline(0);
            return;
        case 0xc:
            AddAllDogsDriftStat_inline(2);
            return;
        case 0xd:
            AddAllDogsDriftStat_inline(3);
            return;
        case 0xe:
            AddAllDogsDriftStat_inline(4);
            return;
        case 0xf:
            RaiseAllDogsStat(2);
            return;
        case 0x10:
            RaiseAllDogsStat(5);
            return;
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x19:
            SetShortDelayCue_inline(&gMusicCueReaction, cue);
            return;
        case 0x18:
        case 0x1a:
            SetLongDelayCue_inline(&gMusicCueReaction, cue);
            return;
        case 1:
        case 3:
        case 4:
        case 8:
        case 9:
        case 0x11:
        case 0x12:
        case 0x13:
        default:
            return;
    }
}
