#pragma once

#include "code_02071e20.h"

struct KennelDogEntry {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s16 mVoiceId;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mNameMessageId;
};

struct NpcDogEntry {
    /* 0 */ u16 mBreed;
    /* 2 */ s8 mVariant;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ s16 mVoiceId;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mNameMessageId;
};

struct PaddedFile {
    /* 00 */ FSFile mFile;
    /* 44 */ u8 pad_44[0x4];
};

struct DogBreedInfo {
    /* 0 */ const char *mArcCode;
    /* 4 */ const char *mName;
    /* 8 */ u16 mVariantCount;
    /* a */ u8 pad_0a[0x2];
};

struct MicRecognizer {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mLastResult;
    /* 08 */ s16 mResultSlot;
    /* 0a */ s16 mInputTimer;
    /* 0c */ struct MicBlowResult *mBlowResult;
    /* 10 */ s32 mUnmatchedSound;
};

extern struct MicRecognizer *gMicRecognizer;

struct MicRecognizer *InitMicRecognizer(NNSFndHeapHandle heap);
void UpdateMicRecognizer(void);
void StartMicRecording(void);
void StopMicRecording(s32 entryIndex);
void StartMicListening(void);
void StopMicListening(void);
void UpdateKeysAndTouch(void);
