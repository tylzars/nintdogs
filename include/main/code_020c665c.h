#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "frame_heap_create_allocate_and_free.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "model_set_and_texture_getters.h"
#include "sound_archive_open_and_lookup.h"

struct DogSaveData;
struct KennelDogEntry;
struct NpcDogEntry;
struct PaddedFile;
struct DogIconImages;
struct DogBreedInfo;
struct FileManager;
struct NNSG2dCharacterData;
struct MicRecognizer;
struct MicBlowResult;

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

extern char *gOwnerIconCodes[];
extern struct MicRecognizer *gMicRecognizer;

void UpdateKeysAndTouch(void);
void StopMicListening(void);
void StartMicListening(void);
void StopMicRecording(s32 entryIndex);
void StartMicRecording(void);
void UpdateMicRecognizer(void);
struct MicRecognizer *InitMicRecognizer(NNSFndHeapHandle heap);
