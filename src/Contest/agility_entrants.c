#include "Contest/agility_entrants.h"
#include "System/game_heap_helpers.h"
#include "Contest/disc_contest_results.h"
#include "Contest/agility_ranking.h"
#include "tick_counter_timer_reservation.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

static inline s32 PickRandomBit(s32 *seed) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u16) next & 1;
}

s32 PickAgilityRivalScore(s32 *seed, s32 compeClass, s32 rival) {
    s32 score;

    score = -0x64;
    switch (compeClass) {
        case 1:
            switch (rival) {
                case 1:
                    score = -5;
                    break;
                case 2:
                    score = PickRandomBit(seed) != 0 ? -5 : -0xa;
                    break;
                case 3:
                    score = PickRandomBit(seed) != 0 ? -0xa : -0xf;
                    break;
            }
            break;
        case 2:
            switch (rival) {
                case 1:
                    score = -5;
                    break;
                case 2:
                    score = PickRandomBit(seed) != 0 ? -5 : -0xa;
                    break;
                case 3:
                    score = PickRandomBit(seed) != 0 ? -0xa : -0xf;
                    break;
            }
            break;
        case 3:
            switch (rival) {
                case 1:
                    score = PickRandomBit(seed) != 0 ? 0 : -5;
                    break;
                case 2:
                    score = -5;
                    break;
                case 3:
                    score = PickRandomBit(seed) != 0 ? -5 : -0xa;
                    break;
            }
            break;
        case 4:
            switch (rival) {
                case 1:
                    score = PickRandomBit(seed) != 0 ? 0 : -5;
                    break;
                case 2:
                    score = PickRandomBit(seed) != 0 ? 0 : -5;
                    break;
                case 3:
                    score = PickRandomBit(seed) != 0 ? -5 : -0xa;
                    break;
            }
            break;
        case 5:
            switch (rival) {
                default:
                    if (rival == 3) {
                        score = -5;
                    }
                    break;
                case 1:
                    score = 0;
                    break;
                case 2:
                    score = PickRandomBit(seed) != 0 ? 0 : -5;
                    break;
            }
            break;
    }
    return score;
}

void InitAgilityEntrants(struct CompeFieldArgs *compe, s32 compeClass) {
    s16 rank;
    struct CompeEntrant *entrant;
    s32 seed;
    s16 indices[32];

    seed = OS_GetTick();
    ShuffleIndices(indices, 0x20, &seed);
    entrant = compe->mEntrants;
    for (rank = 0; rank < 4; rank++) {
        if (rank > 0) {
            entrant->mPlace = rank;
            entrant->mNpcDogIndex = indices[rank];
            entrant->mScore = PickAgilityRivalScore(&seed, compeClass, rank);
            switch (rank) {
                case 1:
                    entrant->mTime = -(s16) (PickSeededRandom_inline(&seed, 0x12d) + 0x258);
                    break;
                case 2:
                    entrant->mTime = -(s16) (PickSeededRandom_inline(&seed, 0x12c) + 0x12c);
                    break;
                case 3:
                    entrant->mTime = -(s16) PickSeededRandom_inline(&seed, 0x12c);
                    break;
            }
            entrant->mTimeOverLimit = entrant->mTime;
        }
        entrant++;
    }
}

struct FieldModeWork *CreateAgilityCompeTask(NNSFndHeapHandle heap, s32 compeClass, struct CompeFieldArgs *compe) {
    struct FieldModeWork *task;
    struct CompeFieldArgs *args;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = FIELD_WORK_KIND_AGILITY_COMPE;
    task->mUpdate = UpdateAgilityCompeTask;
    task->mCallback = NopAgilityCompeTaskCallback;
    task->mTimer = 0;
    task->mStartTimer = 0xb4;
    task->mArgs = compe;
    args = task->mArgs;
    if (args != NULL) {
        InitAgilityEntrants(args, compeClass);
    }
    return task;
}
