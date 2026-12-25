#include "Contest/contest_logo_effects.h"
#include "Contest/dog_select_state.h"
#include "System/game_heap_helpers.h"
#include "Contest/contest_logo_and_end.h"
#include "tick_counter_timer_reservation.h"
#include "sin_cos_table.h"
#include "Field/time_of_day_light.h"

void NopCompeLogoTaskCallback(void) {}

static inline void *GetCompeLogoEffectManager(void) {
    if (gEffects) {
        return gEffects->mManager;
    }
    return NULL;
}

void EmitCompeLogoEffects(void) {
    s32 seed;
    s32 nextSeed;
    s16 radiusRandom;
    s16 heightRandom;
    s32 radius;
    s32 sine;
    s32 cosine;
    void *manager;
    Vec3 pos;

    seed = (u32) OS_GetTick() * 0x10dcd + 1;
    nextSeed = seed * 0x10dcd + 1;
    radiusRandom = (u16) (nextSeed & 0xfff);
    heightRandom = (u16) (seed & 0xfff);
    radius = MUL_FIXED12_ROUNDED(radiusRandom, 0x17000) + 0xc000;
    sine = SIN_OF_ANGLE((u16) (nextSeed * 0x10dcd + 1));
    cosine = COS_OF_ANGLE((u16) (nextSeed * 0x10dcd + 1));
    SetVec3_inline(&pos, MUL_FIXED12_ROUNDED(radius, sine), MUL_FIXED12_ROUNDED(heightRandom, 0x10000) + 0x16000,
                   MUL_FIXED12_ROUNDED(radius, cosine));
    manager = GetCompeLogoEffectManager();
    SPLManager_CreateEmitter(manager, 0xc, &pos);
    SPLManager_CreateEmitter(manager, 0xb, &pos);
    SPLManager_CreateEmitter(manager, 0xd, &pos);
    PlayAreaSoundAt(1, &pos);
}

void UpdateCompeLogoTask(struct CompeLogoTask *task) {
    s32 step;
    s32 frames;

    step = task->mState;
    switch (step) {
        default:
            return;
        case 0:
            task->mState = 0x500;
            task->mStateFrames = 0;
            return;
        case 0x500:
            task->mStateFrames++;
            if (task->mStateFrames > 0x1e) {
                StartCompeLogo();
            }
            frames = task->mStateFrames;
            if (frames >= 0x1e) {
                if (frames % 0x1e == 0) {
                    task->mEffectTimer = (u32) ((u16) ((u32) OS_GetTick() * 0x10dcd + 1) * 0x15) >> 0x10;
                }
            }
            if (task->mEffectTimer > 0) {
                task->mEffectTimer--;
            }
            if (task->mEffectTimer == 0) {
                task->mEffectTimer = -1;
                EmitCompeLogoEffects();
            }
            if (task->mStateFrames > 0xc8) {
                task->mState = 1;
                task->mDone = TRUE;
            }
            return;
    }
}

struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap) {
    struct CompeLogoTask *task;

    task = HeapAlloc(heap, sizeof(struct CompeLogoTask));
    InitFieldModeWork(task);
    task->mKind = 3;
    task->mUpdate = UpdateCompeLogoTask;
    task->mCallback = NopCompeLogoTaskCallback;
    task->mEffectTimer = -1;
    return task;
}
