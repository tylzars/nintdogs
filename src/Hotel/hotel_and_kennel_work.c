#include "Hotel/hotel_and_kennel_work.h"
#include "Trick/trick_naming_states.h"
#include "System/game_heap_helpers.h"
#include "System/frame_loop_and_fading.h"
#include "Field/field_frame_loop.h"
#include "System/startup_and_heap_calls.h"

#define DOG_HOTEL_WORK_RUNNING 0x1000

#pragma explicit_zero_data off

void NopDogHotelModeWork(void) {}

void UpdateDogHotelModeWork(struct DogHotelModeWork *work) {
    switch (work->mState) {
        default:
            return;
        case 0:
            if (AreBrightnessFadesClear()) {
                work->mState = DOG_HOTEL_WORK_RUNNING;
                work->mStateFrames = 0;
            }
            return;
        case DOG_HOTEL_WORK_RUNNING:
            if (work->mBackPressed) {
                work->mState = 1;
                work->mDone = TRUE;
                work->mNextActivity = 1;
                return;
            }
            if (work->mSelectDone) {
                work->mState = 1;
                work->mDone = TRUE;
                work->mNextActivity = 9;
            }
            return;
    }
}

struct DogHotelModeWork *CreateDogHotelModeWork(NNSFndHeapHandle heap) {
    struct DogHotelModeWork *work;

    work = HeapAlloc(heap, 0x24);
    InitFieldModeWork(work);
    work->mKind = 0xf;
    work->mUpdate = UpdateDogHotelModeWork;
    work->mCallback = NopDogHotelModeWork;
    work->mTimer = 0;
    work->mBackPressed = FALSE;
    work->mSelectDone = FALSE;
    return work;
}

s32 RunKennel(BOOL withIntro) {
    s32 result;
    BOOL running;
    NNSFndHeapHandle heap;
    s32 exitCode;
    struct HeapCall task;

    result = 0;
    running = TRUE;
    heap = GetHeap(GetCurrentHeapCall());
    if (withIntro) {
        CreateFieldSetup(heap);
    }
    if (withIntro) {
        SetupKennelIntroField();
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, NULL);
    }
    while (running) {
        SetupKennelField();
        InitHeapCall(&task, RunField);
        exitCode = RunHeapCall(&task, NULL);
        if (exitCode == 0x17) {
            SetupKennelHomeField();
            InitHeapCall(&task, RunField);
            RunHeapCall(&task, NULL);
        } else {
            running = FALSE;
            if (exitCode != 1) {
                result = 1;
            }
        }
    }
    if (withIntro) {
        ClearFieldSetupPointer();
    }
    return result;
}
