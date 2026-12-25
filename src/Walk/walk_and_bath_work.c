#include "Walk/walk_and_bath_work.h"
#include "Wireless/net_connect_states.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "House/bath_field_states.h"

void UpdateWalkModeWork(struct WalkModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = WALK_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case WALK_WORK_RUNNING:
            UpdateWalkModeWorkRunning(work);
            return;
    }
}

struct FieldModeWork *CreateWalkModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_WALK;
    work->mCallback = NopWalkModeWork;
    work->mUpdate = UpdateWalkModeWork;
    return work;
}

void NopBathOrBrushingModeWork(void) {}

void UpdateBathOrBrushingWorkRunning(struct BathOrBrushingModeWork *work) {
    struct DogObject *dog;
    s32 stat7;

    if (work->mStartStat7 < 0) {
        work->mStartStat7 = GetDogStat(GetDogObject(gFieldSetup->mDogIndex), DOG_STAT_CLEANLINESS);
    }
    if (gFieldControl->mExitCode != FIELD_EXIT_HOME) {
        return;
    }
    dog = GetDogObject(gFieldSetup->mDogIndex);
    if (work->mArgs) {
        stat7 = GetDogStat(dog, DOG_STAT_CLEANLINESS);
        if ((s16) (stat7 - work->mStartStat7) > 0) {
            work->mArgs->mRaisedStat7 = stat7;
        } else {
            work->mArgs->mRaisedStat7 = 0;
        }
    }
    work->mState = 1;
    work->mDone = TRUE;
    work->mNextActivity = 9;
}

void UpdateBathOrBrushingModeWork(struct BathOrBrushingModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = BATH_OR_BRUSHING_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case BATH_OR_BRUSHING_WORK_RUNNING:
            UpdateBathOrBrushingWorkRunning(work);
            return;
    }
}

struct BathOrBrushingModeWork *CreateBathOrBrushingModeWork(NNSFndHeapHandle heap, void *args) {
    struct BathOrBrushingModeWork *work;

    work = HeapAlloc(heap, sizeof(struct BathOrBrushingModeWork));
    InitFieldModeWork(work);
    work->mKind = 9;
    work->mCallback = NopBathOrBrushingModeWork;
    work->mUpdate = UpdateBathOrBrushingModeWork;
    work->mArgs = args;
    work->mStartStat7 = -1;
    return work;
}
