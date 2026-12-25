#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "archive_memory_load.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0205ece8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0207e154.h"
#include "code_02085d14.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cfe78.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "main/data_021294e4.h"
#include "main/data_02131330.h"

#define MIC_RECOGNIZER_WORK_SIZE 0xe800
#define MIC_INPUT_TIMER_FRAMES 0xa
struct MicRecognizer *gMicRecognizer;

struct MicRecognizer *InitMicRecognizer(NNSFndHeapHandle heap) {
    struct MicRecognizer *work;
    struct MicRecognizer *recognizer;

    work = HeapAlloc(heap, MIC_RECOGNIZER_WORK_SIZE);
    recognizer = HeapAlloc(heap, 0x14);
    if (recognizer) {
        recognizer->mResult = -1;
        recognizer->mLastResult = -1;
        recognizer->mResultSlot = -1;
        recognizer->mInputTimer = 0;
        recognizer->mBlowResult = NULL;
        recognizer->mUnmatchedSound = 0;
        gMicRecognizer = recognizer;
        InitVoiceRecognizer(work, MIC_RECOGNIZER_WORK_SIZE, 0);
    }
    return recognizer;
}

// Polls the recognition results and keeps the last one that was not empty.
void UpdateMicRecognizer(void) {
    s32 detected;
    struct MicRecognizer *recognizer;
    s32 timer;
    struct MicRecognizer *recognizer2;
    s16 slot;
    s32 result;
    struct MicRecognizer *recognizer3;
    struct MicRecognizer *recognizer4;
    s32 newResult;

    detected = DetectMicMidBandSound();
    recognizer = gMicRecognizer;
    timer = recognizer->mInputTimer;
    if (timer > 0) {
        recognizer->mInputTimer = timer - 1;
    }
    if ((u16) (gKeyState.mPressed & 0xc0f) != 0) {
        gMicRecognizer->mInputTimer = MIC_INPUT_TIMER_FRAMES;
    } else if ((gTouchState.mFlags & 2) != 0) {
        gMicRecognizer->mInputTimer = MIC_INPUT_TIMER_FRAMES;
    }
    recognizer2 = gMicRecognizer;
    if (recognizer2 != NULL) {
        recognizer2->mResult = -1;
        gMicRecognizer->mResultSlot = -1;
    }
    UpdateVoiceRecognizer();
    for (slot = 0; slot < 3; slot++) {
        result = TakeVoiceResult(slot);
        if (result >= 0) {
            gMicRecognizer->mResult = result;
            gMicRecognizer->mResultSlot = slot;
            break;
        }
    }
    gMicRecognizer->mUnmatchedSound = 0;
    recognizer3 = gMicRecognizer;
    if (recognizer3->mResult < 0 && detected != 0) {
        recognizer3->mUnmatchedSound = 1;
    }
    gMicRecognizer->mBlowResult = CheckMicBlow();
    recognizer4 = gMicRecognizer;
    newResult = recognizer4->mResult;
    if (newResult != -1) {
        recognizer4->mLastResult = newResult;
    }
}

void StartMicRecording(void) {
    StartVoicePatternRecording();
}

void StopMicRecording(s32 entryIndex) {
    FinishVoicePatternRecording(entryIndex);
}

void StartMicListening(void) {
    StartVoiceListening();
}

void StopMicListening(void) {
    StopVoiceSampling();
}

void UpdateKeysAndTouch(void) {
    ReadKeysIntoKeyState();
    UpdateTouchState();
}
