#include "Walk/walk_run_states.h"
#include "System/game_heap_helpers.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_frame_loop.h"
#include "Field/field_state_entry.h"
#include "Walk/npc_dog_messages.h"
#include "Menu/message_window_slides.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_state_control.h"
#include "House/bath_field_states.h"
#include "System/startup_and_heap_calls.h"

struct WalkRun *gWalkRun;

void UpdateWalkReturnFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_DONE;
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

// Runs one walk: field after field until the walk ends.
s32 RunWalk(struct DogSelectArgs *args) {
    s32 dogIndex;
    s32 result;
    BOOL running;
    void *heap;
    struct WalkRun *walkRun;
    u32 exitCode;
    struct HeapCall call;

    dogIndex = args->mDogIndex;
    result = 0;
    running = TRUE;
    heap = GetHeap(GetCurrentHeapCall());
    walkRun = HeapAlloc(heap, sizeof(struct WalkRun));
    walkRun->mIsFirstPass = TRUE;
    walkRun->mDogIndex = dogIndex;
    walkRun->mIsMeetDone = FALSE;
    gWalkRun = walkRun;
    CreateWalkData(heap);
    ResetNpcMessages();
    while (running) {
        ResetWalkData();
        SetupWalkField(args->mDogIndex);
        InitHeapCall(&call, RunField);
        exitCode = RunHeapCall(&call, NULL);
        gWalkRun->mIsFirstPass = FALSE;
        gWalkRun->mIsMeetDone = FALSE;
        switch (exitCode) {
            case 1:
                running = FALSE;
                break;
            case 9:
                running = FALSE;
                result = 1;
                break;
            case 6:
                SetupWalkAgilityField(NULL, args->mDogIndex, args->mClass);
                InitHeapCall(&call, RunField);
                RunHeapCall(&call, NULL);
                break;
            case 0xe:
                SetupWalkParkField(args->mDogIndex);
                InitHeapCall(&call, RunField);
                RunHeapCall(&call, NULL);
                break;
            case 0x15:
                SetupWalkMeetField(args->mDogIndex);
                InitHeapCall(&call, RunField);
                RunHeapCall(&call, NULL);
                gWalkRun->mIsMeetDone = TRUE;
                break;
            case 0x12:
                RunOverlayEntry(OVERLAY_ENTRY_SHOP, 1);
                break;
        }
    }
    ClearWalkDataPointer();
    gWalkRun = NULL;
    return result;
}
