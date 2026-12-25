#include "main/code_020d5bfc.h"
#include "main/code_020d5a70.h"
#include "code_0207e670.h"
#include "card_removal_handling.h"
#include "file_archive_access.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065194.h"
#include "code_02066568.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_0207782c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c089c.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d2d84.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d6654.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_02115084.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

void UploadFieldFrame(void) {
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;
    void (*callback)(struct CircleWipeState *);

    mainOam = gFieldWork->mMainOam;
    GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
    subOam = gFieldWork->mSubOam;
    GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
    UpdateConsoleBeforeTransfer();
    callback = gSubCircleWipe.mBeforeTransferCallback;
    if (callback != NULL) {
        callback(&gSubCircleWipe);
    }
    if (IsTakeWalkActive() != 0) {
        SetWalkMapBgScroll();
    }
    RunItemDisplayCallbacks();
    UploadDogAcceTexturesWrapper();
    NNS_GfdDoVramTransfer();
    UploadAllDogTextures();
    if ((gScreenSwap->mFlags & 1) != 0) {
        UpdateFieldCapture();
    }
    UpdateConsoleAfterTransfer();
}

s32 RunField(void *args) {
    struct FieldModeWork *modeWork;
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;
    void (*callback)(struct CircleWipeState *);
    s32 result;
    s32 kind;

    LoadField(args);
    ResumeVoiceSampling();
    StartFadeToClear(0xf);
    for (modeWork = gFieldWork->mModeWork; modeWork->mDone == 0; modeWork = gFieldWork->mModeWork) {
        PrepareDisplayFrame();
        UpdateField();
        FinishDisplayFrame();
        mainOam = gFieldWork->mMainOam;
        GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
        subOam = gFieldWork->mSubOam;
        GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
        UpdateConsoleBeforeTransfer();
        callback = gSubCircleWipe.mBeforeTransferCallback;
        if (callback != NULL) {
            callback(&gSubCircleWipe);
        }
        if (IsTakeWalkActive() != 0) {
            SetWalkMapBgScroll();
        }
        RunItemDisplayCallbacks();
        UploadDogAcceTexturesWrapper();
        NNS_GfdDoVramTransfer();
        UploadAllDogTextures();
        if ((gScreenSwap->mFlags & 1) != 0) {
            UpdateFieldCapture();
        }
        UpdateConsoleAfterTransfer();
        RecordFrameTimes();
    }
    result = modeWork->mNextActivity;
    if (gFieldSetup->mMode == 0x8003) {
        StartFadeToFadedPositive(0x5a);
        StopBackgroundSounds(0x5a);
    } else {
        StartFadeToFadedPositive(0x1e);
        StopBackgroundSounds(0x1e);
    }
    kind = gFieldSetup->mMode;
    switch (kind) {
        case 1:
        case 3:
        case 0x8003:
        case 0xc002:
            StopAreaSound(0, 0x3c);
            break;
    }
    RunFramesUntilFaded((void (*)()) UpdateField, UploadFieldFrame);
    RunFrames(0xa);
    ReleaseField();
    return result;
}

s32 GetAgLevelSoundId(void) {
    s32 soundId;

    soundId = -1;
    switch (gFieldWork->mCompeClass) {
        case 1:
        case 2:
            soundId = 1;
            break;
        case 3:
        case 4:
            soundId = 0x19;
            break;
        case 5:
            soundId = 0x18;
            break;
    }
    return soundId;
}

void CreateColorSelectDogs(u16 breed) {
    s16 index;
    struct DogSaveData *dog;
    struct DogLoader *model;
    s32 seed;

    seed = OS_GetTick();
    for (index = 0; index < gFieldWork->mDogCount; index++) {
        dog = gFieldWork->mDogs[index];
        model = GetDogLoader(index);
        InitRandomDog(dog, &seed, breed);
        SetDogSaveData(index, dog);
        if (model) {
            StartDogArcLoad(model, dog->mBreed, dog->mVariant);
        }
    }
}

BOOL IsColorSelectDogsReady(void) {
    s32 isReady;
    s16 index;
    struct DogLoader *model;

    isReady = TRUE;
    for (index = 0; index < gFieldWork->mDogCount; index++) {
        model = GetDogLoader(index);
        if (model && model->mModelObject == NULL) {
            isReady = FALSE;
            break;
        }
    }
    return isReady;
}

void ReleaseColorSelectDogs(void) {
    s16 index;
    struct DogLoader *model;

    for (index = 0; index < gFieldWork->mDogCount; index++) {
        model = GetDogLoader(index);
        if (model != NULL) {
            RequestDogModelRelease(model);
            ClearDogPointer((s8) index);
        }
    }
    RestoreAreaHeapLevel();
}

void MoveDogToHotel(s32 dogIndex) {
    s32 hotelSlot;
    struct DogMoveBuffer *buffer;
    s16 trickIndex;
    volatile u16 voiceFill;
    volatile u16 patternFill;

    hotelSlot = FindFreeHotelDogSlot();
    buffer = gFieldWork->mDogMoveBuffer;
    CopyDog(buffer, dogIndex);
    buffer->mDog.mWornItemId = -1;
    SetHotelDog(&buffer->mDog, hotelSlot);
    ResetDogRecord(&buffer->mDog);
    SetDog(buffer, dogIndex);
    for (trickIndex = 0; trickIndex < 0x14; trickIndex++) {
        GetDogTrickVoice(&buffer->mVoice, dogIndex, trickIndex);
        SetHotelTrickVoice(&buffer->mVoice, hotelSlot, trickIndex);
        voiceFill = 0;
        MIi_CpuClear16(voiceFill, &buffer->mVoice, 0x13c);
        SetDogTrickVoice(&buffer->mVoice, dogIndex, trickIndex);
        GetDogTrickPattern(&buffer->mPattern, dogIndex, trickIndex);
        SetHotelTrickPattern(&buffer->mPattern, hotelSlot, trickIndex);
        patternFill = 0;
        MIi_CpuClear16(patternFill, &buffer->mPattern, 0x40);
        SetDogTrickPattern(&buffer->mPattern, dogIndex, trickIndex);
    }
}

void MoveDogHome(s32 hotelSlot) {
    s32 dogIndex;
    struct DogMoveBuffer *buffer;
    s16 trickIndex;
    volatile u16 voiceFill;
    volatile u16 patternFill;

    dogIndex = FindFreeDogSlot();
    buffer = gFieldWork->mDogMoveBuffer;
    MIi_CpuCopy16(GetHotelDog(hotelSlot), buffer, 0x85c);
    SetDog(buffer, dogIndex);
    ResetDogRecord(&buffer->mDog);
    SetHotelDog(&buffer->mDog, hotelSlot);
    for (trickIndex = 0; trickIndex < 0x14; trickIndex++) {
        GetHotelTrickVoice(&buffer->mVoice, hotelSlot, trickIndex);
        SetDogTrickVoice(&buffer->mVoice, dogIndex, trickIndex);
        voiceFill = 0;
        MIi_CpuClear16(voiceFill, &buffer->mVoice, 0x13c);
        SetHotelTrickVoice(&buffer->mVoice, hotelSlot, trickIndex);
        GetHotelTrickPattern(&buffer->mPattern, hotelSlot, trickIndex);
        SetDogTrickPattern(&buffer->mPattern, dogIndex, trickIndex);
        patternFill = 0;
        MIi_CpuClear16(patternFill, &buffer->mPattern, 0x40);
        SetHotelTrickPattern(&buffer->mPattern, hotelSlot, trickIndex);
    }
}

void SwapHotelDog(s32 dogIndex, s32 hotelSlot) {
    struct DogMoveBuffer *buffer;
    s16 trickIndex;

    buffer = gFieldWork->mDogMoveBuffer;
    CopyDog(buffer, dogIndex);
    buffer->mDog.mWornItemId = -1;
    SetDog(GetHotelDog(hotelSlot), dogIndex);
    SetHotelDog(&buffer->mDog, hotelSlot);
    for (trickIndex = 0; trickIndex < 0x14; trickIndex++) {
        GetDogTrickVoice(&buffer->mVoice, dogIndex, trickIndex);
        GetHotelTrickVoice(&buffer->mSwapVoice, hotelSlot, trickIndex);
        SetDogTrickVoice(&buffer->mSwapVoice, dogIndex, trickIndex);
        SetHotelTrickVoice(&buffer->mVoice, hotelSlot, trickIndex);
        GetDogTrickPattern(&buffer->mPattern, dogIndex, trickIndex);
        GetHotelTrickPattern(&buffer->mSwapPattern, hotelSlot, trickIndex);
        SetDogTrickPattern(&buffer->mSwapPattern, dogIndex, trickIndex);
        SetHotelTrickPattern(&buffer->mPattern, hotelSlot, trickIndex);
    }
}

struct CompeEntrant *FindCompeEntrant(s32 key, s32 sameIndex) {
    struct CompeEntrant *found;
    s16 index;
    s32 groupKey;
    s32 groupPos;
    struct CompeEntrant *entrant;
    s32 entrantKey;

    found = NULL;
    groupPos = 0;
    entrant = gFieldWork->mCompeArgs->mEntrants;
    groupKey = -1;
    for (index = 0; index < 4; index++) {
        entrantKey = entrant->mPlace;
        if (entrantKey != 0) {
            if (groupKey != entrantKey) {
                groupPos = (s32) found;
                groupKey = entrantKey;
            } else {
                groupPos = (s16) (groupPos + 1);
            }
            if (entrantKey == key && sameIndex == groupPos) {
                found = entrant;
                break;
            }
        }
        entrant++;
    }
    return found;
}

void LoadHomeDogIntoField(s32 dogIndex) {
    struct DogSaveData *dog;
    struct DogLoader *model;

    dog = gFieldWork->mDogs[0];
    model = GetDogLoader(0);
    CopyDog(dog, dogIndex);
    SetDogSaveData(0, dog);
    if (!model) {
        return;
    }
    StartDogArcLoad(model, dog->mBreed, dog->mVariant);
}

void LoadHotelDogIntoField(s32 hotelSlot) {
    struct DogSaveData *dog;
    struct DogLoader *model;

    dog = gFieldWork->mDogs[0];
    model = GetDogLoader(0);
    MIi_CpuCopy16(GetHotelDog(hotelSlot), dog, 0x85c);
    SetDogSaveData(0, dog);
    if (!model) {
        return;
    }
    StartDogArcLoad(model, dog->mBreed, dog->mVariant);
}

void ReleaseHotelSelectDogs(void) {
    s16 index;
    struct DogLoader *model;

    for (index = 0; index < gFieldWork->mDogCount; index++) {
        model = GetDogLoader(index);
        if (model) {
            RequestDogModelRelease(model);
            ClearDogPointer((s8) index);
        }
    }
    RestoreAreaHeapLevel();
}

s32 NopCardRemoval(void) {
    return 0;
}

void UpdateFrameStart(void) {
    s32 isEndStarted;

    if (CARD_IsPulledOut() != 0) {
        isEndStarted = 0;
        while (1) {
            if (isEndStarted == 0 && ShutDownWireless() != 0) {
                isEndStarted = 1;
            }
            if (isEndStarted != 0 && IsWirelessOff() != 0) {
                CARD_TerminateForPulledOut();
            }
            OS_WaitIrq(1, 1);
        }
    }
    UpdateClockAndTouch();
    UpdateKeysAndTouch();
    UpdateMicRecognizer();
}

void UpdateBeforeVBlank(void) {
    UpdateMessageWindow();
    UpdateSound();
    if (gBlockExchange != NULL) {
        UpdateBlockExchange();
    }
    UpdatePictoChatScan();
}

void UpdateAfterVBlank(void) {
    RunMessageWindowDisplayCallback();
}
