#include "Input/mic_and_key_input.h"
#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Input/mic_blow_detection.h"
#include "Trick/voice_recognizer.h"
#include "Dog/dog_slot_lookup.h"

#define MIC_RECOGNIZER_WORK_SIZE 0xe800
#define MIC_INPUT_TIMER_FRAMES 0xa
struct MicRecognizer *gMicRecognizer;

struct MicRecognizer *InitMicRecognizer(NNSFndHeapHandle heap) {
    void *voiceWork;
    struct MicRecognizer *recognizer;

    voiceWork = HeapAlloc(heap, MIC_RECOGNIZER_WORK_SIZE);
    recognizer = HeapAlloc(heap, sizeof(*recognizer));
    if (recognizer) {
        recognizer->mResult = -1;
        recognizer->mLastResult = -1;
        recognizer->mResultSlot = -1;
        recognizer->mInputTimer = 0;
        recognizer->mBlowResult = NULL;
        recognizer->mUnmatchedSound = FALSE;
        gMicRecognizer = recognizer;
        InitVoiceRecognizer(voiceWork, MIC_RECOGNIZER_WORK_SIZE, 0);
    }
    return recognizer;
}

// Polls the recognition results and keeps the last one that was not empty.
void UpdateMicRecognizer(void) {
    BOOL hasMidBandSound;
    struct MicRecognizer *recognizer;
    s32 timer;
    s16 slot;
    s32 result;
    s32 newResult;

    hasMidBandSound = DetectMicMidBandSound();
    recognizer = gMicRecognizer;
    timer = recognizer->mInputTimer;
    if (timer > 0) {
        recognizer->mInputTimer = timer - 1;
    }
    if ((u16) (gKeyState.mPressed & KEY_MASK_MIC_INPUT_TIMER) != 0) {
        gMicRecognizer->mInputTimer = MIC_INPUT_TIMER_FRAMES;
    } else if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
        gMicRecognizer->mInputTimer = MIC_INPUT_TIMER_FRAMES;
    }
    recognizer = gMicRecognizer;
    if (recognizer != NULL) {
        recognizer->mResult = -1;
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
    gMicRecognizer->mUnmatchedSound = FALSE;
    recognizer = gMicRecognizer;
    if (recognizer->mResult < 0 && hasMidBandSound) {
        recognizer->mUnmatchedSound = TRUE;
    }
    gMicRecognizer->mBlowResult = CheckMicBlow();
    recognizer = gMicRecognizer;
    newResult = recognizer->mResult;
    if (newResult != -1) {
        recognizer->mLastResult = newResult;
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
