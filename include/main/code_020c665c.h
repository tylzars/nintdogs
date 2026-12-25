#pragma once

#include "sound_archive_setup.h"

struct MicRecognizer {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mLastResult;
    /* 08 */ s16 mResultSlot;
    /* 0a */ s16 mInputTimer;
    /* 0c */ struct MicBlowResult *mBlowResult;
    /* 10 */ BOOL mUnmatchedSound;
};

extern struct MicRecognizer *gMicRecognizer;

struct MicRecognizer *InitMicRecognizer(NNSFndHeapHandle heap);
void UpdateMicRecognizer(void);
void StartMicRecording(void);
void StopMicRecording(s32 entryIndex);
void StartMicListening(void);
void StopMicListening(void);
void UpdateKeysAndTouch(void);
