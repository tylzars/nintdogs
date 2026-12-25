#include "Field/field_frame_loop.h"
#include "interrupt_wait_handlers.h"
#include "card_removal_handling.h"
#include "Wireless/wireless_session_driver.h"
#include "System/frame_loop_and_fading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "card_pullout_callback_set.h"
#include "palette_obj_oam_loading.h"
#include "Sound/sound_effect_players.h"
#include "Trick/voice_recognizer.h"
#include "Item/item_object_manager.h"
#include "Wireless/pictochat_scan.h"
#include "Input/mic_and_key_input.h"
#include "Dog/dog_archive_streaming.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/message_window_update.h"
#include "System/lid_sleep.h"
#include "Wireless/wireless_block_exchange.h"
#include "Field/field_frame_update.h"
#include "Field/field_loading.h"
#include "Menu/console_resource_loading.h"
#include "Menu/console_frame_update.h"
#include "Item/worn_accessories.h"
#include "Menu/owner_info_fades.h"
#include "Walk/walk_map_route.h"
#include "tick_counter_timer_reservation.h"
#include "vram_transfer_queue.h"
#include "System/debug_monitor.h"
#include "System/clock_and_touch.h"
#include "Graphics/circle_wipe_windows.h"

static inline void UploadFieldFrame_inline(void) {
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
    if (IsTakeWalkActive()) {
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

void UploadFieldFrame(void) {
    UploadFieldFrame_inline();
}

s32 RunField(void *args) {
    struct FieldModeWork *modeWork;
    s32 result;

    LoadField(args);
    ResumeVoiceSampling();
    StartFadeToClear(0xf);
    for (modeWork = gFieldWork->mModeWork; !modeWork->mDone; modeWork = gFieldWork->mModeWork) {
        PrepareDisplayFrame();
        UpdateField();
        FinishDisplayFrame();
        UploadFieldFrame_inline();
        RecordFrameTimes();
    }
    result = modeWork->mNextActivity;
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        StartFadeToFadedPositive(0x5a);
        StopBackgroundSounds(0x5a);
    } else {
        StartFadeToFadedPositive(0x1e);
        StopBackgroundSounds(0x1e);
    }
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_DISC_DOG_COMPE:
        case FIELD_MODE_AGILITY:
        case FIELD_MODE_COMPE_END:
        case FIELD_MODE_COMPE_LOGO:
            StopAreaSound(AREA_SOUND_FIELD_BACKGROUND, 0x3c);
            break;
    }
    RunFramesUntilFaded((void (*)()) UpdateField, UploadFieldFrame);
    RunFrames(0xa);
    ReleaseField();
    return result;
}

s32 GetAgLevelMusicId(void) {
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
    BOOL isReady;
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
        if (model) {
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
        MIi_CpuClear16(voiceFill, &buffer->mVoice, sizeof(buffer->mVoice));
        SetDogTrickVoice(&buffer->mVoice, dogIndex, trickIndex);
        GetDogTrickPattern(&buffer->mPattern, dogIndex, trickIndex);
        SetHotelTrickPattern(&buffer->mPattern, hotelSlot, trickIndex);
        patternFill = 0;
        MIi_CpuClear16(patternFill, &buffer->mPattern, sizeof(buffer->mPattern));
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
    MIi_CpuCopy16(GetHotelDog(hotelSlot), buffer, sizeof(buffer->mDog));
    SetDog(buffer, dogIndex);
    ResetDogRecord(&buffer->mDog);
    SetHotelDog(&buffer->mDog, hotelSlot);
    for (trickIndex = 0; trickIndex < 0x14; trickIndex++) {
        GetHotelTrickVoice(&buffer->mVoice, hotelSlot, trickIndex);
        SetDogTrickVoice(&buffer->mVoice, dogIndex, trickIndex);
        voiceFill = 0;
        MIi_CpuClear16(voiceFill, &buffer->mVoice, sizeof(buffer->mVoice));
        SetHotelTrickVoice(&buffer->mVoice, hotelSlot, trickIndex);
        GetHotelTrickPattern(&buffer->mPattern, hotelSlot, trickIndex);
        SetDogTrickPattern(&buffer->mPattern, dogIndex, trickIndex);
        patternFill = 0;
        MIi_CpuClear16(patternFill, &buffer->mPattern, sizeof(buffer->mPattern));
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

struct CompeEntrant *FindCompeEntrant(s32 place, s32 tieIndex) {
    struct CompeEntrant *found;
    s16 index;
    s32 lastPlace;
    s32 tiePos;
    struct CompeEntrant *entrant;
    s32 entrantPlace;

    found = NULL;
    tiePos = 0;
    entrant = gFieldWork->mCompeArgs->mEntrants;
    lastPlace = -1;
    for (index = 0; index < 4; index++) {
        entrantPlace = entrant->mPlace;
        if (entrantPlace != 0) {
            if (lastPlace != entrantPlace) {
                tiePos = (s32) found;
                lastPlace = entrantPlace;
            } else {
                tiePos = (s16) (tiePos + 1);
            }
            if (entrantPlace == place && tieIndex == tiePos) {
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
    MIi_CpuCopy16(GetHotelDog(hotelSlot), dog, sizeof(*dog));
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
    BOOL isEndStarted;

    if (CARD_IsPulledOut()) {
        isEndStarted = FALSE;
        while (TRUE) {
            if (!isEndStarted && ShutDownWireless()) {
                isEndStarted = TRUE;
            }
            if (isEndStarted && IsWirelessOff()) {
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
